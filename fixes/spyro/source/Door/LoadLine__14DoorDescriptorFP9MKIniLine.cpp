s32 DoorDescriptor::LoadLine(MKIniLine *arg0) {
    bool sp8;

    if ((u8) GamePropDescriptor::LoadLine(arg0) != 0) {
        return 1;
    }
    if ((u8) arg0->LoadBool("disableCollideOnOpen", &sp8, 0) != 0) {
        M2C_FIELD(this, u8 *, 0xF4) = sp8;
        return 1;
    }
    return 0;
}
