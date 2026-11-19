s32 MeleeTrailsDescriptor::LoadLine(MKIniLine *arg0) {
    const char *sp8;

    if (((u8) arg0->IsField("mtdFile") != 0) && ((u8) arg0->AsString(0, &sp8) != 0)) {
        strncpy((char *) this + 0xE8, sp8, 0x40U);
        *(s8 *) ((char *) this + 0x127) = 0;
    }
    return GamePropDescriptor::LoadLine(arg0);
}
