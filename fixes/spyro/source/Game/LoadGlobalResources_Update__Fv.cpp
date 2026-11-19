void LoadGlobalResources_Update() {
    s8 *g;

    MemoryCard_InitModule();
    if ((s32) M2C_FIELD(&gb, void **, 0x33C) != 0) {
        ((GameData *) GameData::gameData)->ClearData();
        g = (s8 *) &gb;
        ((Level *) M2C_FIELD(g, void **, 0x32C))->SwitchTo((ChunkInfo *) M2C_FIELD(g, void **, 0x330));
        return;
    }
    gGMState.SwitchState(1, 0, 0U);
}
