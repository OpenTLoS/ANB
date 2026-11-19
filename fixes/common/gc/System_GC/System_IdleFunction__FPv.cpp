void System_IdleFunction(void *arg0) {
    u8 System_AnyMemCardBusy(void);
    u32 temp_r3_732;

loop_1:
    gMKLastIdleTime = OSGetTick();
    if ((s8) init_833 == 0) {
        resetState_832 = 0;
        init_833 = 1;
    }
    switch ((s32) resetState_832) {                 /* switch 1; irregular */
    case 0:                                         /* switch 1 */
        if (OSGetResetButtonState() != 0) {
            resetState_832 = 1;
        }
        break;
    case 1:                                         /* switch 1 */
        if (OSGetResetButtonState() == 0) {
            resetState_832 = 2;
            OSSuspendThread(pMainThread);
            bMainThreadSuspended = 1;
loop_14:
            if (System_AnyMemCardBusy() != 0) {
                MKMemoryCard_Update();
                goto loop_14;
            }
            System_DoReset(DVDCheckDisk() == 0, 0U, soundInitialised);
        }
        break;
    }
    temp_r3_732 = DVDGetDriveStatus();
    switch (temp_r3_732) {                          /* switch 2 */
    case 0:                                         /* switch 2 */
        if (DVDCheckDisk() == 0) {
            if ((u8) seekFinished != 0) {
                seekFinished = 0;
                DVDSeekAsyncPrio(&seekHack, 0, SeekHackFinished, 2);
            }
        } else if (DiscErr_IsError() != 0) {
            OSYieldThread();
        }
        break;
    case 1:                                         /* switch 2 */
        DiscErr_ClearError();
        if ((u8) bMainThreadSuspended != 0) {
            if ((u8) soundInitialised != 0) {
                Sound_SysResumeVoices();
            }
            bMainThreadSuspended = 0;
            OSResumeThread(pMainThread);
        }
        break;
    case 4:                                         /* switch 2 */
        DiscErr_SetError(1);
        if ((u8) soundInitialised != 0) {
            Sound_SysPauseVoices();
        }
        if ((u8) bMainThreadSuspended == 0) {
            OSSuspendThread(pMainThread);
            bMainThreadSuspended = 1;
        }
        break;
    case 5:                                         /* switch 2 */
        DiscErr_SetError(2);
        if ((u8) soundInitialised != 0) {
            Sound_SysPauseVoices();
        }
        if ((u8) bMainThreadSuspended == 0) {
            OSSuspendThread(pMainThread);
            bMainThreadSuspended = 1;
        }
        break;
    case 6:                                         /* switch 2 */
        DiscErr_SetError(4);
        if ((u8) soundInitialised != 0) {
            Sound_SysPauseVoices();
        }
        if ((u8) bMainThreadSuspended == 0) {
            OSSuspendThread(pMainThread);
            bMainThreadSuspended = 1;
        }
        break;
    case 11:                                        /* switch 2 */
        DiscErr_SetError(3);
        if ((u8) soundInitialised != 0) {
            Sound_SysPauseVoices();
        }
        if ((u8) bMainThreadSuspended == 0) {
            OSSuspendThread(pMainThread);
            bMainThreadSuspended = 1;
        }
        break;
    }
    if (DiscErr_IsError() == 0) {
        goto loop_1;
    }
    MKInput_Vibrate((MKInputDevices) 4, 0.0f, 0.0f);
    DiscErr_DrawErrorString();
    goto loop_1;
}
