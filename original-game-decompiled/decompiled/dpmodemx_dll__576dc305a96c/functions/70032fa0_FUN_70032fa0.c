
/* ==== FUN_70032fa0 @ 70032fa0 ==== 
 * signature: bool __cdecl FUN_70032fa0(HINSTANCE param_1, HWND param_2, LPARAM param_3)
 * body: 70032fa0-70032fc8
 */

bool __cdecl FUN_70032fa0(HINSTANCE param_1,HWND param_2,LPARAM param_3)

{
  INT_PTR IVar1;
  
  IVar1 = DialogBoxParamA(param_1,(LPCSTR)0x12d,param_2,FUN_70032fd0,param_3);
  return 0 < IVar1;
}


