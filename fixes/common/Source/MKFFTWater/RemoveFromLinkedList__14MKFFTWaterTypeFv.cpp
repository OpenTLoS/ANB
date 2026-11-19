void MKFFTWaterType::RemoveFromLinkedList() {
    MKFFTWaterType *temp_r0_1563;
    MKFFTWaterType *temp_r0_1575;
    MKFFTWaterType *var_r3_1570;
    s32 var_r29_1543;
    s32 var_r31_1544;
    u32 temp_r4_1546;

    var_r29_1543 = 0;
    var_r31_1544 = 0;
loop_1:
    temp_r4_1546 = *(u32 *) (pWaterTypes + var_r31_1544);
    if ((temp_r4_1546 == 0U) || (strcmp((const char *) &this->unk509A, (const char *) (temp_r4_1546 + 0x509A)) != 0)) {
        var_r29_1543 += 1;
        var_r31_1544 += 4;
        if (var_r29_1543 < 0xA) {
            goto loop_1;
        }
    }
    temp_r0_1563 = *(MKFFTWaterType **) (pWaterTypes + var_r29_1543 * 4);
    if (temp_r0_1563 == this) {
        *(MKFFTWaterType **) (pWaterTypes + var_r29_1543 * 4) = this->unk5160;
        return;
    }
    var_r3_1570 = temp_r0_1563;
loop_8:
    temp_r0_1575 = var_r3_1570->unk5160;
    if (temp_r0_1575 != this) {
        var_r3_1570 = temp_r0_1575;
        goto loop_8;
    }
    var_r3_1570->unk5160 = this->unk5160;
}
