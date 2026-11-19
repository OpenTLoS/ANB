s32 Cynder::LoadLine(MKIniLine *arg0) {
    s8 *temp_r3;
    s32 var_r27;
    s32 var_r29;

    if ((((u8) Enemy::LoadLine(arg0)) != 0) || (((u8) arg0->LoadBool("bConcurrentSkies", (bool *) ((u8 *) this + 0xD01), 0)) != 0) || (((u8) arg0->LoadInt("iNavPathID", (int *) &this->unkF78, 0)) != 0) || (((u8) arg0->LoadVector3("vStage3StartPos", &this->unkE98, 0)) != 0) || (((u8) arg0->LoadVector3("vStage3StartRot", (MKVector3 *) &this->unkEA8, 0)) != 0) || (((u8) this->unkECC.LoadLine(arg0, "OnStage1End")) != 0) || (((u8) this->unkED0.LoadLine(arg0, "OnStage2End")) != 0) || (((u8) this->unkED4.LoadLine(arg0, "OnStage3End")) != 0) || (((u8) this->unk1000.LoadLine(arg0, "OnConcurrentSkiesEnd")) != 0) || (((u8) this->unkEC8.LoadLine(arg0, "OnReset")) != 0) || (((u8) this->unkED8.LoadLine(arg0, "Fury1a")) != 0) || (((u8) this->unkEDC.LoadLine(arg0, "Fury1b")) != 0) || (((u8) this->unkEE0.LoadLine(arg0, "Fury1c")) != 0) || (((u8) this->unkEE4.LoadLine(arg0, "Fury1d")) != 0) || (((u8) this->unkEE8.LoadLine(arg0, "Fury1e")) != 0) || (((u8) this->unkEEC.LoadLine(arg0, "Fury2a")) != 0) || (((u8) this->unkEF0.LoadLine(arg0, "Fury2b")) != 0) || (((u8) this->unkEF4.LoadLine(arg0, "Fury2c")) != 0) || (((u8) this->unkEF8.LoadLine(arg0, "Fury2d")) != 0) || (((u8) this->unkEFC.LoadLine(arg0, "Fury2e")) != 0) || (((u8) this->unkF00.LoadLine(arg0, "SpyroFury1a")) != 0) || (((u8) this->unkF04.LoadLine(arg0, "SpyroFury1b")) != 0) || (((u8) this->unkF08.LoadLine(arg0, "SpyroFury1c")) != 0) || (((u8) this->unkF0C.LoadLine(arg0, "SpyroFury1d")) != 0) || (((u8) this->unkF10.LoadLine(arg0, "SpyroFury1e")) != 0)) {
        return 1;
    }
    var_r27 = 0;
    var_r29 = 0;
    do {
        temp_r3 = Str_Printf("iRegionID_0%d", var_r27 + 1);
        if (((u8) arg0->LoadInt((const char *) temp_r3, (int *) ((u8 *) this + (var_r29 + 0xDA4)), 0)) != 0) {
            return 1;
        }
        var_r27 += 1;
        var_r29 += 4;
    } while (var_r27 < 4);
    return 0;
}
