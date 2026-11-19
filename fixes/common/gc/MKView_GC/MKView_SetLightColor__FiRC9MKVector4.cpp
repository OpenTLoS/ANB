static u8 lightColors[3][0x10];

void MKView_SetLightColor(int arg0, const MKVector4 &arg1) {
    void UpdateLighting(void);

    M2C_FIELD(&lightColors[arg0], f64 *, 0) = M2C_FIELD(&arg1, f64 *, 0);
    M2C_FIELD(&lightColors[arg0], f64 *, 8) = M2C_FIELD(&arg1, f64 *, 8);
    UpdateLighting();
}
