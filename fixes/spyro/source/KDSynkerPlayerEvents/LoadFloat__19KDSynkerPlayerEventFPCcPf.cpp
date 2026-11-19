s32 KDSynkerPlayerEvent::LoadFloat(const char *arg0, float *arg1) {
    if ((u8) M2C_FIELD(&KDSynkerPlayerEvent::pLine, MKIniLine **, 0x0)->IsField(arg0) != 0) {
        *arg1 = M2C_FIELD(&KDSynkerPlayerEvent::pLine, MKIniLine **, 0x0)->GetFloat(0);
        return 1;
    }
    return 0;
}
