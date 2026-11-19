u8 KDSP_Actor::LoadADSPropID(MKIniLine *arg0) {
    if ((u8) arg0->IsField("PropID") != 0) {
        this->unk64 = (MKSceneManager *) arg0->GetInt(0);
        if ((s32) this->unk64 > 0) {
            this->unk30 = (u32) MKSceneManager::PropResolver_Resolve((s32) this->unk64);
        }
        return 1U;
    }
    return 0U;
}
