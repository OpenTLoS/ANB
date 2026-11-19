void Character::UpdateMovement() {
    s32 temp_r0_2021;
    u8 temp_r30_2022;
    CharacterDescriptor *temp_r31_2055;
    CharacterDescriptor *temp_r3;

    temp_r30_2022 = EnableCollision(0);
    temp_r0_2021 = this->unk688;
    switch (temp_r0_2021) {                         /* irregular */
    case 0:
        UpdateMovementNormal();
        break;
    case 1:
        UpdateMovementArbitrary();
        break;
    case 2:
        UpdateMovementCustom();
        break;
    }
    UpdateCollisionItems();
    temp_r31_2055 = checked_cast<CharacterDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    temp_r3 = checked_cast<CharacterDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    FindGroundColour(M2C_FIELD(temp_r3, u8 *, 0x74), M2C_FIELD(temp_r31_2055, u8 *, 0x75));
    EnableCollision(temp_r30_2022);
}
