
/* ==== FUN_004019a0 @ 004019a0 ==== 
 * signature: BOOL __stdcall FUN_004019a0(void)
 * body: 004019a0-00401a1f
 */

BOOL FUN_004019a0(void)

{
  bool bVar1;
  undefined3 extraout_var;
  HANDLE ProcessHandle;
  BOOL BVar2;
  DWORD DVar3;
  HANDLE *TokenHandle;
  HANDLE local_14;
  _TOKEN_PRIVILEGES local_10;
  
  bVar1 = FUN_00401960();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    TokenHandle = &local_14;
    DVar3 = 0x28;
    ProcessHandle = GetCurrentProcess();
    BVar2 = OpenProcessToken(ProcessHandle,DVar3,TokenHandle);
    if (BVar2 != 0) {
      BVar2 = LookupPrivilegeValueA
                        ((LPCSTR)0x0,s_SeShutdownPrivilege_0040e0b0,&local_10.Privileges[0].Luid);
      if (BVar2 != 0) {
        local_10.PrivilegeCount = 1;
        local_10.Privileges[0].Attributes = 2;
        AdjustTokenPrivileges(local_14,0,&local_10,0,(PTOKEN_PRIVILEGES)0x0,(PDWORD)0x0);
        DVar3 = GetLastError();
        if (DVar3 == 0) goto LAB_00401a0a;
      }
    }
    return 0;
  }
LAB_00401a0a:
  BVar2 = ExitWindowsEx(2,0);
  return BVar2;
}


