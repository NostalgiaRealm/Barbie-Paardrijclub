
/* ==== FUN_20019a48 @ 20019a48 ==== 
 * signature: undefined4 __stdcall FUN_20019a48(int * param_1)
 * body: 20019a48-20019a4f
 */

undefined4 FUN_20019a48(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = _AIL_sample_playback_rate_4(*param_1);
    return uVar1;
  }
  return 0xffffffff;
}


