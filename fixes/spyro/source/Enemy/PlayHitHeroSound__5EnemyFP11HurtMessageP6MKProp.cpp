void Enemy::PlayHitHeroSound(HurtMessage *arg0, MKProp *arg1) {
    s32 temp_r0_6036;
    s32 var_r3_6039;

    if (M2C_FIELD(&gb, f32 *, 0x30C) >= this->unkA68) {
        temp_r0_6036 = arg0->unk44;
        var_r3_6039 = this->unkA38->unk180;
        if (temp_r0_6036 > -1) {
            var_r3_6039 = temp_r0_6036;
        }
        if (var_r3_6039 != 0) {
            KDSound_Play3d(var_r3_6039, (const MKVector3 *) ((u8 *) arg1->unk8 + 0x30), 0U, -1, 0.0f, 0U);
            this->unkA68 = M2C_FIELD(&gb, f32 *, 0x30C) + 0.2f;
        }
    }
}
