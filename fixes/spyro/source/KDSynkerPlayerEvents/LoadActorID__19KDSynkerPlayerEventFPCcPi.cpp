u8 KDSynkerPlayerEvent::LoadActorID(const char *arg0, int *arg1) {
    if ((u8) M2C_FIELD(&KDSynkerPlayerEvent::pLine, MKIniLine **, 0x0)->IsField(arg0) != 0) {
        *arg1 = ((KDSP_ActorList *) (M2C_FIELD(&KDSynkerPlayerEvent::pSynker, s8 **, 0x0) + 0x100))->GetActorId((const char *) M2C_FIELD(&KDSynkerPlayerEvent::pLine, MKIniLine **, 0x0)->GetString(0));
        return 1U;
    }
    return 0U;
}
