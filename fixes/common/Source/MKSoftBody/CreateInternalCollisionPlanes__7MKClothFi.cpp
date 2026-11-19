void MKCloth::CreateInternalCollisionPlanes(int arg0) {
    u8 *temp_r5;
    s32 temp_r3;
    s32 var_ctr;
    s32 var_r4;
    MKModel **var_r3;

    if (MKHeap::Current() != NULL) {
        var_r3 = (MKModel **) (((MKHeap *) (MKHeap::Current()))->Alloc(arg0 * 0x28, NULL, 0));
    } else {
        var_r3 = malloc(arg0 * 0x28);
    }
    var_r4 = 0;
    this->unkA8 = var_r3;
    var_ctr = arg0;
    if (arg0 > 0) {
        do {
            temp_r5 = (u8 *) this->unkA8;
            temp_r3 = var_r4 + 0x24;
            var_r4 += 0x28;
            temp_r5[temp_r3] = temp_r5[temp_r3] & ~8;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    this->unkB0 = arg0;
}
