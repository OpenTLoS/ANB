u8 Spyro::IsInvincible() {
    if ((!(M2C_FIELD(&gb, f32 *, 0x30C) >= this->unk3DC) && ((u8) M2C_FIELD(&gb, u8 *, 0x3B4) == 0)) || (this->unk428 & 0x4000)) {
        return 1U;
    }
    return 0U;
}
