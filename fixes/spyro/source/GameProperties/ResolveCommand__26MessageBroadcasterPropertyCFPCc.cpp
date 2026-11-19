extern "C" s32 stricmp(const char *, const char *);

s32 MessageBroadcasterProperty::ResolveCommand(const char *arg0) const {
    s32 temp_r3_503;

    if (stricmp(arg0, "Activate") == 0) {
        return 1;
    }
    if (stricmp(arg0, "Deactivate") == 0) {
        return 2;
    }
    temp_r3_503 = stricmp(arg0, "Send") - 1;
    return 3 & ((temp_r3_503 - temp_r3_503) - !M2C_CARRY);
}
