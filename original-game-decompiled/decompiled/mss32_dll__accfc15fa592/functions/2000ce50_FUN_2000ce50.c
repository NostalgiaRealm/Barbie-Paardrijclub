
/* ==== FUN_2000ce50 @ 2000ce50 ==== 
 * signature: undefined __stdcall FUN_2000ce50(int param_1, int param_2)
 * body: 2000ce50-2000ce9a
 */

void FUN_2000ce50(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = _AIL_sample_granularity_4(param_1);
    if ((*(uint *)(param_1 + 0x44) & 4) != 0) {
      *(undefined4 *)(param_1 + 0x8b0) = 0;
      *(undefined4 *)(param_1 + 0x8ac) = 0;
    }
    *(uint *)(param_1 + 0x1c + *(int *)(param_1 + 0x2c) * 4) =
         ((param_2 + (uVar1 >> 1)) / uVar1) * uVar1;
  }
  return;
}


