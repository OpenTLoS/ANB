void MKView_SetAmbientColor(const MKVector4 &arg0) {
    void UpdateLighting(void);

    M2C_FIELD(&ambientColor, f64 *, 0) = M2C_FIELD(&arg0, f64 *, 0);
    M2C_FIELD(&ambientColor, f64 *, 8) = M2C_FIELD(&arg0, f64 *, 8);
    UpdateLighting();
}
