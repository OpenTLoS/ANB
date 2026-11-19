MKVector3 TrainChaseSpyro::GetEffectsVelocity() {
    MKVector3 result;
    void *temp_r5;
    f32 dx;
    f32 dy;
    f32 dz;

    temp_r5 = (u8 *) M2C_FIELD(this, void **, 0x8) + 0x30;
    dx = M2C_FIELD(temp_r5, f32 *, 0) - M2C_FIELD(this, f32 *, 0x1E8);
    dy = M2C_FIELD(temp_r5, f32 *, 4) - M2C_FIELD(this, f32 *, 0x1EC);
    dz = M2C_FIELD(temp_r5, f32 *, 8) - M2C_FIELD(this, f32 *, 0x1F0);
    M2C_FIELD(&result, f32 *, 0) = dx * 40.0f;
    M2C_FIELD(&result, f32 *, 4) = dy * 40.0f;
    M2C_FIELD(&result, f32 *, 8) = dz * 40.0f;
    return result;
}
