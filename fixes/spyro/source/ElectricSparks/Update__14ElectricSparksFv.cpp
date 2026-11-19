void ElectricSparks::Update() {
    void **var_r6;
    void **temp_r4;
    void *temp_r4_439;
    void *temp_r5;
    f32 life;
    f32 dvx;
    f32 dvy;
    f32 dvz;

    var_r6 = (void **) this->unk4C;
    while (var_r6 != NULL && *var_r6 != NULL) {
        temp_r4_439 = *var_r6;
        life = M2C_FIELD(temp_r4_439, f32 *, 0x34) - gUpdateTimeDelta;
        if (life >= 0.35f) {
            life = 0.35f;
        }
        if (life <= 0.0f) {
            life = 0.0f;
        }
        M2C_FIELD(temp_r4_439, f32 *, 0x34) = life;
        if (M2C_FIELD(temp_r4_439, f32 *, 0x34) == 0.0f) {
            temp_r4 = (void **) this->unk4C;
            this->unk4C = (void *) (temp_r4 + 1);
            temp_r5 = *temp_r4;
            *temp_r4 = *var_r6;
            *var_r6 = temp_r5;
        } else {
            M2C_FIELD(temp_r4_439, f32 *, 0x14) = (2.0f * (-980.0f * gUpdateTimeDelta)) + M2C_FIELD(temp_r4_439, f32 *, 0x14);
            dvx = M2C_FIELD(temp_r4_439, f32 *, 0x10) * gUpdateTimeDelta;
            dvy = M2C_FIELD(temp_r4_439, f32 *, 0x14) * gUpdateTimeDelta;
            dvz = M2C_FIELD(temp_r4_439, f32 *, 0x18) * gUpdateTimeDelta;
            M2C_FIELD(temp_r4_439, f32 *, 0x0) = M2C_FIELD(temp_r4_439, f32 *, 0x0) + dvx;
            M2C_FIELD(temp_r4_439, f32 *, 0x4) = M2C_FIELD(temp_r4_439, f32 *, 0x4) + dvy;
            M2C_FIELD(temp_r4_439, f32 *, 0x8) = M2C_FIELD(temp_r4_439, f32 *, 0x8) + dvz;
        }
        var_r6 += 1;
    }
}
