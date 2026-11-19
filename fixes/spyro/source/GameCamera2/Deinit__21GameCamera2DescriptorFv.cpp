void GameCamera2Descriptor::Deinit() {
    s32 var_r31;
    s32 var_r30;
    s32 var_r28;
    GameCamera2Descriptor *temp_r27;

    var_r31 = 0;
    temp_r27 = this;
    var_r28 = 0;
    var_r30 = var_r31;
    do {
        operator delete(*(void **) ((u8 *) temp_r27 + var_r31 + 0xB8));
        var_r28 += 1;
        *(s32 *) ((u8 *) temp_r27 + var_r31 + 0xB8) = var_r30;
        var_r31 += 4;
    } while (var_r28 < 3);
    KDCameraDescriptor::Deinit();
}
