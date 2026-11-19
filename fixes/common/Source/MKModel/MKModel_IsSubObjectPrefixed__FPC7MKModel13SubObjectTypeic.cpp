extern u8 __upper_map[];

s32 MKModel_IsSubObjectPrefixed(const MKModel *arg0, SubObjectType arg1, int arg2, char arg3) {
    s32 var_r5_825;
    s8 *temp_r3_823;
    u8 temp_r0_836;
    s32 var_r0_840;
    s32 var_r6_828;

    temp_r3_823 = MKModel_GetSubObjectName(arg0, arg1, arg2);
    var_r5_825 = 0;
    if (arg3 == -1) {
        var_r6_828 = -1U;
    } else {
        var_r6_828 = __upper_map[(u8) arg3];
    }
    temp_r0_836 = (u8) temp_r3_823[0];
    if ((s8) temp_r0_836 == -1) {
        var_r0_840 = -1U;
    } else {
        var_r0_840 = __upper_map[(u8) (s8) temp_r0_836];
    }
    if (((s32) var_r0_840 == (s32) var_r6_828) && ((s32) temp_r3_823[1] == 0x5F)) {
        var_r5_825 = 1;
    }
    return var_r5_825;
}
