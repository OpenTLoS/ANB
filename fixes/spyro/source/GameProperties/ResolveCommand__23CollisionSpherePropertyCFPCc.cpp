extern "C" s32 stricmp(const char *, const char *);

s32 CollisionSphereProperty::ResolveCommand(const char *arg0) const {
    s32 temp_r3_213;

    if (stricmp(arg0, "Activate") == 0) {
        return 1;
    }
    temp_r3_213 = stricmp(arg0, "Deactivate") - 1;
    return 2 & ((temp_r3_213 - temp_r3_213) - !M2C_CARRY);
}
