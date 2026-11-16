
/* ==== FUN_70032f70 @ 70032f70 ==== 
 * signature: bool __cdecl FUN_70032f70(HINSTANCE param_1, HWND param_2, LPARAM param_3)
 * body: 70032f70-70032f95
 */

bool __cdecl FUN_70032f70(HINSTANCE param_1,HWND param_2,LPARAM param_3)

{
  INT_PTR IVar1;
  
  IVar1 = DialogBoxParamA(param_1,(LPCSTR)0x66,param_2,FUN_70033120,param_3);
  return 0 < IVar1;
}


