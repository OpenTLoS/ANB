extern "C" void *malloc(u32);
void MKAnimScript_InitModule() {
    MKResource *var_r3_3943;
    s32 var_ctr_3955;

    if (MKHeap::Current() != NULL) {
        var_r3_3943 = (MKResource *) (((MKHeap *) (MKHeap::Current()))->Alloc(0x408, NULL, 0));
    } else {
        var_r3_3943 = (MKResource *) malloc((u32) 0x408);
    }
    mkAnimScriptTemplates = (MKResource **) var_r3_3943;
    *(s32 *) var_r3_3943 = 0;
    var_ctr_3955 = 0x100;
    do {
        mkAnimScriptTemplates = (MKResource **) ((u8 *) mkAnimScriptTemplates + 4);
        *(s32 *) mkAnimScriptTemplates = 0xDEADBEEF;
        var_ctr_3955 -= 1;
    } while (var_ctr_3955 != 0);
    mkAnimScriptTemplates = (MKResource **) ((u8 *) mkAnimScriptTemplates + 4);
    *(s32 *) mkAnimScriptTemplates = 0;
}
