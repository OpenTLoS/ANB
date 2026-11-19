s32 KDSynkerPlayerEvent::LoadString(const char *arg0, char *arg1) {
    if ((u8) M2C_FIELD(&KDSynkerPlayerEvent::pLine, MKIniLine **, 0x0)->IsField(arg0) != 0) {
        strcpy(arg1, (const char *) M2C_FIELD(&KDSynkerPlayerEvent::pLine, MKIniLine **, 0x0)->GetString(0));
        return 1;
    }
    return 0;
}
