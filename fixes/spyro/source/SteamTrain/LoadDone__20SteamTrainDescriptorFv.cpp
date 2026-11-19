void SteamTrainDescriptor::LoadDone() {
    GamePropDescriptor::LoadDone();
    M2C_FIELD(this, void **, 0xe4) = ((MKAnimScript *) this->unk34)->GetAnim("idle01");
    M2C_FIELD(this, s32 *, 0xe8) = (s32) Tools_GetMatchingSubObjectIndex((SubObjectType) 0, this->unk2C, "Engine_damaged");
    M2C_FIELD(this, s32 *, 0xec) = (s32) Tools_GetMatchingSubObjectIndex((SubObjectType) 0, this->unk2C, "Guard_F_R_damaged");
    M2C_FIELD(this, s32 *, 0xf0) = (s32) Tools_GetMatchingSubObjectIndex((SubObjectType) 0, this->unk2C, "Pipe_damaged");
    M2C_FIELD(this, s32 *, 0xf4) = (s32) Tools_GetMatchingSubObjectIndex((SubObjectType) 0, this->unk2C, "Piston_R_damaged");
    M2C_FIELD(this, s32 *, 0xf8) = (s32) Tools_GetMatchingSubObjectIndex((SubObjectType) 0, this->unk2C, "spike_01_damaged");
}
