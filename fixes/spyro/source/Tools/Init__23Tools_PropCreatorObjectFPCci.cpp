void Tools_PropCreatorObject::Init(const char *arg0, int arg1) {
    s32 temp_r0_1435;
    s32 temp_r31_1438;
    s32 var_r30_1453;
    s32 var_r31_1454;
    void *var_r3_1446;

    this->unk0 = arg1;
    this->unk4 = NULL;
    this->unk8 = 0;
    temp_r0_1435 = this->unk0;
    if (temp_r0_1435 != 0) {
        temp_r31_1438 = temp_r0_1435 * 4;
        if (MKHeap::Current() != NULL) {
            var_r3_1446 = ((MKHeap *) (MKHeap::Current()))->Alloc(temp_r31_1438, NULL, 0);
        } else {
            var_r3_1446 = malloc(temp_r31_1438);
        }
        this->unk4 = var_r3_1446;
        var_r31_1454 = 0;
        for (var_r30_1453 = 0; var_r30_1453 < (s32) this->unk0; var_r30_1453++) {
            gMK->CreatePropDeferred(arg0, (MKProp **) (((u8 *) this->unk4) + var_r31_1454));
            var_r31_1454 += 4;
        }
    }
}
