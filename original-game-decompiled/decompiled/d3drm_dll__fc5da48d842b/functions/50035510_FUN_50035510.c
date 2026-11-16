
/* ==== FUN_50035510 @ 50035510 ==== 
 * signature: undefined4 __cdecl FUN_50035510(uint param_1)
 * body: 50035510-50035535
 */

undefined4 __cdecl FUN_50035510(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 & 7;
  if (uVar1 == 0) {
    return 1;
  }
  if (uVar1 != 1) {
    if (uVar1 != 2) {
      return 2;
    }
    return 2;
  }
  return 2;
}


