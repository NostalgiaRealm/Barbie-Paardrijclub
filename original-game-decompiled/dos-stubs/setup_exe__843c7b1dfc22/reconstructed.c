/* Reconstructed DOS entry, not original authored C or a buildable replacement.
 * Every executable instruction is represented; original DOS segment values remain symbolic.
 * Source SHA256 843c7b1dfc2296abea88ca8c4b73e01601f86adfeb56134bfee7965fe6c4c667; file entry0x40. */
void dos_entry(void) {
    DS = CS; /* PUSH CS; POP DS */
    DX = 0x0010;
    AH = 0x09;
    DOS_INT21_print_dollar_terminated(DS, DX); /* "This program must be run under Win32\r\n" */
    AX = 0x4c01;
    DOS_INT21_terminate_process(/* exit status */ 1);
}
