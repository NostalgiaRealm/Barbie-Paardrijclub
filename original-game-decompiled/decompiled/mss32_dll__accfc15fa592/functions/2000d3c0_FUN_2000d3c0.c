
/* ==== FUN_2000d3c0 @ 2000d3c0 ==== 
 * signature: undefined __stdcall FUN_2000d3c0(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 2000d3c0-2000d490
 */

void FUN_2000d3c0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  longlong lVar1;
  
  if (param_1 != 0) {
    if ((*(uint *)(param_1 + 0x44) & 4) == 0) {
      FUN_2000d1d0(*(uint *)(param_1 + 0x44));
    }
    if (param_2 != (undefined4 *)0x0) {
      lVar1 = __ftol();
      *param_2 = (int)lVar1;
    }
    if (param_3 != (undefined4 *)0x0) {
      lVar1 = __ftol();
      *param_3 = (int)lVar1;
    }
  }
  return;
}


