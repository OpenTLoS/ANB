void SpyroCynderStrafeState::DodgeLeftRightEnter() {
    Spyro *temp_r4_1303;
    u32 var_r4_1315;

    AnyStateEnter();
    temp_r4_1303 = this->unk10;
    temp_r4_1303->unk428 &= 0xFFFDF7FF;
    if (((InputModifier *) (this->unk10->GetInput()))->GetLeftX() < 0.0f) {
        var_r4_1315 = 0x14;
    } else {
        var_r4_1315 = 0x15;
    }
    this->unk10->SetAnim(var_r4_1315, 0.1f, (Spyro::AnimScriptNode) 0, 4U, 1.0f);
    this->unk10->SetLVEScale(MKVector3::one);
    DodgeLeftRightSetLVEScale();
}
