/* Reconstructed DOS entry, not original authored C or a buildable replacement.
 * Every executable instruction is represented; original DOS segment values remain symbolic.
 * Source SHA256 8e6361273d4023693458b7d722633f243ad16f1efc0ee2c7e02f17a54794bb0a; file entry0x40. */
void dos_entry(void) {
    DS = CS; /* PUSH CS; POP DS */
    DX = 0x0010;
    AH = 0x09;
    DOS_INT21_print_dollar_terminated(DS, DX); /* "This program must be run under Win32\r\n" */
    AX = 0x4c01;
    DOS_INT21_terminate_process(/* exit status */ 1);
}
