s32 RkvTOC::GetAsyncHandle() {
    if ((u8) this->unk70 == 0) {
        this->unk6C = File_Open((const char *) &this->unk0, 1);
    }
    this->unk70 = 0;
    return this->unk6C;
}
