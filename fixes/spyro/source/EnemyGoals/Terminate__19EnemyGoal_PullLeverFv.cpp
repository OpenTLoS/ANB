void EnemyGoal_PullLever::Terminate() {
    Targetable *target;
    if (this->unk10.Get() != NULL) {
        target = this->unk10.Get();
        checked_cast<Lever *, MKProp>(M2C_FIELD(*(s8 **) target, MKProp *(**)(Targetable *), 0x8)(target))->Release();
    }
    this->unk8 = 1;
}
