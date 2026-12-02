f32 MKFFTNormalMap::GetPower(float arg0) {
    f64 exp(f64);
    f32 temp_f0_685;
    f32 temp_f0_695;
    f32 temp_f1_680;
    f32 temp_f2_684;
    f32 temp_f2_697;
    f32 temp_f3_696;
    f32 temp_f4_691;
    f32 temp_f5_689;

    if (arg0 == 0.0f) {
        return 0.0f;
    }
    temp_f1_680 = this->unk5018;
    temp_f2_684 = arg0 * (temp_f1_680 * temp_f1_680);
    temp_f0_685 = temp_f2_684 / this->unk5000;
    temp_f5_689 = arg0 * arg0;
    temp_f4_691 = (f32) exp(-1.0f / (temp_f0_685 * temp_f0_685));
    temp_f0_695 = this->unk500C * this->unk5008;
    temp_f3_696 = this->unk5010 * temp_f4_691;
    temp_f2_697 = arg0 * (arg0 * temp_f5_689);
    return (temp_f3_696 / temp_f2_697) * (f32) exp(-temp_f5_689 * (temp_f0_695 * temp_f0_695));
}
