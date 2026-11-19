void CollisionSphereProperty::Resolve(KDPropertySet *arg0) {
    s8 *temp_r0_233;

    temp_r0_233 = this->unk10;
    if (temp_r0_233 != NULL) {
        this->unk10 = (s8 *) property_cast<KDPositionProperty *, KDProperty *>((KDProperty *) arg0->Find((const char *) temp_r0_233));
    }
}
