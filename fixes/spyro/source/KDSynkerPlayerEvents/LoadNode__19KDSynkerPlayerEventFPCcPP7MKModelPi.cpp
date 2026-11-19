void KDSynkerPlayerEvent::LoadNode(const char *arg0, MKModel **arg1, int *arg2) {
    s32 NodeLoadLine1(KDSynkerPlayer3 *, MKIniLine *, const char *, MKModel **, MKProp **, int *, int *);

    NodeLoadLine1(M2C_FIELD(&KDSynkerPlayerEvent::pSynker, KDSynkerPlayer3 **, 0x0), M2C_FIELD(&KDSynkerPlayerEvent::pLine, MKIniLine **, 0x0), arg0, arg1, NULL, NULL, arg2);
}
