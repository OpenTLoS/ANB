void KDSP_Actor::ResolveHeadBarAnim(KDSynkerHeap *arg0, KDSP_GenericBar *arg1, int arg2, int arg3) {
    ResolveAnim((KDSP_AnimBar *) (((u8 *) this->unkA4) + (arg2 * 0x18)), (const char *) arg1->unk0);
}
