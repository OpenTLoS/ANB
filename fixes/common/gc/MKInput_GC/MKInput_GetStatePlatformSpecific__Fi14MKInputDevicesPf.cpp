extern PADStatus padStatus[4];
extern PADStatus oldStatus[4];

f32 MKInput_GetStatePlatformSpecific(int arg0, MKInputDevices arg1, float *arg2) {
    f32 var_f0_109;
    f32 var_f1_106;
    u16 temp_r6_296;

    var_f1_106 = 0.0f;
    var_f0_109 = 0.0f;
    if ((s32) arg1 < 4) {
        if ((s32) arg1 >= 0) {
            switch (arg0) {
            case 17:
                var_f1_106 = (f32) padStatus[(s32) arg1].stickX / 56.0f;
                var_f0_109 = (f32) oldStatus[(s32) arg1].stickX / 56.0f;
                break;
            case 16:
                var_f1_106 = (f32) padStatus[(s32) arg1].stickY / 56.0f;
                var_f0_109 = (f32) oldStatus[(s32) arg1].stickY / 56.0f;
                break;
            case 19:
                var_f1_106 = (f32) padStatus[(s32) arg1].substickX / 44.0f;
                var_f0_109 = (f32) oldStatus[(s32) arg1].substickX / 44.0f;
                break;
            case 18:
                var_f1_106 = (f32) padStatus[(s32) arg1].substickY / 44.0f;
                var_f0_109 = (f32) oldStatus[(s32) arg1].substickY / 44.0f;
                break;
            case 11:
                var_f1_106 = (f32) padStatus[(s32) arg1].triggerRight / 150.0f;
                var_f0_109 = (f32) oldStatus[(s32) arg1].triggerRight / 150.0f;
                break;
            case 10:
                var_f1_106 = (f32) padStatus[(s32) arg1].triggerLeft / 150.0f;
                var_f0_109 = (f32) oldStatus[(s32) arg1].triggerLeft / 150.0f;
                break;
            default:
                if ((arg0 >= 0) && (arg0 < 0x15)) {
                    temp_r6_296 = ButtonMasks[arg0];
                    if (padStatus[(s32) arg1].button & temp_r6_296) {
                        var_f1_106 = 1.0f;
                    }
                    if (oldStatus[(s32) arg1].button & temp_r6_296) {
                        var_f0_109 = 1.0f;
                    }
                }
                break;
            }
        }
    }
    if (arg2 != NULL) {
        *arg2 = var_f0_109;
    }
    return var_f1_106;
}
