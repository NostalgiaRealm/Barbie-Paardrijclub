
/* ==== sub_00300c6d @ 00300c6d ==== 
 * signature: undefined sub_00300c6d(void)
 * body: 00300c6d-00300cdf
 */

void sub_00300c6d(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(int *)(param_1 + 0x48) = param_3;
  *(undefined4 *)(param_1 + 0x24) = 2;
  if (param_3 <= param_2) {
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  *(int *)(param_1 + 0x50) = param_2;
  sub_00301440();
  if ((*(byte *)(param_1 + 0x29) & 1) == 0) {
    *(undefined4 *)(param_1 + 0x20) = 3;
    sub_003008b8(param_1,param_2,param_3,0,param_5);
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = 2;
    sub_00300aef(param_1,param_2,param_3,0,param_5);
  }
  return;
}


