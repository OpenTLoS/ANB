static u8 lightDirs[3][0x10];

void *MKView_GetLightDirection(int arg0) {
    return &lightDirs[arg0];
}
