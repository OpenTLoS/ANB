void MCSelectCardScreen::ClearDisplay() {
    UIMessage m0;
    UIMessage m1;
    UIMessage m2;
    UIMessage m3;
    UIMessage m4;
    UIMessage m5;
    UIMessage m6;
    UIObject *obj;

    obj = (UIObject *) this->unkD8;
    m0.unk0 = 3;
    m0.unk4 = 0;
    obj->Message(&m0);
    obj = (UIObject *) this->unkD4;
    m1.unk0 = 3;
    m1.unk4 = 0;
    obj->Message(&m1);
    obj = (UIObject *) this->unkC8;
    m2.unk0 = 3;
    m2.unk4 = 0;
    obj->Message(&m2);
    obj = (UIObject *) this->unkEC;
    m3.unk0 = 3;
    m3.unk4 = 0;
    obj->Message(&m3);
    obj = (UIObject *) this->unkE8;
    m4.unk0 = 3;
    m4.unk4 = 0;
    obj->Message(&m4);
    obj = (UIObject *) this->unkE4;
    m5.unk0 = 3;
    m5.unk4 = 0;
    obj->Message(&m5);
    obj = (UIObject *) this->unkE4;
    m6.unk0 = 5;
    m6.unk4 = 0;
    obj->Message(&m6);
}
