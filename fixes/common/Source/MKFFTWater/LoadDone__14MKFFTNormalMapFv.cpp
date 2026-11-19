void MKFFTNormalMap::LoadDone() {
    *(s32 *) &gRandomSeed = this->unk5020;
    BuildWave();
}
