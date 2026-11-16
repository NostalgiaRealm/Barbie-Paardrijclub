
/* ==== FUN_700081a0 @ 700081a0 ==== 
 * signature: undefined4 __stdcall FUN_700081a0(HWND param_1)
 * body: 700081a0-700081e7
 */

undefined4 FUN_700081a0(HWND param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  HANDLE pvVar3;
  DWORD local_4;
  
  BVar1 = IsWindow(param_1);
  if (((BVar1 != 0) && (DVar2 = GetWindowThreadProcessId(param_1,&local_4), DVar2 != 0)) &&
     (pvVar3 = GetPropA(param_1,s_flWinOldAp_70010220), pvVar3 == (HANDLE)0x0)) {
    return local_4;
  }
  return 0;
}


