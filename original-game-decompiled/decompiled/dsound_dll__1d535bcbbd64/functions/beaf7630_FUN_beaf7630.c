
/* ==== FUN_beaf7630 @ beaf7630 ==== 
 * signature: undefined4 __stdcall FUN_beaf7630(undefined4 * param_1)
 * body: beaf7630-beaf76a0
 */

undefined4 FUN_beaf7630(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  if ((param_1[1] != 0) && (param_1[2] != 0)) {
    if ((param_1[0xc] != 0) && ((uint)param_1[0xc] < 5)) {
      if ((param_1[0xd] & 2) != 0) {
        return 0;
      }
      FUN_beafaa20();
      uVar1 = FUN_beaf75b0((int)param_1);
      FUN_beafaa40();
      return uVar1;
    }
    return 0x88780046;
  }
  return 0x80070057;
}


