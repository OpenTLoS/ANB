void ZapBreathFX::ButtonReleased() {
    (*(ScorchTrail**)((u8*)this + 0xa00))->EndTrail();
    (*(ScorchTrail**)((u8*)this + 0xa04))->EndTrail();
    this->unkD4 = 0.0f;
    *(f32*)((u8*)this + 0xa08) = 0.0f;
    *(f32*)((u8*)this + 0xa0c) = 0.0f;
}
