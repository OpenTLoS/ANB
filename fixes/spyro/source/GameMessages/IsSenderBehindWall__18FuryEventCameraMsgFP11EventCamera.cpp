u8 FuryEventCameraMsg::IsSenderBehindWall(EventCamera *arg0) {
    MKVector3 start;
    MKVector3 pos;
    MKVector3 dir;
    MKVector3 cur;
    MKVector3 to;
    MKCollisionResult hit;
    void *cam;
    f32 len2;
    f32 len;
    f32 inv;
    s32 n;
    s32 i;
    f64 rs;

    if (this->unk4 != NULL) {
        start = arg0->GetSourceStart();
        cam = M2C_FIELD(this->unk4, void **, 8);
        pos = M2C_FIELD(cam, MKVector3 *, 0x30);
        dir.unk0 = pos.unk0 - start.unk0;
        dir.unk4 = pos.unk4 - start.unk4;
        dir.unk8 = pos.unk8 - start.unk8;
        len2 = (dir.unk8 * dir.unk8) + ((dir.unk0 * dir.unk0) + (dir.unk4 * dir.unk4));
        if (len2 > 0.000001f) {
            rs = __frsqrte(len2);
            rs = 0.5 * rs * -(((f64) len2 * (rs * rs)) - 3.0);
            rs = 0.5 * rs * -(((f64) len2 * (rs * rs)) - 3.0);
            rs = 0.5 * rs * -(((f64) len2 * (rs * rs)) - 3.0);
            len = (f32) ((f64) len2 * (0.5 * rs * -(((f64) len2 * (rs * rs)) - 3.0)));
            inv = 1.0f / len;
        } else {
            inv = 0.0f;
            len = 0.0f;
        }
        n = (s32) (len / 500.0f) + 1;
        dir.unk0 *= inv;
        dir.unk4 *= inv;
        dir.unk8 *= inv;
        for (i = 1; i <= n; i++) {
            cur = start + (dir * (500.0f * (f32) (i - 1)));
            if (i == n) {
                to = pos;
            } else {
                to = start + (dir * (500.0f * (f32) i));
            }
            if (MKCollision_RayCollide(cur, to, &hit, (MKCollisionMode) 5, 0) != 0) {
                return 1;
            }
        }
        return 0;
    }
    return 0;
}
