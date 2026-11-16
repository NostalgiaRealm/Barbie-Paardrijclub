
/* ==== FUN_00456148 @ 00456148 ==== 
 * signature: undefined __register FUN_00456148(void)
 * body: 00456148-004561ca
 */

void FUN_00456148(void)

{
  HANDLE ProcessHandle;
  BOOL BVar1;
  DWORD DVar2;
  HANDLE *TokenHandle;
  HANDLE local_14;
  _TOKEN_PRIVILEGES local_10;
  
  TokenHandle = &local_14;
  if (DAT_0047b0dc == 2) {
    DVar2 = 0x28;
    ProcessHandle = GetCurrentProcess();
    BVar1 = OpenProcessToken(ProcessHandle,DVar2,TokenHandle);
    if (BVar1 == 0) {
      FUN_00456128();
      return;
    }
    LookupPrivilegeValueA
              ((LPCSTR)0x0,(LPCSTR)(DelphiKnownData_004561cb + 1),&local_10.Privileges[0].Luid);
    local_10.PrivilegeCount = 1;
    local_10.Privileges[0].Attributes = 2;
    AdjustTokenPrivileges(local_14,0,&local_10,0,(PTOKEN_PRIVILEGES)0x0,(PDWORD)0x0);
    DVar2 = GetLastError();
    if (DVar2 != 0) {
      FUN_00456128();
      return;
    }
  }
  BVar1 = ExitWindowsEx(2,0);
  if (BVar1 == 0) {
    FUN_00456128();
  }
  return;
}


