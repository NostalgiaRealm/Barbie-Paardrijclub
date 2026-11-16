
/* ==== FUN_700211a0 @ 700211a0 ==== 
 * signature: undefined4 __cdecl FUN_700211a0(DWORD * param_1)
 * body: 700211a0-70021275
 */

undefined4 __cdecl FUN_700211a0(DWORD *param_1)

{
  HANDLE hHandle;
  BOOL BVar1;
  undefined4 local_64;
  DWORD local_60;
  _PROCESS_INFORMATION local_54;
  _STARTUPINFOA local_44;
  
  if (DAT_70026230 != 0) {
    *param_1 = DAT_70026230;
    return 0;
  }
  hHandle = OpenEventA(0x100000,0,s___DPHelpStartupEvent___70026000);
  if (hHandle == (HANDLE)0x0) {
    local_44.lpReserved = (LPSTR)0x0;
    local_44.lpDesktop = (LPSTR)0x0;
    local_44.cbReserved2 = 0;
    local_44.lpTitle = (LPSTR)0x0;
    local_44.dwFlags = 0;
    local_44.lpReserved2 = (LPBYTE)0x0;
    local_44.cb = 0x44;
    BVar1 = CreateProcessA((LPCSTR)0x0,s_dplaysvr_exe_70026018,(LPSECURITY_ATTRIBUTES)0x0,
                           (LPSECURITY_ATTRIBUTES)0x0,0,0x20,(LPVOID)0x0,(LPCSTR)0x0,&local_44,
                           &local_54);
    local_60 = local_54.dwProcessId;
    if (BVar1 == 0) {
      return 0;
    }
  }
  else {
    WaitForSingleObject(hHandle,0xffffffff);
    CloseHandle(hHandle);
    local_64 = 4;
    FUN_70021280(&local_64);
  }
  DAT_70026230 = local_60;
  *param_1 = local_60;
  return 1;
}


