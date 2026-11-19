void CynderBossGoal_HoverAttack::Activate() {
    AnimSequence *temp_r4_386;
    Cynder *temp_r3_367;
    Cynder *temp_r3_382;

    this->unk8 = 0;
    M2C_FIELD(this->unkC, u8 *, 0xCB0) = 1;
    temp_r3_367 = this->unkC;
    temp_r3_367->unk6B5 |= 0x10;
    ((Character *) this->unkC)->StopMovement(1U);
    ((Character *) this->unkC)->SetMovementType((CharacterMoveType) 2);
    if (((Enemy *) this->unkC)->SelectAttack(0x10, 0x49) != 0) {
        temp_r3_382 = this->unkC;
        temp_r4_386 = temp_r3_382->unkA20->unk0;
        ((Enemy *) temp_r3_382)->SetAnim(temp_r4_386, (AnimTransition *) temp_r4_386, 0.15f, 0U);
    }
}
