u8 MKGrass_Enable(bool arg0) {
    u8 temp_r0;

    temp_r0 = MKGrass_bEnable[0];
    MKGrass_bEnable[0] = arg0;
    return temp_r0;
}
