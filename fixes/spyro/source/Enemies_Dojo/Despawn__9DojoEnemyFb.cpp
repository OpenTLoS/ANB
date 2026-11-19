void DojoEnemy::Despawn(bool arg0) {
    MKVector4 sp8;

    Enemy::Despawn(arg0);
    sp8.unk0 = 1.0f;
    sp8.unk4 = 1.0f;
    sp8.unk8 = 1.0f;
    sp8.unkC = 1.0f;
    this->unkB10->Enable(false, sp8);
}
