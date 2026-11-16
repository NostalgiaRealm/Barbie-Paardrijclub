
/* ==== relocation_candidate_00100d8d @ 00100d8d ==== 
 * signature: undefined relocation_candidate_00100d8d(void)
 * body: 00100d8d-00100dbd
 */

uint relocation_candidate_00100d8d(int param_1,int param_2)

{
  uint uVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = param_1 - 4;
  if ((uVar1 < *(uint *)(BYTE_ARRAY_0010029c + param_2 * 0x78 + 0x130)) ||
     (*(uint *)(BYTE_ARRAY_0010029c + param_2 * 0x78 + 300) < uVar1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(param_1 + 0x60) == 0) - 1 & uVar1;
  }
  return uVar1;
}


