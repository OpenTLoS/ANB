void Spyro::SetInvincibilityTimeOut(float arg0) {
    this->unk3DC = M2C_FIELD(&gb, f32 *, 0x30C) + arg0;
}
