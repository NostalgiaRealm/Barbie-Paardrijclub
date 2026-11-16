/* Reconstructed DOS entry, not original authored C or a buildable replacement.
 * Every executable instruction is represented; original DOS segment values remain symbolic.
 * Source SHA256 08611a98e2003a99089b466e75a318d77dea8ba8240bd990959a91f9bdad056d; file entry0x40. */
void dos_entry(void) {
    DS = CS; /* PUSH CS; POP DS */
    DX = 0x0010;
    AH = 0x09;
    DOS_INT21_print_dollar_terminated(DS, DX); /* "This program must be run under Win32\r\n" */
    AX = 0x4c01;
    DOS_INT21_terminate_process(/* exit status */ 1);
}
