void CmdSlowMoChanceGetStr(char *arg0, int arg1) {
    Str_snPrintf(arg0, arg1, (const char *) (lit_stringBase0 + 0x2D4), lit_stringBase0, M2C_FIELD(GameData::gameData, f32 *, 0x40));
}
