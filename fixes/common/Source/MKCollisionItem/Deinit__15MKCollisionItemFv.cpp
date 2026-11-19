void MKCollisionItem::Deinit() {
    u32 *var_r5;
    u32 *temp_r4;
    u32 *var_r4;
    u32 *var_r3;
    u32 var_r31;
    u32 temp_r0;

    var_r5 = (u32 *) this->unk58;
loop_2:
    temp_r4 = (u32 *) *var_r5;
    if (temp_r4 != NULL) {
        var_r5 += 1;
        ((u32 *) temp_r4[1])[0] = temp_r4[0];
        ((u32 *) temp_r4[0])[1] = temp_r4[1];
        goto loop_2;
    }
    var_r4 = (u32 *) this->unk58;
    var_r31 = (u32) var_r4;
    var_r3 = var_r4;
loop_6:
    temp_r0 = var_r3[-1];
    var_r3 -= 1;
    if (temp_r0 != 0U) {
        temp_r0 = var_r3[0];
        if (temp_r0 < var_r31) {
            var_r31 = temp_r0;
        }
        goto loop_6;
    }
    if (var_r3 != (u32 *) &gEmptyPtrListDL) {
loop_12:
        temp_r0 = var_r4[0];
        if (temp_r0 != 0U) {
            if (temp_r0 < var_r31) {
                var_r31 = temp_r0;
            }
            var_r4 += 1;
            goto loop_12;
        }
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free((const void *) var_r31, NULL, 0);
        } else {
            free((void *) var_r31);
        }
    }
    this->unk58 = NULL;
}
