void MKFFTWaterType::FixUpLinkedList() {
    MKFFTWaterType *temp_r0_1625;
    MKFFTWaterType *var_r29_1598;
    MKFFTWaterType *var_r3_1620;
    s32 var_r28_1599;
    s32 var_r31_1600;
    s32 var_r3_1634;
    s32 var_r5_1632;
    u32 temp_r4_1602;

    var_r29_1598 = NULL;
    var_r28_1599 = 0;
    var_r31_1600 = 0;
loop_1:
    temp_r4_1602 = *(u32 *) (pWaterTypes + var_r31_1600);
    if ((temp_r4_1602 != 0U) && (strcmp((const char *) &this->unk509A, (const char *) (temp_r4_1602 + 0x509A)) == 0)) {
        var_r29_1598 = *(MKFFTWaterType **) (pWaterTypes + var_r31_1600);
    } else {
        var_r28_1599 += 1;
        var_r31_1600 += 4;
        if (var_r28_1599 < 0xA) {
            goto loop_1;
        }
    }
    if (var_r29_1598 != NULL) {
        var_r3_1620 = var_r29_1598;
loop_8:
        temp_r0_1625 = var_r3_1620->unk5160;
        if (temp_r0_1625 != NULL) {
            var_r3_1620 = temp_r0_1625;
            goto loop_8;
        }
        var_r3_1620->unk5160 = this;
    } else {
        var_r5_1632 = 0;
        var_r3_1634 = 0;
loop_12:
        if ((var_r5_1632 < 0xA) && (*(u32 *) (pWaterTypes + var_r3_1634) != 0U)) {
            var_r5_1632 += 1;
            var_r3_1634 += 4;
            goto loop_12;
        }
        *(MKFFTWaterType **) (pWaterTypes + var_r5_1632 * 4) = this;
    }
    this->unk5160 = NULL;
}
