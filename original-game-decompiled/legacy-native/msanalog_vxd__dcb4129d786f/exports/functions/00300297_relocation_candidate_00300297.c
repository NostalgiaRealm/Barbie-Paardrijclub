
/* ==== relocation_candidate_00300297 @ 00300297 ==== 
 * signature: undefined relocation_candidate_00300297(void)
 * body: 00300297-003002bc
 */

void relocation_candidate_00300297(void)

{
  undefined8 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBP;
  uint unaff_ESI;
  int unaff_EDI;
  undefined2 in_stack_000000a0;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = rdtsc();
  iVar3 = (int)uVar1;
  uVar4 = unaff_ESI;
  do {
    uVar1 = rdtsc();
    iVar3 = iVar3 - (int)uVar1;
    unaff_EDI = unaff_EDI + iVar3;
    if (unaff_EDI < 0) {
      return;
    }
    uVar2 = in(in_stack_000000a0);
    *(int *)(unaff_EBP + 0x40 + uVar4 * 4) = unaff_EDI;
    uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),uVar2) & unaff_ESI;
    *(int *)(unaff_EBP + uVar4 * 4) = unaff_EDI;
    iVar3 = (int)uVar1;
  } while (uVar4 != 0);
  return;
}


