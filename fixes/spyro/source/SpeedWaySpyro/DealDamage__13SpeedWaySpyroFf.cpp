u8 SpeedWaySpyro::DealDamage(float arg0) {
    if (((u8) M2C_FIELD(&gb, u8 *, 0x3B4) != 0) || !(M2C_FIELD(&gb, f32 *, 0x30C) >= this->unk2F8) || !(this->unk98 & 0x20) || (M2C_FIELD(GameData::gameData, f32 *, 0x70) <= 0.0f)) {
        return 0U;
    }
    ((Stat *) &GameData::gameData[0x70])->Add(arg0, 1U);
    this->unk2F8 = M2C_FIELD(&gb, f32 *, 0x30C) + M2C_FIELD((checked_cast<SpeedWaySpyroDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0)), f32 *, 0x18C);
    this->unk2EC = M2C_FIELD(&gb, f32 *, 0x30C);
    return 1U;
}
