void CutsceneSystem::Draw() {
    if ((s32) this->unk74 == 2) {
        {
            Tools_Ortho sp8;
            GameVideo_Draw(this->unk84);
        }
        return;
    }
    if ((this->unk78 == NULL) || (((u8) ((KDSynkerPlayer3 *) this->unk78)->IsPlaying()) == 0)) {
        if ((this->unk24.GetState() == 4) || ((u8) this->unkA9 != 0)) {
            MKView_Clear(3, this->unk38, 0.0f, 0U);
        }
    } else {
        ((KDSynkerPlayer3 *) this->unk78)->Draw();
    }
}
