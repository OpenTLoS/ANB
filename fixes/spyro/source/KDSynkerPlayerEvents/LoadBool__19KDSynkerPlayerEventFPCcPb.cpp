s32 KDSynkerPlayerEvent::LoadBool(const char *arg0, bool *arg1) {
    if ((u8) M2C_FIELD(&KDSynkerPlayerEvent::pLine, MKIniLine **, 0x0)->IsField(arg0) != 0) {
        *arg1 = M2C_FIELD(&KDSynkerPlayerEvent::pLine, MKIniLine **, 0x0)->GetInt(0) != 0;
        return 1;
    }
    return 0;
}
