extern PADStatus padStatus[4];

s32 MKInput_GetStatus(MKInputDevices arg0) {
    s32 var_r31_326;
    s32 var_r4_322;
    s8 temp_r3_342;

    var_r4_322 = 2;
    if ((s32) arg0 == 4) {
        var_r31_326 = 0;
        do {
            var_r4_322 = MKInput_GetStatus((MKInputDevices) var_r31_326);
            if (var_r4_322 == 0) {
                break;
            }
            var_r31_326 += 1;
        } while (var_r31_326 < 4);
    } else if ((s32) arg0 < 4) {
        temp_r3_342 = padStatus[(s32) arg0].err;
        if (temp_r3_342 == 0) {
            var_r4_322 = 0;
        } else if (temp_r3_342 == -2) {
            var_r4_322 = 1;
        }
    }
    return var_r4_322;
}
