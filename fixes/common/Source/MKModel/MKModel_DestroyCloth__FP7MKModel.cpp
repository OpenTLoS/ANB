void MKModel_DestroyCloth(MKModel *arg0) {
    s32 var_r31_3223;
    ModelCloth *temp_r3_3219;
    s32 var_r29_3222;

    if ((u32) (((u8) arg0->unk4 >> 5U) & 7) >= 2U) {
        temp_r3_3219 = MKModel_GetCloth(arg0);
        if (temp_r3_3219 != NULL) {
            var_r29_3222 = 0;
            var_r31_3223 = 0;
            while (var_r29_3222 < (s32) temp_r3_3219->unk4) {
                ((MKCloth *) ((s8 *) temp_r3_3219->unk8 + var_r31_3223))->Deinit();
                var_r29_3222 += 1;
                var_r31_3223 += 0xF8;
            }
        }
    }
}
