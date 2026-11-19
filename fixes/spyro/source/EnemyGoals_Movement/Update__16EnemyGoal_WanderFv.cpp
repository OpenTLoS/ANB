u8 EnemyGoal_Wander::Update() {
    ActivateIfInactive();
    ((Enemy *) this->unkC)->unk9E8.Update();
    if ((this->unk10 > 0.0f) && (M2C_FIELD(&gb, f32 *, 0x30C) >= ((Enemy *) this->unkC)->unkA78)) {
        this->unk8 = 2;
    }
    return this->unk8;
}
