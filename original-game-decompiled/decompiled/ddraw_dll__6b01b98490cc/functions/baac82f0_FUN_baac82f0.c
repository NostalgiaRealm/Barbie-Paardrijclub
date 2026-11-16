
/* ==== FUN_baac82f0 @ baac82f0 ==== 
 * signature: undefined4 __cdecl FUN_baac82f0(DWORD * param_1)
 * body: baac82f0-baac83d7
 */

undefined4 __cdecl FUN_baac82f0(DWORD *param_1)

{
  HANDLE hHandle;
  BOOL BVar1;
  _PROCESS_INFORMATION local_1c4;
  _STARTUPINFOA local_1b4;
  undefined4 local_170 [2];
  DWORD local_168;
  
  if (DAT_baad904c != 0) {
    *param_1 = DAT_baad904c;
    return 0;
  }
  hHandle = OpenEventA(0x100000,0,s___DDHelpStartupEvent___baad9704);
  if (hHandle == (HANDLE)0x0) {
    local_1b4.lpReserved = (LPSTR)0x0;
    local_1b4.lpDesktop = (LPSTR)0x0;
    local_1b4.cbReserved2 = 0;
    local_1b4.lpTitle = (LPSTR)0x0;
    local_1b4.dwFlags = 0;
    local_1b4.lpReserved2 = (LPBYTE)0x0;
    local_1b4.cb = 0x44;
    BVar1 = CreateProcessA((LPCSTR)0x0,s_ddhelp_exe_baad971c,(LPSECURITY_ATTRIBUTES)0x0,
                           (LPSECURITY_ATTRIBUTES)0x0,0,0x20,(LPVOID)0x0,(LPCSTR)0x0,&local_1b4,
                           &local_1c4);
    local_168 = local_1c4.dwProcessId;
    if (BVar1 == 0) {
      return 0;
    }
  }
  else {
    WaitForSingleObject(hHandle,0xffffffff);
    CloseHandle(hHandle);
    local_170[0] = 4;
    FUN_baac7fe0(local_170);
  }
  DAT_baad904c = local_168;
  *param_1 = local_168;
  return 1;
}


