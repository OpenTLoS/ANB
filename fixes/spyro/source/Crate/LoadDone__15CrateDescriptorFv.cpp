#pragma dont_inline on
void CrateDescriptor::LoadDone() {
    GamePropDescriptor::LoadDone();
    MKModel_RefPointExists(this->unk2C, (const char *) CRATE_REF_TARGET, (int *) ((u8 *) this + 0x108));
    *(f32 *) ((u8 *) this + 0x114) = ((MKVector3 *) (MKModel_GetBoundingVolume(this->unk2C, (SubObjectType) 0, -1)))->Magnitude();
    *(f32 *) ((u8 *) this + 0x118) = 0.1f * *(f32 *) ((u8 *) this + 0x114);
    if (*(u8 *) ((u8 *) this + 0x1B8) != 0) {
        this->unkC |= 0x40;
    }
    ((ShatterObjectDescriptor *) ((u8 *) this + 0x128))->LoadDone(this->unk2C, (const char *) this->unk0);
}
#pragma dont_inline reset
