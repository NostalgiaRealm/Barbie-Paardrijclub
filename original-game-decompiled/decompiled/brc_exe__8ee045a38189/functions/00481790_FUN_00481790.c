
/* ==== FUN_00481790 @ 00481790 ==== 
 * signature: undefined4 __stdcall FUN_00481790(undefined4 param_1)
 * body: 00481790-004817b5
 */

undefined4 FUN_00481790(undefined4 param_1)

{
  short sVar1;
  
  sVar1 = (short)param_1;
  if (sVar1 < 8) {
    return 8;
  }
  if ((0x20 < sVar1) || (sVar1 == 0x18)) {
    param_1 = 0x20;
  }
  return param_1;
}


