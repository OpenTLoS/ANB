s32 RkvTOC::Init(const char *arg0, bool arg1, unsigned int arg2, int arg3, const char *arg4) {
    s32 var_r30_1177;
    s8 *var_r3_1182;

    var_r30_1177 = arg3;
    strcpy((char *) &this->unk0, arg0);
    if (arg4 != NULL) {
        var_r3_1182 = (signed char *) (arg4);
    } else {
        var_r3_1182 = Str_GetFilenameFromPath(arg0);
    }
    strcpy((char *) &this->unk40, (char *) var_r3_1182);
    this->unk60 = -1;
    this->unk64 = -1;
    this->unk68 = NULL;
    this->unk6C = -1;
    this->unk70 = 0;
    if (var_r30_1177 == 0) {
        var_r30_1177 = File_Length(arg0);
    }
    if (var_r30_1177 <= 0) {
        M2C_FIELD(&asyncReg, s32 *, 0x80) = 6;
        return 0;
    }
    M2C_FIELD(&asyncReg, u8 *, 0x90) = arg1;
    M2C_FIELD(&asyncReg, u32 *, 0x84) = arg2;
    M2C_FIELD(&asyncReg, s32 *, 0x88) = var_r30_1177;
    this->unk60 = File_Open(arg0, arg1 != 0);
    M2C_FIELD(&asyncReg, s32 *, 0x80) = 1;
    return 1;
}
