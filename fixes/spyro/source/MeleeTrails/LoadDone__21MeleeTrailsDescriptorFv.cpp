void MeleeTrailsDescriptor::LoadDone() {
    GamePropDescriptor::LoadDone();
    InitMeleeTrailData((char *) this + 0xE8);
}
