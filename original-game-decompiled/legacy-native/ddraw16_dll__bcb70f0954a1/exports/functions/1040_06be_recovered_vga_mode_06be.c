
/* ==== recovered_vga_mode_06be @ 1040:06be ==== 
 * signature: undefined __cdecl16near recovered_vga_mode_06be(void)
 * body: 1040:06be-1040:06e7
 * note: BIOS INT10 and VGA OUT register sequence ends RET at06e7. Analyst recovery name; not an authored symbol.
 */

/* BIOS INT10 and VGA OUT register sequence ends RET at06e7. Analyst recovery name; not an authored
   symbol. */

undefined4 __cdecl16near recovered_vga_mode_06be(void)

{
  code *pcVar1;
  
                    /* BIOS INT10 and VGA OUT register sequence ends RET at06e7 */
  DAT_1060_052c = 0;
  DAT_1060_052e = 0;
  pcVar1 = (code *)swi(0x10);
  (*pcVar1)();
  out(0x3c4,0x604);
  out(0x3d4,0xe317);
  out(0x3d4,0x14);
  return 0x3d40014;
}


