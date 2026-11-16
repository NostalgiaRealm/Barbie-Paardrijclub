
/* ==== sub_003035d1 @ 003035d1 ==== 
 * signature: undefined sub_003035d1(void)
 * body: 003035d1-0030360d
 */

undefined4 sub_003035d1(int param_1,int param_2)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_1 != 0) {
    if (*(int *)(param_2 + 0x54) == param_1) {
      return 0;
    }
    if (*(int *)(param_2 + 0x58) == param_1) {
      return 18000;
    }
    if (*(int *)(param_2 + 0x5c) == param_1) {
      return 27000;
    }
    if (*(int *)(param_2 + 0x60) == param_1) {
      return 9000;
    }
  }
  return 0xffff;
}


