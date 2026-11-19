void DojoEnemy::Message(MKMessage *arg0) {
    MKVector3 sp38;
    MKVector3 sp28;
    MKVector3 sp18;
    s32 temp_r0_4331;
    s32 var_r29_4383;
    MeleeAttackHitMsg *temp_r3_4347;
    u32 **temp_r3_4350;
    u32 *var_r3_4353;
    u32 temp_r0_4362;
    void *temp_r28_4392;
    void *temp_r30_4375;
    void *temp_r3_4340;
    void *temp_r3_4385;
    void *temp_r3_4389;
    void *temp_r3_4395;

    temp_r0_4331 = arg0->unk0;
    switch (temp_r0_4331) {
    case 5:
        temp_r3_4340 = checked_cast<BreathHitMessage *, MKMessage>(arg0);
        if ((s32) M2C_FIELD(temp_r3_4340, s32 *, 0x38) == 3) {
            M2C_FIELD(temp_r3_4340, f32 *, 0x34) = 1000.0f;
        }
        break;
    case 4:
        temp_r3_4347 = checked_cast<MeleeAttackHitMsg *, MKMessage>(arg0);
        temp_r3_4350 = M2C_FIELD(temp_r3_4347, u32 ***, 0x34);
        if (temp_r3_4350 != NULL) {
            var_r3_4353 = *temp_r3_4350;
loop_11:
            temp_r0_4362 = *var_r3_4353;
            if (temp_r0_4362 == 0U) {
                var_r3_4353 = NULL;
            } else if (temp_r0_4362 == (u32) this) {

            } else {
                var_r3_4353 = (u32 *) ((u8 *) var_r3_4353 + 4);
                goto loop_11;
            }
            if ((var_r3_4353 == NULL) && ((void *) this->unkA00 != NULL)) {
                temp_r30_4375 = checked_cast<DojoEnemyDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
                KDSound_Play3d(GS_DojoDummy01Extra1, (MKVector3 *) ((u8 *) this->unk8 + 0x30), 0U, -1, 0.0f, 0U);
                var_r29_4383 = 0;
                do {
                    temp_r3_4385 = M2C_FIELD(temp_r30_4375, void **, 0x2C0);
                    temp_r3_4389 = M2C_FIELD(M2C_FIELD(temp_r3_4385, void **, 0x44), void *(**)(void *), 0x3C)(temp_r3_4385);
                    if (temp_r3_4389 != NULL) {
                        temp_r28_4392 = M2C_FIELD(temp_r3_4389, void **, 0x2C);
                        temp_r3_4395 = ((CharacterBodyFX *) this->unkA00)->GetRandomNode(NULL);
                        M2C_FIELD(temp_r3_4389, f64 *, 0) = (f64) M2C_FIELD(temp_r3_4395, f64 *, 8);
                        M2C_FIELD(temp_r3_4389, f64 *, 8) = (f64) M2C_FIELD(temp_r3_4395, f64 *, 0x10);
                        M2C_FIELD(temp_r3_4389, f32 *, 0x20) = 0.0f;
                        M2C_FIELD(temp_r3_4389, f32 *, 0x28) = 0.0f;
                        sp18 = MKVector(1.0f, 0.5f, 1.0f);
                        sp28 = MKVector(-1.0f, 0.25f, -1.0f);
                        sp38 = KDRand_Vector(sp28, sp18);
                        M2C_FIELD(temp_r28_4392, f32 *, 0) = sp38.unk0 * 500.0f;
                        M2C_FIELD(temp_r28_4392, f32 *, 4) = sp38.unk4 * 500.0f;
                        M2C_FIELD(temp_r28_4392, f32 *, 8) = sp38.unk8 * 500.0f;
                        M2C_FIELD(temp_r28_4392, f32 *, 0x18) = MKRand_Float((int *) &gViewSeed, 0.15f, 0.31f);
                        M2C_FIELD(temp_r28_4392, f32 *, 0x10) = MKRand_Float((int *) &gViewSeed, -3.1415927f, 3.1415927f);
                        M2C_FIELD(temp_r28_4392, f32 *, 0x14) = (f32) M2C_FIELD(M2C_FIELD(temp_r30_4375, void **, 0x2C0), f32 *, 0xF4);
                    }
                    var_r29_4383 += 1;
                } while (var_r29_4383 < 0xA);
            }
        }
        break;
    }
    Enemy::Message(arg0);
}
