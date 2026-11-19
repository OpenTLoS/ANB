void MKFFTBaseType::LoadDone() {
    if ((s8 *) pSkyMapName != NULL) {
        this->unk5048 = (MKMaterial *) MKMaterial_Create((const char *) pSkyMapName);
    }
    this->unk10.LoadDone();
}
