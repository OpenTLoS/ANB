MKHeap *MKCollisionManager::FindTemplate(const char *arg0) {
    s8 *var_r31_485;

    for (var_r31_485 = this->unk24; var_r31_485 != NULL; var_r31_485 = M2C_FIELD(var_r31_485, s8 **, 0x28)) {
        if (stricmp((s8 *) arg0, (MKHeap *) var_r31_485) == 0) {
            return (MKHeap *) var_r31_485;
        }
    }
    return NULL;
}
