void Enemy::SetupEnemyRegion(const MKVector3 &arg0, float arg1) {
    MKVector3 sp28;
    MKVector3 sp18;
    MKVector3 sp8;
    u8 var_r31_6863;
    u8 var_r31_6880;

    this->unk800.SetupRegion(arg0, arg1);
    SetupExclusionRegion();
    var_r31_6863 = 0;
    if (((u8) M2C_FIELD(this, u8 *, 0x8B8) == 2) || (this->unk870.unk40.Get() != NULL)) {
        var_r31_6863 = 1;
    }
    if (var_r31_6863 != 0) {
        sp28 = this->unk870.GetPos();
        var_r31_6880 = 0;
        if (this->unk800.IsPointWithin(sp28) != 0) {
            sp8 = this->unk800.GetRegionPos();
            if ((f32) __fabsf(sp8.unk4 - sp28.unk4) <= 500.0f) {
                var_r31_6880 = 1;
            }
        }
        this->unk870.SetInsideRegion(var_r31_6880);
        sp18 = this->unk870.GetPos();
        this->unk870.SetInsideExclusionRegion(this->unk838.IsPointWithin(sp18));
    }
}
