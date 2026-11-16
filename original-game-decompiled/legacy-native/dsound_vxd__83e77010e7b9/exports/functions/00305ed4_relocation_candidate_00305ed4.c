
/* ==== relocation_candidate_00305ed4 @ 00305ed4 ==== 
 * signature: undefined relocation_candidate_00305ed4(void)
 * body: 00305ed4-00305f22;00305f27-00305f52;00305f57-00305f7e;00305f83-00305fd6;00305fdb-00305ff5
 */

undefined4 relocation_candidate_00305ed4(int param_1)

{
  uint *puVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  uint local_14;
  int local_10;
  uint local_c;
  int *local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = (int *)(param_1 + 0x18);
  puVar1 = *(uint **)(param_1 + 0x10);
  piVar2 = (int *)*local_8;
  uVar8 = puVar1[1];
  local_c = uVar8 >> 0xc;
  iVar7 = (puVar1[2] - (uVar8 & 0xfffff000)) + 0xfff + uVar8;
  uVar8 = *puVar1 >> 0xc;
  local_10 = (int)(iVar7 + (iVar7 >> 0x1f & 0xfffU)) >> 0xc;
                    /* VxD CALL device=0001 service=0157; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  uVar5 = (*pcVar3)();
  iVar7 = local_10;
                    /* VxD CALL device=0001 service=0125; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  iVar6 = (*pcVar3)(uVar5,uVar8,local_10);
  if (iVar6 == 0) {
                    /* VxD CALL device=0001 service=0135; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    (*pcVar3)();
    iVar7 = 1;
    do {
      uVar4 = local_c;
      iVar6 = local_10 + -1;
      bVar9 = local_10 == 0;
      local_10 = iVar6;
      if (bVar9) break;
      local_c = local_c + 1;
      iVar6 = relocation_candidate_00200034(uVar4,1,&local_14,0);
      iVar7 = 0;
      if (iVar6 == 0) break;
      iVar7 = relocation_candidate_00200044(uVar8,1,local_14 >> 0xc,0x60000);
      uVar8 = uVar8 + 1;
    } while (iVar7 != 0);
                    /* VxD CALL device=0001 service=0136; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    (*pcVar3)();
    *piVar2 = iVar7;
  }
  else {
    relocation_candidate_00200024(uVar8,iVar7,0);
    *piVar2 = 0;
  }
  **(int **)(param_1 + 0x20) = (int)piVar2 + (4 - *local_8);
  return 0;
}


