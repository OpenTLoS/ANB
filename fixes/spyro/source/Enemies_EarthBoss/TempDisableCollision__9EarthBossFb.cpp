void EarthBoss::TempDisableCollision(bool arg0) {
    s32 var_ctr_1107;
    s32 var_ctr_1117;
    s32 var_r4_1104;
    s32 var_r5_1102;
    void *temp_r5_1119;

    var_r4_1104 = 0;
    var_r5_1102 = 0;
    if (arg0 != 0) {
        for (var_ctr_1107 = 0; var_ctr_1107 < 6; var_ctr_1107++) {
            M2C_FIELD(*(void **) (((u8 *) this) + var_r5_1102 + 0xB10), u8 *, 4) = 0;
            var_r5_1102 += 0x48;
        }
        return;
    }
    for (var_ctr_1117 = 0; var_ctr_1117 < 6; var_ctr_1117++) {
        temp_r5_1119 = (void *) (((u8 *) this) + var_r4_1104);
        var_r4_1104 += 0x48;
        M2C_FIELD(M2C_FIELD(temp_r5_1119, void **, 0xB10), u8 *, 4) = (u8) M2C_FIELD(temp_r5_1119, u8 *, 0xB54);
    }
}
