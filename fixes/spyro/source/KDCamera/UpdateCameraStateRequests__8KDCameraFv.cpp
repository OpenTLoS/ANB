void KDCamera::UpdateCameraStateRequests() {
    KDCameraStateChangeRequest *temp_r5_2344;
    s32 var_ctr_2353;
    s32 var_r30_2331;
    s32 var_r31_2332;
    s32 var_r3_2352;

    for (var_r30_2331 = 0, var_r31_2332 = 0; var_r30_2331 < (s32) (this->unk160->unk7C + 1); var_r30_2331 += 1, var_r31_2332 += 4) {
        ProcessCameraStateRequest(*(s32 *) ((u8 *) this->unk160 + var_r31_2332));
    }
    temp_r5_2344 = this->unk160;
    temp_r5_2344->unk7C = -1;
    var_r3_2352 = 0;
    var_ctr_2353 = 0x1F;
    do {
        *(s32 *) ((u8 *) temp_r5_2344 + var_r3_2352) = -1;
        var_r3_2352 += 4;
        var_ctr_2353 -= 1;
    } while (var_ctr_2353 != 0);
}
