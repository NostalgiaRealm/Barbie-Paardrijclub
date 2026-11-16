
/* ==== FUN_58890010 @ 58890010 ==== 
 * signature: uint __cdecl FUN_58890010(uint param_1)
 * body: 58890010-58890048
 */

uint __cdecl FUN_58890010(uint param_1)

{
  uint uVar1;
  
  if (DAT_588984ec < 2) {
    uVar1 = (byte)PTR_DAT_588982e0[param_1 * 2] & 4;
  }
  else {
    uVar1 = FUN_5888c420(param_1,4);
  }
  if (uVar1 == 0) {
    param_1 = (param_1 & 0xffffffdf) - 7;
  }
  return param_1;
}


