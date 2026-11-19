void Spyro::OnStateChange(int arg0, int arg1) {
    OnStateChange();
    if (this->unk54.GetMedium(arg1) != 0U) {
        SetMedium((Spyro::Medium) (s32) this->unk54.GetMedium(arg1));
    }
}
