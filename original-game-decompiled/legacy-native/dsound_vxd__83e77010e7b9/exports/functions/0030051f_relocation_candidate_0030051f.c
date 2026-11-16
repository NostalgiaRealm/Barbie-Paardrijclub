
/* ==== relocation_candidate_0030051f @ 0030051f ==== 
 * signature: undefined relocation_candidate_0030051f(void)
 * body: 0030051f-00300539
 */

undefined4 relocation_candidate_0030051f(int param_1)

{
  undefined4 *puVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  *puVar1 = 0x100010;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


