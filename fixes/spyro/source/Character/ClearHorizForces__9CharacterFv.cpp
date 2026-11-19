void Character::ClearHorizForces() {
    f32 dot;
    f32 temp_f1_346;

    /* Free operator*(float, const MKVector3 &) (asm: __ml__FfRC9MKVector3). Not declared in headers. */
    MKVector3 operator*(float, const MKVector3 &);

    dot = this->unkA0 * this->unkD0 + this->unkA4 * this->unkD4 + this->unkA8 * this->unkD8;
    temp_f1_346 = (f32) ((u32) (dot < 0.0f));
    if (temp_f1_346 < 0.0f) {
        this->unkA0 = 0.0f;
        this->unkA4 = 0.0f;
        this->unkA8 = 0.0f;
        return;
    }
    *(MKVector3 *) &this->unkA0 = operator*(temp_f1_346, *((MKVector3 *) &this->unkD0));
}
