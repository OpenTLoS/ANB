void KDCamera::SetCameraCollisionInfoItems(bool arg0) {
    u8 temp_r5_972;
    void *temp_r6_1009;
    void **var_r7_969;

    for (var_r7_969 = (void **) this->unk210; var_r7_969 != NULL; var_r7_969 += 1) {
        temp_r6_1009 = *var_r7_969;
        if (temp_r6_1009 == NULL) {
            return;
        }
        temp_r5_972 = M2C_FIELD(temp_r6_1009, u8 *, 4);
        if ((temp_r5_972 >> 7U) & 1) {
            if (arg0 != 0) {
                M2C_FIELD(temp_r6_1009, u8 *, 4) = (u8) ((temp_r5_972 & ~0x20) | ((M2C_FIELD(M2C_FIELD(temp_r6_1009, void **, 0), u8 *, 4) << 5) & 0x20));
                if (((u8) M2C_FIELD(temp_r6_1009, u8 *, 4) >> 6U) & 1) {
                    M2C_FIELD(M2C_FIELD(temp_r6_1009, void **, 0), u8 *, 4) = 1U;
                } else {
                    M2C_FIELD(M2C_FIELD(temp_r6_1009, void **, 0), u8 *, 4) = 0U;
                }
            } else if ((temp_r5_972 >> 5U) & 1) {
                M2C_FIELD(M2C_FIELD(temp_r6_1009, void **, 0), u8 *, 4) = 1U;
            } else {
                M2C_FIELD(M2C_FIELD(temp_r6_1009, void **, 0), u8 *, 4) = 0U;
            }
        }
    }
}
