extern "C" s32 stricmp(s8 *, const char *);

KDSynkerPlayerEvent *KDSP_Events::CreateEvent(const char *arg0) {
    KDSynkerPlayerEventCreationTable *var_r31_364;

    var_r31_364 = this->unk24;
    while ((u32) var_r31_364->unk0 != 0) {
        if (stricmp((s8 *) var_r31_364->unk0, arg0) == 0) {
            return M2C_FIELD(var_r31_364, KDSynkerPlayerEvent *(**)(), 4)();
        }
        var_r31_364 = (KDSynkerPlayerEventCreationTable *) ((s8 *) var_r31_364 + 8);
    }
    return NULL;
}
