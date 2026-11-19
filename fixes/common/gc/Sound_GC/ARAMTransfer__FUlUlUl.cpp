void ARAMTransferCallback(unsigned long);
void ARAMTransfer(unsigned long arg0, unsigned long arg1, unsigned long arg2) {
    ARQRequest sp20 __attribute__((aligned(32)));

    if (arg0 >= 0x80000000U) {
        DCStoreRange((void *) arg0, arg2);
    }
    transferComplete = 0;
    ARQPostRequest(&sp20, 1U, arg0 < 0x80000000U, 0U, arg0, arg1, arg2, ARAMTransferCallback);
    do {

    } while ((u8) transferComplete == 0);
}
