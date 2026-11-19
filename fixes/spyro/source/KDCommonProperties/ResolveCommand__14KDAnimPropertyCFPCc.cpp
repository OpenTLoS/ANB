extern "C" s32 stricmp(const char *, const char *);

s32 KDAnimProperty::ResolveCommand(const char *arg0) const {
    return stricmp(arg0, "Play") == 0;
}
