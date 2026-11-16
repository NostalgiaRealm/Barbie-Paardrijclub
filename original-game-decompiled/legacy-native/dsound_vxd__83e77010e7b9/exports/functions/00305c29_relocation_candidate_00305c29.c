
/* ==== relocation_candidate_00305c29 @ 00305c29 ==== 
 * signature: undefined relocation_candidate_00305c29(void)
 * body: 00305c29-00305c78;00305c7d-00305ca8;00305cad-00305cd9;00305cde-00305cf4;00305cf9-00305d0e
 */

undefined4 relocation_candidate_00305c29(int param_1)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined4 *puVar7;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar7 = (undefined4 *)&stack0xffffffd0;
  puVar1 = *(uint **)(param_1 + 0x18);
  uVar2 = **(uint **)(param_1 + 0x10);
  iVar4 = ((*(uint **)(param_1 + 0x10))[1] - (uVar2 & 0xfffff000)) + 0xfff + uVar2;
  iVar4 = (int)(iVar4 + (iVar4 >> 0x1f & 0xfffU)) >> 0xc;
                    /* VxD CALL device=0001 service=0135; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
  iVar5 = relocation_candidate_00200024(uVar2 >> 0xc,iVar4,0);
  while (((iVar5 != 0) != 0 && (iVar4 != 0))) {
                    /* VxD CALL device=0001 service=0157; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    uVar6 = (*pcVar3)();
    *puVar7 = 1;
    puVar7[-1] = extraout_ECX;
    puVar7[-2] = uVar6;
    puVar7[-3] = 0;
                    /* VxD CALL device=0001 service=0125; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    iVar5 = (*pcVar3)();
    puVar7 = puVar7 + 2;
    iVar4 = iVar4 + -1;
  }
                    /* VxD CALL device=0001 service=0136; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
  *puVar1 = (uint)(iVar5 != 0);
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


