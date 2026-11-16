
/* ==== relocation_candidate_001002c6 @ 001002c6 ==== 
 * signature: undefined relocation_candidate_001002c6(void)
 * body: 001002c6-001002cd;001002d2-001002f1;001002f6-001002f7
 */

void relocation_candidate_001002c6(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  int iVar3;
  int unaff_EDI;
  undefined4 *puVar4;
  undefined1 in_CF;
  byte bVar5;
  undefined8 uVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar5 = 0;
                    /* VxD CALL device=0001 service=009d; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar6 = (*pcVar1)();
  puVar2 = (undefined4 *)uVar6;
  if (!(bool)in_CF) {
    puVar4 = puVar2;
    for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
    }
    puVar2[9] = extraout_ECX;
    puVar2[10] = (int)((ulonglong)uVar6 >> 0x20);
    puVar2[0xb] = unaff_EDI;
    puVar2[1] = *(undefined4 *)(unaff_EDI + 4);
    puVar2[0xd] = puVar2[0xd] + 1;
                    /* VxD CALL device=0001 service=009e; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  return;
}


