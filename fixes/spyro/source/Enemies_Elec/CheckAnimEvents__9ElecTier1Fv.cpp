void ElecTier1::CheckAnimEvents() {
    MKCollisionResult spC8;
    f64 spC0;
    f64 spB8;
    f64 spB0;
    f64 spA8;
    f64 spA0;
    f64 sp98;
    f64 sp90;
    f64 sp88;
    f64 sp80;
    f64 sp78;
    f64 sp70;
    f64 sp68;
    MKVector3 sp58;
    f32 sp50;
    f32 sp4C;
    f32 sp48;
    f32 sp40;
    f64 sp38;
    f32 sp30;
    f32 sp2C;
    f32 sp28;
    f32 sp20;
    f64 sp18;
    f32 sp10;
    f64 sp8;
    f64 temp_f0_1764;

    if ((((MKAnimScript *) this->unk630)->CheckEvent(0x16) != 0) && ((SlimeTrailFX *) this->unkB10 != NULL)) {
        sp28 = 0.0f;
        sp2C = -100.0f;
        sp30 = 0.0f;
        spB8 = this->unkB18;
        sp78 = (f64) sp28;
        spC0 = this->unkB20;
        sp80 = (f64) sp30;
        sp18 = spB8 + sp78;
        sp50 = 0.0f;
        sp48 = 0.0f;
        sp4C = 100.0f;
        sp20 = (f32) spC0 + (f32) sp80;
        sp98 = (f64) sp48;
        sp88 = sp18;
        sp90 = (f64) sp20;
        spA0 = (f64) sp50;
        temp_f0_1764 = spB8 + sp98;
        sp38 = temp_f0_1764;
        spA8 = temp_f0_1764;
        sp40 = (f32) spC0 + (f32) spA0;
        spB0 = (f64) sp40;
        if (MKCollision_RayCollide(*((MKVector3 *) &spA8), *((MKVector3 *) &sp88), &spC8, (MKCollisionMode) 7, 0x08000000) != 0) {
            sp58 = MKVector(0.0f, 5.0f, 0.0f);
            sp8 = (*(f64 *) &spC8) + (*(f64 *) &sp58);
            sp68 = sp8;
            sp10 = spC8.unk8 + sp58.unk8;
            spB8 = sp8;
            sp70 = (f64) sp10;
            spC0 = (f64) sp10;
        }
        this->unkB18 = spB8;
        this->unkB20 = spC0;
        this->unkB10->UpdatePos((MKVector3 *) &this->unkB18, *(MKVector3 *) ((u8 *) this->unk8 + 0x10));
    }
    Enemy::CheckAnimEvents();
}
