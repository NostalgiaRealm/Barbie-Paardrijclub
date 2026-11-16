
/* ==== relocation_candidate_003003d0 @ 003003d0 ==== 
 * signature: undefined relocation_candidate_003003d0(void)
 * body: 003003d0-003003e0
 */

undefined4 relocation_candidate_003003d0(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(unaff_ESI + 0x18);
  uVar2 = sub_003037c7(*(undefined4 *)(iVar1 + 0x2c),iVar1);
  *(undefined4 *)(iVar1 + 0x2c) = uVar2;
  return 0;
}


