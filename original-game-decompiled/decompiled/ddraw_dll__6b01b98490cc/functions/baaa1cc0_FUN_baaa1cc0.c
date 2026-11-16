
/* ==== FUN_baaa1cc0 @ baaa1cc0 ==== 
 * signature: undefined __cdecl FUN_baaa1cc0(LPCSTR param_1, LPSTR param_2, undefined4 param_3, undefined4 param_4)
 * body: baaa1cc0-baaa1cf2
 */

void __cdecl FUN_baaa1cc0(LPCSTR param_1,LPSTR param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (LPCSTR)0x0) {
    FUN_baac86b4(param_2,param_4);
    return;
  }
  lstrcpyA(param_2,param_1);
  FUN_baac86b4(param_2,param_4);
  return;
}


