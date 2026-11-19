void MKGrass_SetWindDirection(const MKVector3 &arg0, float arg1) {
    MKVector3 sp8;

    sp8 = Normalise(arg0);
    M2C_FIELD(&MKGrass_windDirection, f32 *, 0) = sp8.unk0;
    M2C_FIELD(&MKGrass_windDirection, f32 *, 4) = sp8.unk4;
    M2C_FIELD(&MKGrass_windDirection, f32 *, 8) = sp8.unk8;
    M2C_FIELD(&MKGrass_windDirection, f32 *, 0xC) = arg1;
}
