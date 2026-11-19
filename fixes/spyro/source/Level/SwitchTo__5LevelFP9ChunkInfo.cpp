void Level::SwitchTo(ChunkInfo *arg0) {
    M2C_FIELD(this, s8 *, 0x6C) = 1;
    M2C_FIELD(this, s32 *, 0x70) = 5;
    if (((u32) this->unk18 == 0U) && ((u32) this->unk24 == 0U)) {
        if (arg0 != NULL) {
            pLoadChunkInfo = arg0;
            gGMState.SwitchState(6, 1, 0U);
            return;
        }
        FrontEnd_GotoMainMenu();
        return;
    }
    M2C_FIELD(this, ChunkInfo **, 0x74) = arg0;
}
