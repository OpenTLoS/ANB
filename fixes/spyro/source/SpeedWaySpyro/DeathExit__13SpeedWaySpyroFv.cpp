void SpeedWaySpyro::DeathExit() {
    if (!(this->unk18 & 0x80000000)) {
        this->unk2D8 = M2C_FIELD(&MKVector3::zero, f64 *, 0);
        M2C_FIELD(this, f64 *, 0x2E0) = (f64) M2C_FIELD(&MKVector3::zero, f64 *, 8);
        this->unk8B0 = 0;
        this->unk8C4 = PhrasePlayer_PlayEvent("WhenSpyroRespawns");
    }
}
