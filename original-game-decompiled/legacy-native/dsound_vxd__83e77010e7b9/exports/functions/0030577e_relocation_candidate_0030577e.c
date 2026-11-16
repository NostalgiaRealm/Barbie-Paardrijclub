
/* ==== relocation_candidate_0030577e @ 0030577e ==== 
 * signature: undefined relocation_candidate_0030577e(void)
 * body: 0030577e-003057a5
 */

undefined4 relocation_candidate_0030577e(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = sub_003065b4(**(undefined4 **)(param_1 + 0x10));
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


