void *KDSP_Actor::FindActorPath(const char *arg0) {
    s32 var_r30_2607;
    s32 var_r31_2608;

    for (var_r30_2607 = 0, var_r31_2608 = 0; var_r30_2607 < (s32) this->unk68; var_r30_2607++, var_r31_2608 += 0x30) {
        if (stricmp(*(s8 **) (((u8 *) this->unk6C) + var_r31_2608), (s8 *) arg0) == 0) {
            return ((u8 *) this->unk6C) + var_r31_2608;
        }
    }
    return NULL;
}
