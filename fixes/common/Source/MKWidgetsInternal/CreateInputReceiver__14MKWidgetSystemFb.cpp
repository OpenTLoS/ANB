void MKWidgetSystem::CreateInputReceiver(bool arg0) {
    if (arg0 != 0) {
        this->unk78 = MKInputReceiver_Create((bool (*)(MKInputEvent *, void *)) SystemReceiverCallback, -1, 4, this);
        return;
    }
    MKInputReceiver_Destroy(this->unk78);
}
