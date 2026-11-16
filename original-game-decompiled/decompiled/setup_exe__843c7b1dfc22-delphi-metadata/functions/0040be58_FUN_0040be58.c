
/* ==== FUN_0040be58 @ 0040be58 ==== 
 * signature: undefined __register FUN_0040be58(void)
 * body: 0040be58-0040beda
 */

void FUN_0040be58(void)

{
  HANDLE ProcessHandle;
  BOOL BVar1;
  DWORD DVar2;
  HANDLE *TokenHandle;
  HANDLE local_14;
  undefined4 local_10;
  _LUID local_c;
  undefined4 local_4;
  
  TokenHandle = &local_14;
  if (DAT_0040d07c == 2) {
    DVar2 = 0x28;
    ProcessHandle = GetCurrentProcess();
    BVar1 = OpenProcessToken(ProcessHandle,DVar2,TokenHandle);
    if (BVar1 == 0) {
      FUN_0040be38();
      return;
    }
    LookupPrivilegeValueA((LPCSTR)0x0,"SeShutdownPrivilege",&local_c);
    local_10 = 1;
    local_4 = 2;
    func_0x0040be30();
    DVar2 = GetLastError();
    if (DVar2 != 0) {
      FUN_0040be38();
      return;
    }
  }
  BVar1 = ExitWindowsEx(2,0);
  if (BVar1 == 0) {
    FUN_0040be38();
  }
  return;
}


