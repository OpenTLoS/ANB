u8 MKCollision_GetGroundPoint(const MKVector3 &arg0, float arg1, MKCollisionResult *arg2, int arg3, int arg4, MKCollisionGroundHint *arg5, MKCollisionMode arg6) {
    MKCollisionRay ray;
    MKCollisionGroundHint hint;
    MKCollisionResult hit;
    MKCollisionResult best;
    MKCollisionManager **var_r30;
    MKCollisionManager *temp_r3;
    MKVector3 end;
    u8 found;

    end.unk0 = arg0.unk0 - 0.0f;
    end.unk4 = arg0.unk4 - arg1;
    end.unk8 = arg0.unk8 - 0.0f;

    if (arg5 != NULL && arg2 != NULL) {
        ray.Init(arg0, end, 0.0f, (u32) arg3);
        if (arg5->Update(ray, arg2, arg4) != 0) {
            return 1;
        }
    }

    found = 0;
    hit.Init();
    best.Init();
    hint.unk8 = M2C_FIELD(&MKVector3::up, f64 *, 0);
    hint.unk10 = M2C_FIELD(&MKVector3::up, f64 *, 8);
    hint.unk18 = 0.0;
    hint.unk20 = 0.0;
    hint.unk28 = 0;
    hint.unk2C = 0;
    hint.unk30 = 0;
    hint.unk34 = 0;

    var_r30 = managers;
    while (*var_r30 != NULL) {
        temp_r3 = *var_r30;
        if (arg0.unk0 > temp_r3->unk0 && end.unk0 < temp_r3->unk10 && arg0.unk4 > temp_r3->unk4 && end.unk4 < temp_r3->unk14 && arg0.unk8 > temp_r3->unk8 && end.unk8 < temp_r3->unk18) {
            if (temp_r3->GetGroundPoint(arg0, end, &hit, arg3, arg4, &hint, arg6) != 0 && hit.unk40 <= best.unk40) {
                found = 1;
                best = hit;
                if (arg5 != NULL) {
                    arg5->Set(&hint);
                }
            }
        }
        var_r30++;
    }

    if (found != 0 && arg2 != NULL) {
        *arg2 = best;
    }
    return found;
}
