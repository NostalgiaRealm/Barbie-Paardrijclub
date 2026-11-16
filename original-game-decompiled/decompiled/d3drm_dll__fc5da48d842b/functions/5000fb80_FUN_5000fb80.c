
/* ==== FUN_5000fb80 @ 5000fb80 ==== 
 * signature: undefined4 __cdecl FUN_5000fb80(uint param_1)
 * body: 5000fb80-5000fba9
 */

undefined4 __cdecl FUN_5000fb80(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 & 0x1c0;
  if (uVar1 == 0) {
    return 1;
  }
  if (uVar1 != 0x40) {
    if (uVar1 != 0x80) {
      return 3;
    }
    return 3;
  }
  return 2;
}


