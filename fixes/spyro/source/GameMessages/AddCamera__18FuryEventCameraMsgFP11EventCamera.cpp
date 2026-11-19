s32 FuryEventCameraMsg::AddCamera(EventCamera *arg0) {
    MKVector3 start;
    MKVector3 pos;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;
    f32 *dists;
    EventCamera **cams;
    s32 best;
    s32 k;
    void *cam;

    if (IsSenderBehindWall(arg0) == 0) {
        if (this->unk58 < 0xA) {
            M2C_FIELD((this + (this->unk58 * 4)), EventCamera **, 8) = arg0;
            cam = M2C_FIELD(this->unk4, void **, 8);
            pos = M2C_FIELD(cam, MKVector3 *, 0x30);
            start = arg0->GetSourceStart();
            dx = start.unk0 - pos.unk0;
            dy = start.unk4 - pos.unk4;
            dz = start.unk8 - pos.unk8;
            dist = (dx * dx) + (dy * dy) + (dz * dz);
            M2C_FIELD((this + (this->unk58 * 4)), f32 *, 0x30) = dist;
            this->unk58 += 1;
            return 1;
        }
        best = 0;
        dists = (f32 *) ((s8 *) this + 0x30);
        for (k = 1; k <= 9; k++) {
            if (dists[k] > dists[best]) {
                best = k;
            }
        }
        cam = M2C_FIELD(this->unk4, void **, 8);
        pos = M2C_FIELD(cam, MKVector3 *, 0x30);
        start = arg0->GetSourceStart();
        dx = start.unk0 - pos.unk0;
        dy = start.unk4 - pos.unk4;
        dz = start.unk8 - pos.unk8;
        dist = (dx * dx) + (dy * dy) + (dz * dz);
        cams = (EventCamera **) ((s8 *) this + 8);
        if (dist < dists[best]) {
            cams[best] = arg0;
            return 1;
        }
        return 0;
    }
    return 0;
}
