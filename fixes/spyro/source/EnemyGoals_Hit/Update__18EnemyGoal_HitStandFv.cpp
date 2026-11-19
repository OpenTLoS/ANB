u8 EnemyGoal_HitStand::Update() {
    MKVector3 sp28;
    f32 height;
    Enemy *temp_r3_1582;
    Enemy *temp_r3_1600;
    Enemy *temp_r3_1612;
    Enemy *temp_r3_1621;

    ActivateIfInactive();
    temp_r3_1582 = this->unkC;
    if ((temp_r3_1582->unkAC8 <= 0.0f) || (((Character *) temp_r3_1582)->HasAnimFinished() != 0)) {
        this->unk8 = 2;
    }
    if (GetPushOutWallNormal(this->unkC, &sp28) != 0) {
        temp_r3_1600 = this->unkC;
        height = temp_r3_1600->GetCollisionHeight();
        temp_r3_1612 = this->unkC;
        temp_r3_1612->unkA0 = sp28.unk0 * height;
        temp_r3_1612->unkA4 = sp28.unk4 * height;
        temp_r3_1612->unkA8 = sp28.unk8 * height;
    } else {
        temp_r3_1621 = this->unkC;
        temp_r3_1621->unkA0 = 0.0f;
        temp_r3_1621->unkA8 = 0.0f;
    }
    return this->unk8;
}
