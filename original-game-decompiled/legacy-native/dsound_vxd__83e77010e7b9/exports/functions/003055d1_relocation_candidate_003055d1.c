
/* ==== relocation_candidate_003055d1 @ 003055d1 ==== 
 * signature: undefined relocation_candidate_003055d1(void)
 * body: 003055d1-00305615
 */

undefined4 relocation_candidate_003055d1(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(uint **)(param_1 + 0x18);
  uVar2 = relocation_candidate_00200008(0,0,0,0,8);
  BYTE_ARRAY_00100233._5_4_ = relocation_candidate_00200000(1,0,uVar2);
                    /* WARNING: Read-only address (ram,0x00100238) is written */
  *puVar1 = -(uint)(BYTE_ARRAY_00100233._5_4_ == 0) & 0x8007000e;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}


