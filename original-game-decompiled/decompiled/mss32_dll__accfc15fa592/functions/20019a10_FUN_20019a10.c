
/* ==== FUN_20019a10 @ 20019a10 ==== 
 * signature: undefined4 __stdcall FUN_20019a10(int * param_1)
 * body: 20019a10-20019a2a
 */

undefined4 FUN_20019a10(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = _AIL_sample_pan_4(*param_1);
    return uVar1;
  }
  return 0xffffffff;
}


