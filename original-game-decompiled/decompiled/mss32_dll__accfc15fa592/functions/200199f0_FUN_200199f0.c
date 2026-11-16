
/* ==== FUN_200199f0 @ 200199f0 ==== 
 * signature: undefined4 __stdcall FUN_200199f0(int * param_1)
 * body: 200199f0-20019a0a
 */

undefined4 FUN_200199f0(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = _AIL_sample_volume_4(*param_1);
    return uVar1;
  }
  return 0xffffffff;
}


