/* Reconstructed DOS entry, not original authored C or a buildable replacement.
 * Every executable instruction is represented; original DOS segment values remain symbolic.
 * Source SHA256 044c41ce4e03bc0a45c9b5361e8a4b47a317a65b9491fe91db96880ae73db122; file entry0x40. */
void dos_entry(void) {
    DS = CS; /* PUSH CS; POP DS */
    DX = 0x0010;
    AH = 0x09;
    DOS_INT21_print_dollar_terminated(DS, DX); /* "This program must be run under Win32\r\n" */
    AX = 0x4c01;
    DOS_INT21_terminate_process(/* exit status */ 1);
}
