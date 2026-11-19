extern "C" void free(void *);

void MKAnimScript_DeinitModule() {
    MKResource **temp_r31_3900;
    MKResource **temp_r3_3899;

    do {
        temp_r3_3899 = mkAnimScriptTemplates;
        temp_r31_3900 = (MKResource **) ((u8 *) temp_r3_3899 - 4);
        mkAnimScriptTemplates = temp_r31_3900;
    } while ((u32) M2C_FIELD(temp_r3_3899, u32 *, -4) != 0U);
    if ((void *) temp_r31_3900 != (void *) &gEmptyPtrList) {
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free(temp_r31_3900, NULL, 0);
        } else {
            free((void *) temp_r31_3900);
        }
    }
    mkAnimScriptTemplates = NULL;
}
