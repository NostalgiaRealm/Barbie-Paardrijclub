
/* ==== FUN_2000f1e0 @ 2000f1e0 ==== 
 * signature: undefined __stdcall FUN_2000f1e0(int param_1, int param_2, undefined4 param_3)
 * body: 2000f1e0-2000f211
 */

void FUN_2000f1e0(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = _AIL_sample_granularity_4(param_1);
    *(uint *)(param_1 + 0x3c) = ((param_2 + (uVar1 >> 1)) / uVar1) * uVar1;
    *(undefined4 *)(param_1 + 0x40) = param_3;
  }
  return;
}


