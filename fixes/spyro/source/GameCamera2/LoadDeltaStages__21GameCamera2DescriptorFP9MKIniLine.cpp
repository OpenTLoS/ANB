u8 GameCamera2Descriptor::LoadDeltaStages(MKIniLine *arg0) {
    GameCamera2Descriptor *temp_r26;
    MKIniLine *temp_r27;
    s32 var_r28;
    s32 var_r30;
    s32 var_r31;

    temp_r26 = this;
    temp_r27 = arg0;
    var_r28 = 0;
    var_r30 = 0;
    var_r31 = 0;
    do {
        if ((u8) ((KDCameraDeltaStages *) M2C_FIELD(temp_r26, void **, var_r30 + 0xB8))->LoadLine(temp_r27, M2C_FIELD(&deltaStageInfo, char **, var_r31)) != 0) {
            return 1;
        }
        var_r28 += 1;
        var_r30 += 4;
        var_r31 += 0x10;
    } while (var_r28 < 3);
    return 0;
}
