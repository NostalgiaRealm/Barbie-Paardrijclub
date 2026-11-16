/* Reconstructed DOS entry, not original authored C or a buildable replacement.
 * Every executable instruction is represented; original DOS segment values remain symbolic.
 * Source SHA256 05f60a5d3f71b7befa3186ed2d6c5f4fc3088efd778e8321570922c104977ff8; file entry0x40. */
void dos_entry(void) {
    DS = CS; /* PUSH CS; POP DS */
    DX = 0x000e;
    AH = 0x09;
    DOS_INT21_print_dollar_terminated(DS, DX); /* "This program cannot be run in DOS mode.\r\r\n" */
    AX = 0x4c01;
    DOS_INT21_terminate_process(/* exit status */ 1);
}
