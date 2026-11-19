s32 Tools_GetTimeInSeconds() {
    TimerInfo sp8;

    Timer_GetSystemTime(&sp8);
    return (sp8.unk14 * 0x278D00) + (sp8.unk10 * 0x15180) + (sp8.unk0 * 0xE10) + (sp8.unk4 * 0x3C) + sp8.unk8;
}
