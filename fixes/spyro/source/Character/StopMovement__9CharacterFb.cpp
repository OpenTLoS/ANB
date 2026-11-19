void Character::StopMovement(bool arg0) {
    MKVector3 sp8;
    f32 temp_f1_1240;

    /* Free operator*(float, const MKVector3 &) (asm: __ml__FfRC9MKVector3). Not declared in headers. */
    MKVector3 operator*(float, const MKVector3 &);

    this->unk68C = 0.0f;
    if (arg0 != 0) {
        this->unk69C = 0.0f;
        this->unk6A0 = 0.0f;
    }
    temp_f1_1240 = (this->unk5A0 * this->unkD8) + ((this->unk598 * this->unkD0) + (this->unk59C * this->unkD4));
    if (temp_f1_1240 < 0.0f) {
        sp8 = operator*(temp_f1_1240, *((MKVector3 *) &this->unkD0));
        *(MKVector3 *) &M2C_FIELD(this, f32 *, 0x598) = sp8;
    } else {
        this->unk598 = 0.0f;
        this->unk59C = 0.0f;
        this->unk5A0 = 0.0f;
    }
    ClearHorizForces();
}
