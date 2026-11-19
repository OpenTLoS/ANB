void RadialButtonGroup::Resolve() {
    UIButtonGroup::Resolve();
    SetPositions();
    this->unkF8 = (void **) ui_cast<UIContainer *, UIObject *>(this->unkC->FindChild("Labels"));
}
