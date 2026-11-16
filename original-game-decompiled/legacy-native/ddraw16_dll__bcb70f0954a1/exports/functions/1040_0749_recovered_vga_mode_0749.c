
/* ==== recovered_vga_mode_0749 @ 1040:0749 ==== 
 * signature: undefined __cdecl16near recovered_vga_mode_0749(void)
 * body: 1040:0749-1040:07bb
 * note: VGA register loop loads table0735; clears video memory; RET07bb. Analyst recovery name; not an authored symbol.
 */

/* VGA register loop loads table0735; clears video memory; RET07bb. Analyst recovery name; not an
   authored symbol. */

void __cdecl16near recovered_vga_mode_0749(void)

{
  undefined2 *puVar1;
  code *pcVar2;
  undefined2 uVar3;
  byte bVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 unaff_CS;
  
                    /* VGA register loop loads table0735; clears video memory; RET07bb */
  DAT_1060_052c = 0;
  DAT_1060_052e = 0;
  pcVar2 = (code *)swi(0x10);
  (*pcVar2)();
  uVar3 = DAT_1060_052a;
  out(0x3d4,0x11);
  bVar4 = in(0x3d5);
  out(0x3d5,bVar4 & 0x7f);
  iVar5 = 10;
  puVar6 = (undefined2 *)0x735;
  do {
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    out(0x3d4,*puVar1);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  out(0x3c4,0x604);
  out(0x3c4,0x100);
  out(0x3c2,0xe3);
  out(0x3c4,0x300);
  puVar6 = (undefined2 *)0x0;
  out(0x3c4,0xf02);
  for (iVar5 = -0x8000; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar1 = 0;
  }
  return;
}


