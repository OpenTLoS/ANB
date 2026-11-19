s32 EventMessageProperty::LoadLineInstance(MKIniLine *arg0) {
    s32 temp_r3;

    temp_r3 = ((EventMessage *) (*(u8 **) KDProperty::pInstanceMem + this->unk8))->LoadLine(arg0, (const char *) this->unk10);
    return (u8) temp_r3 != 0;
}
