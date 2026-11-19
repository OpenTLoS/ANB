void LoadGlobalResources_Update() {
    s8 *g;

    MemoryCard_InitModule();
    if (M2C_FIELD(&gb, void **, 0x33C) != NULL) {
        ((GameData *) GameData::gameData)->ClearData();
        g = (s8 *) &gb;
        ((Level *) M2C_FIELD(g, void **, 0x32C))->SwitchTo((ChunkInfo *) M2C_FIELD(g, void **, 0x330));
        return;
    }
    gGMState.SwitchState(1, 0, 0U);
}
