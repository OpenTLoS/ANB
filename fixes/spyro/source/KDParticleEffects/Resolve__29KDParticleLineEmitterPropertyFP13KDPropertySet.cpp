void KDParticleLineEmitterProperty::Resolve(KDPropertySet *arg0) {
    s8 *temp_r4;

    KDParticleEmitterProperty::Resolve(arg0);
    temp_r4 = M2C_FIELD(this, s8 **, 0x24);
    if (temp_r4 != NULL) {
        M2C_FIELD(this, void **, 0x28) = (void *) property_cast<KDPathProperty *, KDProperty *>((KDProperty *) arg0->Find((const char *) temp_r4));
    }
}
