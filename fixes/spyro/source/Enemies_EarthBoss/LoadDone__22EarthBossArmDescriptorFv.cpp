void EarthBossArmDescriptor::LoadDone() {
    s32 var_r29_5657;
    s8 temp_r30_5655;
    void (EarthBossArm::*mp_r31)(MKDynamicBone *, void *);

    MKPropDescriptor::LoadDone();
    temp_r30_5655 = ((Animation *) this->unk30)->GetNmbrOfNodes();
    mp_r31 = &EarthBossArm::UpdateShoulderBone;
    for (var_r29_5657 = 0; var_r29_5657 < temp_r30_5655; var_r29_5657 += 1) {
        MKDynamicBone_SetUpdater((MKDynamicBone *) MKDynamicBone_GetDynamicBone(this->unk2C, var_r29_5657), *(void (**)(MKDynamicBone *, void *)) &mp_r31, NULL);
    }
}
