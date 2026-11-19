s32 KDSynkerPlayerEvent::LoadVector3(const char *arg0, MKVector3 *arg1) {
    MKVector3 sp8;

    if ((u8) M2C_FIELD(&KDSynkerPlayerEvent::pLine, MKIniLine **, 0x0)->IsField(arg0) != 0) {
        sp8 = M2C_FIELD(&KDSynkerPlayerEvent::pLine, MKIniLine **, 0x0)->GetVector3(0);
        M2C_FIELD(arg1, MKVector3 *, 0) = sp8;
        return 1;
    }
    return 0;
}
