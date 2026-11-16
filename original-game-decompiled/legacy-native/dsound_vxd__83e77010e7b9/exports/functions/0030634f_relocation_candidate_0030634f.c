
/* ==== relocation_candidate_0030634f @ 0030634f ==== 
 * signature: undefined relocation_candidate_0030634f(void)
 * body: 0030634f-00306364;00306369-003063ba
 */

undefined4 relocation_candidate_0030634f(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(uint **)(param_1 + 0x18);
                    /* VxD CALL device=0001 service=0000; four following bytes are inline operands,
                       not x86 instructions */
  pcVar2 = (code *)swi(0x20);
  uVar3 = (*pcVar2)();
  if (uVar3 < 0x400) {
    uVar5 = 0;
  }
  else if (uVar3 < 0x40a) {
    iVar4 = relocation_candidate_0020007c(1,0);
    uVar5 = 0;
    if (iVar4 != 0) {
      uVar5 = (uint)(0x1b2 < *(uint *)(iVar4 + 0x34));
    }
  }
  else {
    uVar5 = 1;
  }
  *puVar1 = uVar5;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


