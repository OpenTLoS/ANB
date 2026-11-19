void HideSpecialSubObjectsInternal(MKModel *arg0) {
    s16 count;
    s32 i;
    u16 idx;

    if (arg0 != NULL) {
        count = MKModel_GetNmbrOfSubObjects(arg0, (SubObjectType) 0);
        for (i = 0; (u16) i < count; i++) {
            idx = (u16) i;
            if (strnicmp((const char *) (MKModel_GetSubObjectName(arg0, (SubObjectType) 0, idx) + 5), "_LOD", 4) == 0) {
                MKModel_EnableSubObject(arg0, (SubObjectType) 0, idx, 0U, 1U);
            }
        }
    }
}
