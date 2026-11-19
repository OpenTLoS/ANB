void PopScissorRect() {
    pScissorRectStack = pScissorRectStack->unk20;
    ApplyScissorRect();
}
