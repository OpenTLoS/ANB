void MKDistanceLevelChunk::PostDrawWater() {
    MKFFTWater *temp_r5_3116;
    u16 *temp_r4_3119;

    temp_r5_3116 = M2C_FIELD(this, MKFFTWater **, 0x98);
    if (temp_r5_3116 != NULL) {
        temp_r4_3119 = M2C_FIELD(this, u16 **, 0x9C);
        if (*temp_r4_3119 != 0) {
            temp_r5_3116->PostDrawOcean(temp_r4_3119);
        }
    }
}
