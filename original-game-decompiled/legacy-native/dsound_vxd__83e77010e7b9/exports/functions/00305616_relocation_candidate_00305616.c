
/* ==== relocation_candidate_00305616 @ 00305616 ==== 
 * signature: undefined relocation_candidate_00305616(void)
 * body: 00305616-0030564d
 */

/* WARNING: Removing unreachable block (ram,0x00305628) */

undefined4 relocation_candidate_00305616(int param_1)

{
  undefined4 *puVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  *puVar1 = 0;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


