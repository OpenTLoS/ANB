void SpyroAirCombatState::TailSweepUpdate() {
    f64 sp30;
    f64 sp28;
    MKVector3 sp18;
    f32 sp10;
    f64 sp8;
    f32 temp_f31_3569;
    f64 temp_f0_3571;

    sp18 = this->unk10->CalcVelTurnDir(2.3999999f);
    temp_f31_3569 = 750.0f * ((KDInput *) (this->unk10->GetInput()))->GetLeftMag();
    temp_f0_3571 = M2C_FIELD(&sp18, f64 *, 0) * (f64) temp_f31_3569;
    sp8 = temp_f0_3571;
    sp28 = temp_f0_3571;
    sp10 = sp18.unk8 * temp_f31_3569;
    sp30 = (f64) sp10;
    UpdateAirStrafe();
    UpdateTailSweepStickToTarget();
    if (this->unk10->unk460.GetHitTarget() != 0) {
        this->unk10->unk460.SetLastTailSweepTarget(this->unk10->unk460.unk20.Get());
    }
    this->unk10->SetDesiredVelocityHoriz(*((MKVector3 *) &sp28), 3800.0f);
    TailSweepComboTransition();
}
