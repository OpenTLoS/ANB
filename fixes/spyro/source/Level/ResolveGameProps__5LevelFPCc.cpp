void Level::ResolveGameProps(const char *arg0) {
    if (stricmp((s8 *) this, *(s8 **) pGlobalLV3Name) == 0) {
        ((Level *) (M2C_FIELD(&gb, Level **, 0x32C)))->ResolveGameSpecificProps();
    }
}
