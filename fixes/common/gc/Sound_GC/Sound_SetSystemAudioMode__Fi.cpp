void Sound_SetSystemAudioMode(int arg0) {
    u32 temp_r3_2549;

    OSGetSoundMode();
    temp_r3_2549 = AXGetMode();
    switch (arg0) {                                 /* irregular */
    case 1:
        if (temp_r3_2549 == 1U) {
            AXSetMode((u32) 0);
        }
        MIXSetSoundMode((u32) 1);
        break;
    case 2:
        if (temp_r3_2549 == 0U) {
            AXSetMode((u32) 1);
        }
        MIXSetSoundMode((u32) 2);
        break;
    }
    currentAudioMode = arg0;
}
