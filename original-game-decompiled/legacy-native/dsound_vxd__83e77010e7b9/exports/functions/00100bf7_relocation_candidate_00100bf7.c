
/* ==== relocation_candidate_00100bf7 @ 00100bf7 ==== 
 * signature: undefined relocation_candidate_00100bf7(void)
 * body: 00100bf7-00100c22
 */

void relocation_candidate_00100bf7(void)

{
  int iVar1;
  int in_ECX;
  longlong lVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
  lVar2 = relocation_candidate_0010016c(iVar1,iVar1 >> 0x1f,200,0);
  relocation_candidate_001000c0(lVar2 + 999,1000,0);
  return;
}


