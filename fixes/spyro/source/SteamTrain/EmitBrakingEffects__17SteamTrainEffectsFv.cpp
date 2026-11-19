void SteamTrainEffects::EmitBrakingEffects() {
    MKVector3 sp8;
    f32 temp_f2_3206;
    s32 temp_r30_3217;
    s32 var_r28_3224;
    s32 var_r29_3210;
    s32 var_r31_3212;

    temp_f2_3206 = this->unk234;
    if (temp_f2_3206 > 0.0f) {
        var_r29_3210 = 0;
        var_r31_3212 = 0;
        temp_r30_3217 = (s32) (5.0f * (this->unk230 / temp_f2_3206));
        do {
            MKModel_CalculateRefPointWorldPosition(this->unk4, M2C_FIELD(this, s32 *, var_r31_3212 + 0x204), &sp8);
            var_r28_3224 = 0;
loop_4:
            if (var_r28_3224 < temp_r30_3217) {
                EmitSparks(sp8);
                var_r28_3224 += 1;
                goto loop_4;
            }
            var_r29_3210 += 1;
            var_r31_3212 += 4;
        } while (var_r29_3210 < 5);
    }
    EmitSmoke();
}
