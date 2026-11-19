void EarthBreathWhirlWinds::Draw() {
    union {
        f64 d[2];
        f32 f[4];
    } col;
    u8 *elem;
    void **cur;
    s32 *src;
    s32 *dst;
    s32 i;

    for (cur = (void **) this->unk4C; (elem = (u8 *) *cur) != NULL; cur++) {
        MKModel_SetWorldMatrix(this->unk50, *(Matrix *) (elem + 0xA0));
        col.f[0] = 1.0f;
        col.f[1] = 1.0f;
        col.f[2] = 1.0f;
        col.f[3] = M2C_FIELD(elem, f32 *, 0xF8);
        {
            MKVector4 color = *(MKVector4 *) col.f;
            MKModel_SetColor(this->unk50, color);
        }
        MKModel_Draw(this->unk50, NULL);
        src = (s32 *) (elem + 0x9C);
        dst = (s32 *) ((u8 *) this->unk54 + 0x5C);
        for (i = 0; i < 8; i++) {
            dst[1] = src[1];
            dst[2] = src[2];
            src += 2;
            dst += 2;
        }
        M2C_FIELD(this->unk54, f64 *, 0x50) = col.d[0];
        M2C_FIELD(this->unk54, f64 *, 0x58) = col.d[1];
        ((void (*)(MKProp *, u8 *, u8 *, f64)) (*(void ***) ((u8 *) this->unk54 + 0x44))[10])(this->unk54, elem + 0xDC, (u8 *) this->unk54 + 0x9C, col.d[0]);
    }
}
