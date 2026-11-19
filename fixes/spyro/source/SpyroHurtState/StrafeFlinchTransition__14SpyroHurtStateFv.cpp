void SpyroHurtState::StrafeFlinchTransition() {
    u8 temp_r30_1406;
    s32 var_r31_1401;
    s32 var_r29_1402;
    s32 var_r3_1432;
    Spyro *temp_r3_1;
    u8 var_r31_1420;

    var_r31_1401 = 6;
    var_r29_1402 = 0x189;
    temp_r30_1406 = this->unk10->GetAnimScript((Spyro::AnimScriptNode) 0)->unk2C & 1;
    if (temp_r30_1406 != 0) {
        if ((u8) this->unk10->unk3D6 != 0) {
            var_r31_1401 = 3;
        } else if (TransitionToIdle() != 0) {
            var_r31_1420 = 0;
            if (this->unk10->CanStrafe() != 0) {
                temp_r3_1 = this->unk10;
                temp_r3_1->IsAgainstMatID(2);
                if ((u32) temp_r3_1 == 0) {
                    var_r31_1420 = 1;
                }
            }
            var_r3_1432 = 4;
            if (var_r31_1420 != 0) {
                var_r3_1432 = 2;
            }
            var_r31_1401 = var_r3_1432;
            if (var_r3_1432 == 2) {
                var_r29_1402 = 0x178;
            }
        }
    }
    this->unk10->TryChangeState(temp_r30_1406, (u32) var_r31_1401, (SpyroStateMsg) var_r29_1402, 0U);
}
