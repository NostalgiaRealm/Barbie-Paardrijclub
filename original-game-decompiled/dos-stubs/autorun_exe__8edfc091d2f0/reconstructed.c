/* Reconstructed DOS entry, not original authored C or a buildable replacement.
 * Every executable instruction is represented; original DOS segment values remain symbolic.
 * Source SHA256 8edfc091d2f004fc402bffa72170d500302252b1daea7c5b931e03f58548fc1e; file entry0x40. */
void dos_entry(void) {
    DS = CS; /* PUSH CS; POP DS */
    DX = 0x000e;
    AH = 0x09;
    DOS_INT21_print_dollar_terminated(DS, DX); /* "This program cannot be run in DOS mode.\r\r\n" */
    AX = 0x4c01;
    DOS_INT21_terminate_process(/* exit status */ 1);
}
