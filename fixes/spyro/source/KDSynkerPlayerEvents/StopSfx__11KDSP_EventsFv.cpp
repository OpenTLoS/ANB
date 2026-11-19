void KDSP_Events::StopSfx() {
    s32 var_r30_529;
    s32 var_r31_530;

    var_r30_529 = 0;
    var_r31_530 = 0;
    while (var_r30_529 < (s32) this->unk1C) {
        KDSound_Stop((int *) (((u8 *) this->unk20) + (var_r31_530 + 0x10)));
        var_r30_529 += 1;
        var_r31_530 += 0x20;
    }
}
