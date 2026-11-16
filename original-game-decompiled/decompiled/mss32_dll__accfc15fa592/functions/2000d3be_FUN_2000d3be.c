
/* ==== FUN_2000d3be @ 2000d3be ==== 
 * signature: undefined __stdcall FUN_2000d3be(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 2000d3be-2000d3bf
 */

void FUN_2000d3be(int param_1,undefined4 *param_2,undefined4 *param_3)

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


