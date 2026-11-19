s32 CollectableSpawnerDescriptor::LoadLine(MKIniLine *arg0) {
    s32 var_r31_706;

    var_r31_706 = 0;
    if (((u8) MKPropDescriptor::LoadLine(arg0) != 0) || ((u8) arg0->LoadString("propName", (const char **) &this->unk60, 0) != 0)) {
        var_r31_706 = 1;
    }
    return var_r31_706;
}
