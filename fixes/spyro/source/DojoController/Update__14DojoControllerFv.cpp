void *DojoController::Update() {
    if (M2C_FIELD(&gb, f32 *, 0x30C) > 0.0f) {
        this->unk360.Update(this, 0);
    }
    if (((u8) this->unk7F0 != 0) && (M2C_FIELD(&gb, f32 *, 0x30C) >= this->unk39C)) {
        this->unk7F0 = 0;
        this->unk7EC = PhrasePlayer_PlayEvent((const char *) &this->unk7F1);
    }
    return MKProp::Update();
}
