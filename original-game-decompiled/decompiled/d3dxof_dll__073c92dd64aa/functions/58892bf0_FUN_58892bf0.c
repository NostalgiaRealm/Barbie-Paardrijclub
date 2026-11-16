
/* ==== FUN_58892bf0 @ 58892bf0 ==== 
 * signature: uint __cdecl FUN_58892bf0(int param_1)
 * body: 58892bf0-58892c19
 */

uint __cdecl FUN_58892bf0(int param_1)

{
  uint uVar1;
  
  if (1 < DAT_588984ec) {
    uVar1 = FUN_5888c420(param_1,8);
    return uVar1;
  }
  return (byte)PTR_DAT_588982e0[param_1 * 2] & 8;
}


