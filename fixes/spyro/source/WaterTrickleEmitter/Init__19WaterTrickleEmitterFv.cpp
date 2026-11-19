void WaterTrickleEmitter::Init() {
    MKProp::Init();
    M2C_FIELD(this, u8 *, 0x94) = 0;
    M2C_FIELD(this, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(this, f32 *, 0x80) = 0.0f;
    M2C_FIELD(this, f32 *, 0x88) = 0.0f;
    M2C_FIELD(this, s32 *, 0x84) = 0;
    this->unk8 = (s8 *) this + 0xA0;
    ((Matrix *) ((s8 *) this + 0xA0))->SetIdentity();
    M2C_FIELD(this, f32 *, 0x8C) = 0.0f;
    M2C_FIELD(this, f32 *, 0x90) = 200.0f;
    M2C_FIELD(this, f32 *, 0xE0) = 0.0f;
}
