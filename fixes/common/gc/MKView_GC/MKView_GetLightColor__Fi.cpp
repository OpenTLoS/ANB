static u8 lightColors[3][0x10];

void *MKView_GetLightColor(int arg0) {
    return &lightColors[arg0];
}
