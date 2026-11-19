void EventMessageProperty::Command(int arg0) {
    u8 *temp_r4;

    if (arg0 == 1) {
        temp_r4 = *(u8 **) KDProperty::pInstanceMem;
        ((EventMessage *) (temp_r4 + this->unk8))->Send((MKProp *) temp_r4);
    } else {
    }
}
