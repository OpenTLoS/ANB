void DisableShadowCE::Enter() {
    s8 *synker = (s8 *) M2C_FIELD(&KDSynkerPlayerEvent::pSynker, s32 *, 0);

    ((Shadow *) (M2C_FIELD(synker, s32 *, 0x104) + (this->unk4 * 0x138)))->Show(0U);
}
