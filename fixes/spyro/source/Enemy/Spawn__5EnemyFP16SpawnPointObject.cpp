s32 Enemy::Spawn(SpawnPointObject *arg0) {
    SpawnerObject *temp_r6_5545;
    SpawnPointRef *var_r5_5532;

    var_r5_5532 = NULL;
    if ((u8) arg0->unk50 == 1) {
        var_r5_5532 = (SpawnPointRef *) &arg0->unk10;
    }
    this->unkA44 = arg0->unk4;
    temp_r6_5545 = arg0->unk0;
    this->unk18 = temp_r6_5545->unk18;
    this->unkA48 = (s32) arg0;
    if ((u8) this->Spawn((const Matrix *) &arg0->unk10, var_r5_5532) != 0) {
        return 1;
    }
    this->unkA48 = 0;
    this->unkA44 = NULL;
    Disable();
    return 0;
}
