
/* ==== FUN_20019310 @ 20019310 ==== 
 * signature: undefined4 __stdcall FUN_20019310(int * param_1)
 * body: 20019310-2001934b
 */

undefined4 FUN_20019310(int *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == (int *)0x0) || (param_1[0x1d] != 0)) {
    return 0xffffffff;
  }
  if ((param_1[0x24] == 1) && (param_1[0x19] == 0)) {
    return 4;
  }
  uVar1 = _AIL_sample_status_4(*param_1);
  return uVar1;
}


