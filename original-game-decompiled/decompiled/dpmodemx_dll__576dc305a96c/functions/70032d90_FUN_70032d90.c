
/* ==== FUN_70032d90 @ 70032d90 ==== 
 * signature: bool __cdecl FUN_70032d90(HINSTANCE param_1, HWND param_2, LPARAM param_3)
 * body: 70032d90-70032db5
 */

bool __cdecl FUN_70032d90(HINSTANCE param_1,HWND param_2,LPARAM param_3)

{
  INT_PTR IVar1;
  
  IVar1 = DialogBoxParamA(param_1,(LPCSTR)0x65,param_2,FUN_70032dc0,param_3);
  return 0 < IVar1;
}


