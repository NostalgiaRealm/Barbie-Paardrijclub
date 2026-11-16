
/* ==== FUN_0040947c @ 0040947c ==== 
 * signature: undefined __register FUN_0040947c(void)
 * body: 0040947c-004094fe
 */

void FUN_0040947c(void)

{
  HANDLE ProcessHandle;
  BOOL BVar1;
  DWORD DVar2;
  HANDLE *TokenHandle;
  HANDLE local_14;
  _TOKEN_PRIVILEGES local_10;
  
  TokenHandle = &local_14;
  if (DAT_0040d07c == 2) {
    DVar2 = 0x28;
    ProcessHandle = ImportThunk_00404ae4();
    BVar1 = ImportThunk_00404a14(ProcessHandle,DVar2,TokenHandle);
    if (BVar1 == 0) {
      FUN_0040945c();
      return;
    }
    ImportThunk_00404a0c((LPCSTR)0x0,(LPCSTR)(DelphiData_004094ff + 1),&local_10.Privileges[0].Luid)
    ;
    local_10.PrivilegeCount = 1;
    local_10.Privileges[0].Attributes = 2;
    ImportThunk_00409454(local_14,0,&local_10,0,(PTOKEN_PRIVILEGES)0x0,(PDWORD)0x0);
    DVar2 = ImportThunk_00404b14();
    if (DVar2 != 0) {
      FUN_0040945c();
      return;
    }
  }
  BVar1 = ImportThunk_00404ce4(2,0);
  if (BVar1 == 0) {
    FUN_0040945c();
  }
  return;
}


