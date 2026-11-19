void MKWidget::Draw(MKWidgetRenderContext arg0) {
    if (IsFlagSet(2U) != 0) {
        Render(&arg0);
    }
}
