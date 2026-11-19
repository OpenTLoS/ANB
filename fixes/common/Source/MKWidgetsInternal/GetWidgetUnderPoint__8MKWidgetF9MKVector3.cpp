MKWidget * MKWidget::GetWidgetUnderPoint(MKVector3 arg0) {
    if (IsFlagSet(2U) != 0) {
        return TestPoint(&arg0);
    }
    return NULL;
}
