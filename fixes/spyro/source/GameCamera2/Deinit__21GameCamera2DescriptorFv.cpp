void GameCamera2Descriptor::Deinit() {
    s32 var_r31;
    s32 var_r28;

    var_r31 = 0;
    var_r28 = 0;
    do {
        operator delete(M2C_FIELD(this, void **, var_r31 + 0xB8));
        var_r28 += 1;
        M2C_FIELD(this, s32 *, var_r31 + 0xB8) = 0;
        var_r31 += 4;
    } while (var_r28 < 3);
    KDCameraDescriptor::Deinit();
}
