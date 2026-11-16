
/* ==== FUN_baac9f80 @ baac9f80 ==== 
 * signature: undefined __cdecl FUN_baac9f80(HWND param_1, undefined4 param_2, HDC param_3)
 * body: baac9f80-baac9f9f
 */

void __cdecl FUN_baac9f80(HWND param_1,undefined4 param_2,HDC param_3)

{
  RestoreDC(param_3,-1);
  if (param_1 != (HWND)0x0) {
    ReleaseDC(param_1,param_3);
  }
  return;
}


