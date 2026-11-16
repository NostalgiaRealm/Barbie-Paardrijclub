
/* ==== FUN_70009a60 @ 70009a60 ==== 
 * signature: HANDLE __stdcall FUN_70009a60(HWND param_1)
 * body: 70009a60-70009a8f
 */

HANDLE FUN_70009a60(HWND param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  HANDLE pvVar3;
  
  DVar1 = FUN_700081a0(param_1);
  DVar2 = GetCurrentProcessId();
  if (DVar2 != DVar1) {
    return (HANDLE)0x0;
  }
  pvVar3 = GetPropA(param_1,"DirectInputSubclassInfo");
  return pvVar3;
}


