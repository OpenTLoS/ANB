void TrainChaseSpyro::UpdateCartPosition() {
    f64 sp20;
    f64 sp18;
    MKVector3 sp8;
    TrainTrack *temp_r3_4083;
    f32 var_f1_4095;

    temp_r3_4083 = checked_cast<TrainTrack *, MKProp>(MKSceneManager::PropResolver_Resolve((s32) this->unk1F8));
    if (temp_r3_4083 != NULL) {
        sp8 = temp_r3_4083->GetTrackZAxis(0, this->unkE0);
        *(f64 *) &sp18 = *(f64 *) &sp8;
        var_f1_4095 = *(f32 *) ((u8 *) &sp18 + 0x4);
        *(f64 *) &sp20 = *(f64 *) &sp8.unk8;
        if (var_f1_4095 >= 1.0f) {
            var_f1_4095 = 1.0f;
        } else if (var_f1_4095 <= -1.0f) {
            var_f1_4095 = -1.0f;
        }
        this->unkE0 += gUpdateTimeDelta * (this->unkD4 * ((0.5f * ((f32) asin(var_f1_4095) / 1.5707964f)) + 1.0f));
        this->unkE0 -= this->unk744;
    }
}
