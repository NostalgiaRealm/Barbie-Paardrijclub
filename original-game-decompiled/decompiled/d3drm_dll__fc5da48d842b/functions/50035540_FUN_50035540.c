
/* ==== FUN_50035540 @ 50035540 ==== 
 * signature: undefined4 __cdecl FUN_50035540(uint param_1)
 * body: 50035540-50035569
 */

undefined4 __cdecl FUN_50035540(uint param_1)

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


