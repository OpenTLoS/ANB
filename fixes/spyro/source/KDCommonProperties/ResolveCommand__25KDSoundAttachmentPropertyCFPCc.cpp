extern "C" s32 stricmp(const char *, const char *);

s32 KDSoundAttachmentProperty::ResolveCommand(const char *arg0) const {
    if (stricmp(arg0, "play") == 0) {
        return 1;
    }
    return stricmp(arg0, "stop") == 0 ? 2 : 0;
}
