
/* ==== relocation_candidate_00305ff6 @ 00305ff6 ==== 
 * signature: undefined relocation_candidate_00305ff6(void)
 * body: 00305ff6-00306042;00306047-0030607e;00306083-00306098
 */

undefined4 relocation_candidate_00305ff6(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = **(uint **)(param_1 + 0x10);
  iVar4 = ((*(uint **)(param_1 + 0x10))[1] - (uVar2 & 0xfffff000)) + 0xfff + uVar2;
  iVar4 = (int)(iVar4 + (iVar4 >> 0x1f & 0xfffU)) >> 0xc;
  uVar5 = relocation_candidate_0020004c();
                    /* VxD CALL device=0001 service=0135; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
  iVar6 = relocation_candidate_00200024(uVar2 >> 0xc,iVar4,0);
  uVar7 = 0;
  if (iVar6 != 0) {
    uVar7 = relocation_candidate_00200044(uVar2 >> 0xc,iVar4,uVar5,0x60000);
  }
                    /* VxD CALL device=0001 service=0136; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
  *puVar1 = uVar7;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


