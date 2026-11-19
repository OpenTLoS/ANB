void CynderBossGoal_FlyAlongWaypoints::Activate() {
    Character *temp_r3_10524;
    Character *temp_r3_10528;
    Character *temp_r4_10544;

    this->unk8 = 0;
    temp_r3_10524 = this->unkC;
    temp_r3_10524->unk6B5 &= ~0x20;
    temp_r3_10528 = this->unkC;
    temp_r3_10528->unk6B5 |= 0x10;
    this->unkC->SetMovementType((CharacterMoveType) 2);
    this->unk18 = 0;
    ((AITargetData *) ((u8 *) this->unkC + 0x8C0))->Set(*(MKVector3 *) (this->unk10 + (this->unk18 * 0x10)), 1U);
    temp_r4_10544 = this->unkC;
    ((AITargetData *) ((u8 *) temp_r4_10544 + 0x8C0))->Update(temp_r4_10544->unk588);
    ((Cynder *) this->unkC)->EnableFlyingRotation(1U);
    ((Enemy *) this->unkC)->SetAnim((AnimSequenceType) 0xA, 0xDE, 0, 0.15f, 0U, 0U);
}
