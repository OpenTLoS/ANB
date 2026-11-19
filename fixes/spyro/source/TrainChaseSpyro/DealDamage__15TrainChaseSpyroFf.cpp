u8 TrainChaseSpyro::DealDamage(float arg0) {
    if ((((KDStateMachine<TrainChaseSpyro> *) &this->unk260)->GetState() == 3) || (M2C_FIELD(GameData::gameData, f32 *, 0x70) <= 0.0f)) {
        return 0U;
    }
    if ((u8) M2C_FIELD(&gb, u8 *, 0x3B4) == 0) {
        ((Stat *) &GameData::gameData[0x70])->Add(arg0, 1U);
    }
    this->unk730 = M2C_FIELD(&gb, f32 *, 0x30C);
    return 1U;
}
