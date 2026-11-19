void EnemyGoal_HitFall::Terminate() {
    MKVector3 sp8;
    Enemy *temp_r3_1686;
    Enemy *temp_r3_1690;
    Enemy *temp_r3_1698;
    Enemy *temp_r3_1702;
    Enemy *temp_r3_1713;
    Enemy *temp_r4_1706;
    Enemy *temp_r5_1694;
    struct Bits0x6b5 {
        u8 b0 : 2;
        u8 flag : 1;
        u8 b1 : 3;
        u8 f1 : 1;
        u8 f0 : 1;
    };

    temp_r3_1686 = this->unkC;
    ((Bits0x6b5 *) ((u8 *) temp_r3_1686 + 0x6b5))->flag = 1;
    temp_r3_1690 = this->unkC;
    temp_r3_1690->unkA0 = 0.0f;
    temp_r3_1690->unkA4 = 0.0f;
    temp_r3_1690->unkA8 = 0.0f;
    temp_r5_1694 = this->unkC;
    temp_r5_1694->unk5E4 = M2C_FIELD(temp_r5_1694->unk5D8, f32 *, 8);
    temp_r3_1698 = this->unkC;
    ((Bits0x6b5 *) ((u8 *) temp_r3_1698 + 0x6b5))->f1 = 0;
    temp_r3_1702 = this->unkC;
    ((Bits0x6b5 *) ((u8 *) temp_r3_1702 + 0x6b5))->f0 = 0;
    temp_r4_1706 = this->unkC;
    if (temp_r4_1706->unkAC8 > 0.0f) {
        sp8 = temp_r4_1706->unk800.GetRegionPos();
        temp_r3_1713 = this->unkC;
        if ((f32) __fabsf(sp8.unk4 - temp_r3_1713->unk588.unk4) > 100.0f) {
            temp_r3_1713->SetupEnemyRegion(temp_r3_1713->unk588, 1000.0f);
        }
    }
    this->unk8 = 1;
}
