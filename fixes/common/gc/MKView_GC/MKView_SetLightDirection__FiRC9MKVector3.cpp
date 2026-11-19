static u8 lightDirs[3][0x10];

void MKView_SetLightDirection(int arg0, const MKVector3 &arg1) {
    void UpdateLighting(void);

    M2C_FIELD(&lightDirs[arg0], f64 *, 0) = M2C_FIELD(&arg1, f64 *, 0);
    M2C_FIELD(&lightDirs[arg0], f64 *, 8) = M2C_FIELD(&arg1, f64 *, 8);
    UpdateLighting();
}
