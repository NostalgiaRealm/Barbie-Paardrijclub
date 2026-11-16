/* Reconstructed DOS entry, not original authored C or a buildable replacement.
 * Every executable instruction is represented; original DOS segment values remain symbolic.
 * Source SHA256 3971345f988af54ff6685e3b024f2a67e6cc511fed658841e954ec70badd5325; file entry0x40. */
void dos_entry(void) {
    DS = CS; /* PUSH CS; POP DS */
    DX = 0x000e;
    AH = 0x09;
    DOS_INT21_print_dollar_terminated(DS, DX); /* "This program cannot be run in DOS mode.\r\r\n" */
    AX = 0x4c01;
    DOS_INT21_terminate_process(/* exit status */ 1);
}
