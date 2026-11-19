void EnemyGoal_PullLever::Activate() {
    Targetable *target;

    this->unk8 = 0;
    this->unkC->StopMovement(1U);
    ((Enemy *) this->unkC)->SetAnim((AnimSequenceType) 0x12, 0xC8, 0, 0.15f, 0U, 0U);
    if (this->unk10.Get() != NULL) {
        target = this->unk10.Get();
        checked_cast<Lever *, MKProp>(M2C_FIELD(*(s8 **) target, MKProp *(**)(Targetable *), 0x8)(target))->Pull();
    }
}
