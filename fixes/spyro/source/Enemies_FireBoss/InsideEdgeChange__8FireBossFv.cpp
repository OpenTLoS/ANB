void FireBoss::InsideEdgeChange() {
    u8 var_r31_509;
    FireBossGraphEdge *var_r30_538;
    FireBossGraphEdge *temp_r3_541;

    var_r31_509 = 0;
    if (((u8) this->unkC43 != 0) || ((SpyroIsInFront() != 0) && (GetCrashEdgeFromNextBranch() != NULL))) {
        var_r31_509 = 1;
        this->unkC41 = 0;
        if ((s32) this->unkC24 > 1) {
            RemoveCrashEdgeFromNextBranch();
        }
    }
    var_r30_538 = *(FireBossGraphEdge **) ((u8 *) this + MKRand_Int((int *) &gViewSeed, 0, this->unkC24) * 4 + 0xC28);
    if ((u8) this->unkC41 != 0) {
        temp_r3_541 = GetCrashEdgeFromNextBranch();
        if (temp_r3_541 != NULL) {
            var_r30_538 = temp_r3_541;
            this->unkC41 = 0;
            var_r31_509 = 1;
        }
    }
    if ((u8) var_r30_538->unk1D == 2) {
        this->unkC41 = 0;
        var_r31_509 = 1;
        KDSound_Play3d(GS_TrainTurnSqueal2, (const MKVector3 *) ((u8 *) this->unk8 + 0x30), 0U, -1, 0.0f, false);
    }
    if ((var_r31_509 != 0) && ((u8) this->unkF64->IsCharging() != 0)) {
        this->unkF64->ChargeExit();
    }
    SetCurrentEdge(var_r30_538, CalcEdgeSplineStartTime(var_r30_538));
}
