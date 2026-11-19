void MessageBroadcasterProperty::ResolveInstance() {
    u8 *temp_r4;

    temp_r4 = *(u8 **) KDProperty::pInstanceMem;
    *(temp_r4 + this->unk8) = 0;
}
