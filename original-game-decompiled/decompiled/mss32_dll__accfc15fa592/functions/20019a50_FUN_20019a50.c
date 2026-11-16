
/* ==== FUN_20019a50 @ 20019a50 ==== 
 * signature: undefined4 __stdcall FUN_20019a50(int * param_1)
 * body: 20019a50-20019a6a
 */

undefined4 FUN_20019a50(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = _AIL_sample_playback_rate_4(*param_1);
    return uVar1;
  }
  return 0xffffffff;
}


