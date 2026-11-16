
/* ==== relocation_candidate_00305b3e @ 00305b3e ==== 
 * signature: undefined relocation_candidate_00305b3e(void)
 * body: 00305b3e-00305b82;00305b87-00305bac;00305bb1-00305bd3
 */

undefined4 relocation_candidate_00305b3e(int param_1)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  undefined8 uVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(uint **)(param_1 + 0x18);
  uVar2 = **(uint **)(param_1 + 0x10);
                    /* VxD CALL device=0001 service=0157; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  uVar5 = (*pcVar3)();
                    /* VxD CALL device=0001 service=0125; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  iVar4 = (*pcVar3)((int)uVar5,uVar2 >> 0xc,(int)((ulonglong)uVar5 >> 0x20));
  *puVar1 = (uint)(iVar4 != 0);
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


