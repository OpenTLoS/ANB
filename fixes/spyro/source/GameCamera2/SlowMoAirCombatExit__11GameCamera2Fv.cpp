void GameCamera2::SlowMoAirCombatExit() {
    s32 sp8[2];

    sp8[1] = 0;
    sp8[0] = 0x446;
    Message((MKMessage *) sp8);
}
