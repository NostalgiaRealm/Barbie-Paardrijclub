
/* ==== sub_0030356c @ 0030356c ==== 
 * signature: undefined sub_0030356c(void)
 * body: 0030356c-003035d0
 */

undefined4 sub_0030356c(uint param_1,int param_2)

{
  undefined4 uVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((*(uint *)(param_2 + 0x88) < param_1) && (param_1 < *(uint *)(param_2 + 0x98))) {
    uVar1 = 0;
  }
  else if ((*(uint *)(param_2 + 0x8c) < param_1) && (param_1 < *(uint *)(param_2 + 0x9c))) {
    uVar1 = 18000;
  }
  else if ((*(uint *)(param_2 + 0x90) < param_1) && (param_1 < *(uint *)(param_2 + 0xa0))) {
    uVar1 = 27000;
  }
  else if ((param_1 <= *(uint *)(param_2 + 0x94)) ||
          (uVar1 = 9000, *(uint *)(param_2 + 0xa4) <= param_1)) {
    uVar1 = 0xffff;
  }
  return uVar1;
}


