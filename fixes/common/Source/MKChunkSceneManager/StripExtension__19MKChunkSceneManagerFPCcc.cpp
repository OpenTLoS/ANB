MKChunkSceneManager *MKChunkSceneManager::StripExtension(const char *arg0, char arg1) {
    const char *temp_r3_135;

    temp_r3_135 = (const char *) Str_FindChar(arg0, arg1);
    if ((temp_r3_135 != NULL) && (temp_r3_135 != arg0)) {
        return (MKChunkSceneManager *) Str_CopyString(arg0, temp_r3_135 - arg0);
    }
    return (MKChunkSceneManager *) arg0;
}
