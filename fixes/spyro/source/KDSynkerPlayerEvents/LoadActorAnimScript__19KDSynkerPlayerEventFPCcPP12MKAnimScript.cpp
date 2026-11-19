s32 KDSynkerPlayerEvent::LoadActorAnimScript(const char *arg0, MKAnimScript **arg1) {
    s32 sp8;

    if (LoadActorID(arg0, (int *) &sp8) != 0) {
        *arg1 = (MKAnimScript *) (M2C_FIELD(&KDSynkerPlayerEvent::pSynker, KDSynkerPlayer3 **, 0x0)->GetActorAnimScript(sp8));
        return 1;
    }
    return 0;
}
