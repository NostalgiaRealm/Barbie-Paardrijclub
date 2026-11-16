
/* ==== recovered_vga_mode_06f0 @ 1040:06f0 ==== 
 * signature: undefined __cdecl16near recovered_vga_mode_06f0(void)
 * body: 1040:06f0-1040:0732
 * note: BIOS/VGA routine loads register words from tables06e8/06ea; RET0732. Analyst recovery name; not an authored symbol.
 */

/* BIOS/VGA routine loads register words from tables06e8/06ea; RET0732. Analyst recovery name; not
   an authored symbol. */

void __cdecl16near recovered_vga_mode_06f0(void)

{
  undefined2 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 unaff_CS;
  
                    /* BIOS/VGA routine loads register words from tables06e8/06ea; RET0732 */
  DAT_1060_052c = 0;
  DAT_1060_052e = 0;
  pcVar2 = (code *)swi(0x10);
  (*pcVar2)();
  pcVar2 = (code *)swi(0x10);
  (*pcVar2)();
  iVar3 = 3;
  puVar4 = (undefined2 *)0x6ea;
  do {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    out(0x3d4,*puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 1;
  puVar4 = (undefined2 *)0x6e8;
  do {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    out(0x3c4,*puVar1);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


