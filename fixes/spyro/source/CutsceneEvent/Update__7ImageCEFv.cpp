void ImageCE::Update() {
    this->unk40 = M2C_FIELD(&KDSynkerPlayerEvent::updateData, f32 *, 0);
    this->unk44 = (M2C_FIELD(&KDSynkerPlayerEvent::updateData, f32 *, 4) - (f32) M2C_FIELD(&KDSynkerPlayerEvent::updateData, s32 *, 8)) / (f32) M2C_FIELD(&KDSynkerPlayerEvent::updateData, s32 *, 0xC);
}
