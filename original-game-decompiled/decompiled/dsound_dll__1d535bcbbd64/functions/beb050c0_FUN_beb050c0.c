
/* ==== FUN_beb050c0 @ beb050c0 ==== 
 * signature: undefined4 __cdecl FUN_beb050c0(DWORD * param_1)
 * body: beb050c0-beb0519f
 */

undefined4 __cdecl FUN_beb050c0(DWORD *param_1)

{
  HANDLE hHandle;
  BOOL BVar1;
  _PROCESS_INFORMATION local_1c4;
  _STARTUPINFOA local_1b4;
  undefined4 local_170 [2];
  DWORD local_168;
  
  if (DAT_beb0d60c != 0) {
    *param_1 = DAT_beb0d60c;
    return 0;
  }
  hHandle = OpenEventA(0x100000,0,s___DDHelpStartupEvent___beb0d5bc);
  if (hHandle == (HANDLE)0x0) {
    local_1b4.lpReserved = (LPSTR)0x0;
    local_1b4.lpDesktop = (LPSTR)0x0;
    local_1b4.cbReserved2 = 0;
    local_1b4.lpTitle = (LPSTR)0x0;
    local_1b4.dwFlags = 0;
    local_1b4.lpReserved2 = (LPBYTE)0x0;
    local_1b4.cb = 0x44;
    BVar1 = CreateProcessA((LPCSTR)0x0,s_ddhelp_exe_beb0d5d4,(LPSECURITY_ATTRIBUTES)0x0,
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
    FUN_beb04e10(local_170);
  }
  DAT_beb0d60c = local_168;
  *param_1 = local_168;
  return 1;
}


