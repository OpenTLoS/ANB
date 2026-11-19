extern "C" s32 stricmp(const char *, const char *);
void Tools_PropCreator::LoadDone() {
    MKProp::LoadDone();
    if (stricmp((const char *) Tools_PropCreator_Name, "") == 0) {
        Tools_PropCreator_Name = NULL;
    }
    this->unk4C.Init((const char *) Tools_PropCreator_Name, Tools_PropCreator_Count);
}
