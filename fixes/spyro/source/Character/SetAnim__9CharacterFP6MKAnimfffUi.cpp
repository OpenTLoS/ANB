void Character::SetAnim(MKAnim *arg0, float arg1, float arg2, float arg3, unsigned int arg4) {
    f32 var_f3_0;
    s32 temp_r3_2723;
    u32 temp_r6_2697;
    u32 var_r5_2735;
    void *temp_r3_2696;
    void *var_r3_2730;

    var_f3_0 = arg3;
    if (this->unk6B4 & 1) {
        var_f3_0 = 0.0f;
    }
    if (arg0 != NULL) {
        temp_r3_2696 = this->unk630;
        temp_r6_2697 = M2C_FIELD(temp_r3_2696, u32 *, 0x20);
        if ((temp_r6_2697 != (u32) arg0) || (arg4 & 4)) {
            if ((temp_r6_2697 == (u32) arg0) && (arg4 & 4)) {
                var_f3_0 = 0.0f;
            }
            ((MKAnimScript *) temp_r3_2696)->SetAnim(arg0, arg2, var_f3_0, (s32) arg4, -1);
            this->unk694 = arg1;
            this->unk6A4 = 0;
            if (arg2 < 0.0f) {
                this->unk6A4 += 1;
            }
            temp_r3_2723 = this->unk110.unk16C;
            if (temp_r3_2723 > 0) {
                if (temp_r3_2723 != 0) {
                    var_r3_2730 = (void *) ((u8 *) this + ((temp_r3_2723 - 1) * 0x58) + 0x118);
                } else {
                    var_r3_2730 = NULL;
                }
                var_r5_2735 = M2C_FIELD(var_r3_2730, u32 *, 0x44);
            } else {
                var_r5_2735 = 0;
            }
            KDSound_Play3d((MKAnimScript *) this->unk630, &this->unk588, var_r5_2735, 0.0f, 0U);
            return;
        }
        if (arg2 != M2C_FIELD(temp_r3_2696, f32 *, 0x38)) {
            M2C_FIELD(temp_r3_2696, f32 *, 0x38) = arg2;
            this->unk694 = arg1;
        }
        this->unk6A4 = M2C_FIELD(this->unk630, s32 *, 0x44);
    }
}
