void Enemy::Armour_SetDefaults() {
    s32 var_r30_1842;
    s32 var_r31_1843;

    var_r30_1842 = 0;
    var_r31_1843 = 0;
    goto check;
body:
    MKModel_EnableSubObject(this->unk4, (SubObjectType) 0, *(s32 *) ((u8 *) this->unkA38->unk238 + var_r31_1843), 1U, 1U);
    var_r30_1842 += 1;
    var_r31_1843 += 4;
check:
    if (var_r30_1842 < this->unkA38->unk234) {
        goto body;
    }
}
