void Shatterable::Resolve() {
    MKProp *temp_r3_4287;
    MKSceneManager *temp_r3_4283;

    KDPropEx::Resolve();
    temp_r3_4283 = this->unk174;
    if ((s32) temp_r3_4283 != 0) {
        temp_r3_4287 = checked_cast<KDProp *, MKProp>(MKSceneManager::PropResolver_Resolve((s32) temp_r3_4283));
        PlatformAttach(temp_r3_4287, (MKCollisionInfo *) ((u8 *) temp_r3_4287 + 0x70));
    }
}
