
/* ==== FUN_700322c0 @ 700322c0 ==== 
 * signature: bool __cdecl FUN_700322c0(HINSTANCE param_1, HWND param_2, LPARAM param_3)
 * body: 700322c0-700322e8
 */

bool __cdecl FUN_700322c0(HINSTANCE param_1,HWND param_2,LPARAM param_3)

{
  INT_PTR IVar1;
  
  IVar1 = DialogBoxParamA(param_1,(LPCSTR)0x12c,param_2,FUN_700322f0,param_3);
  return 0 < IVar1;
}


