
/* ==== FUN_baaadef0 @ baaadef0 ==== 
 * signature: undefined4 __cdecl FUN_baaadef0(int param_1, HWND param_2, uint param_3)
 * body: baaadef0-baaadf5d
 */

undefined4 __cdecl FUN_baaadef0(int param_1,HWND param_2,uint param_3)

{
  DWORD DVar1;
  undefined4 uVar2;
  
  if ((((param_2 != (HWND)0x0) && ((param_3 & 0x10) != 0)) && ((param_3 & 1) != 0)) &&
     ((param_3 & 4) == 0)) {
    FUN_baaacd00(param_1,param_2);
  }
  DVar1 = FUN_baac6f00();
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_baadab50);
  uVar2 = FUN_baaadd10(param_1,param_2,param_3,1,0,DVar1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_baadab50);
  return uVar2;
}


