
/* ==== relocation_candidate_0030567a @ 0030567a ==== 
 * signature: undefined relocation_candidate_0030567a(void)
 * body: 0030567a-00305699
 */

undefined4 relocation_candidate_0030567a(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = relocation_candidate_00100ca2();
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


