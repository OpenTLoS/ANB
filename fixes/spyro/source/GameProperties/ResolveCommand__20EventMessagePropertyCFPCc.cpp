extern "C" s32 stricmp(const char *, const char *);

s32 EventMessageProperty::ResolveCommand(const char *arg0) const {
    return stricmp(arg0, "Send") == 0;
}
