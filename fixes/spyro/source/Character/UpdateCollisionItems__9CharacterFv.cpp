void Character::UpdateCollisionItems() {
    f64 sp60;
    f64 sp58;
    MKVector3 sp48;
    f64 sp40;
    f64 sp38;
    MKVector3 sp28;
    f32 sp20;
    MKVector3 sp18;
    f32 sp10;
    MKVector3 sp8;
    CharacterDescriptor *temp_r3;
    CharacterDescriptor *temp_r3_2;
    CharacterDescriptor *temp_r3_3;
    s32 temp_r0_70;

    temp_r3 = checked_cast<CharacterDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    temp_r0_70 = M2C_FIELD(temp_r3, s32 *, 0x6C);
    switch (temp_r0_70) {                           /* irregular */
    case 0:
        temp_r3_2 = checked_cast<CharacterDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
        sp48 = ((MKVector3 *) &this->unkD0)->operator*(M2C_FIELD(temp_r3_2, f32 *, 0x60));
        sp18.unk0 = this->unk588.unk0 + sp48.unk0;
        sp18.unk4 = this->unk588.unk4 + sp48.unk4;
        this->unk60 = *(f64 *) &sp18;
        sp58 = *(f64 *) &sp18;
        sp20 = this->unk588.unk8 + sp48.unk8;
        this->unk68 = *(f64 *) &sp20;
        sp60 = *(f64 *) &sp20;
        temp_r3_3 = checked_cast<CharacterDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
        sp28 = ((MKVector3 *) &this->unkD0)->operator*(M2C_FIELD(temp_r3_3, f32 *, 0x64));
        sp8.unk0 = this->unk588.unk0 + sp28.unk0;
        sp8.unk4 = this->unk588.unk4 + sp28.unk4;
        this->unk70 = *(f64 *) &sp8;
        sp38 = *(f64 *) &sp8;
        sp10 = this->unk588.unk8 + sp28.unk8;
        this->unk78 = *(f64 *) &sp10;
        sp40 = *(f64 *) &sp10;
        return;
    case 1:
        this->unk60 = *(f64 *) &this->unk588;
        this->unk68 = *(f64 *) &this->unk588.unk8;
        return;
    }
}
