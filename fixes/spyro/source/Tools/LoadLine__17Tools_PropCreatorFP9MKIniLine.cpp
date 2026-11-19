s32 Tools_PropCreator::LoadLine(MKIniLine *arg0) {
    s32 var_r31_1318;

    var_r31_1318 = 0;
    if ((((u8) MKProp::LoadLine(arg0)) != 0) || ((u8) arg0->LoadInt("createPropCount", (int *) &Tools_PropCreator_Count, 0) != 0) || ((u8) arg0->LoadString("createPropName", (const char **) &Tools_PropCreator_Name, 0) != 0)) {
        var_r31_1318 = 1;
    }
    return var_r31_1318;
}
