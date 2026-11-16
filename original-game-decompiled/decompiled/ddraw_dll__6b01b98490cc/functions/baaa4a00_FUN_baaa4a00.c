
/* ==== FUN_baaa4a00 @ baaa4a00 ==== 
 * signature: undefined4 __cdecl FUN_baaa4a00(HDC param_1)
 * body: baaa4a00-baaa4a30
 */

undefined4 __cdecl FUN_baaa4a00(HDC param_1)

{
  COLORREF CVar1;
  
  CVar1 = GetNearestColor(param_1,0);
  if (CVar1 == 0) {
    CVar1 = GetNearestColor(param_1,0xffffff);
    if (CVar1 == 0xffffff) {
      return 1;
    }
  }
  return 0;
}


