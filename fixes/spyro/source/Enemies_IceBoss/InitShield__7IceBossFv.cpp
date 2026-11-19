void IceBoss::InitShield() {
    const char *var_r4_3636;

    this->unkEBC = (u32) Tools_GetMatchingSubObjectIndex((SubObjectType) 0, this->unk4, "shield");
    this->unkEC0 = (u32) Tools_GetMatchingSubObjectIndex((SubObjectType) 1, this->unk4, "shield");
    this->unkEC4 = 5;
    this->unkEC8 = 0;
    this->unkEC9 = 0;
    this->unkECC = 0.0f;
    if (IsIceKing() != 0) {
        var_r4_3636 = "IceBossArmour_Shield";
    } else {
        var_r4_3636 = "ElecKingArmour_Shield";
    }
    this->unkED0 = checked_cast<Shatterable *, MKProp>(gMK->CreateProp(var_r4_3636));
}
