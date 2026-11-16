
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
  _TOKEN_PRIVILEGES local_10;
  
  TokenHandle = &local_14;
  if (DAT_0040d07c == 2) {
    DVar2 = 0x28;
    ProcessHandle = ImportThunk_004046bc();
    BVar1 = ImportThunk_00404664(ProcessHandle,DVar2,TokenHandle);
    if (BVar1 == 0) {
      FUN_0040be38();
      return;
    }
    ImportThunk_0040465c((LPCSTR)0x0,(LPCSTR)(DelphiData_0040bedb + 1),&local_10.Privileges[0].Luid)
    ;
    local_10.PrivilegeCount = 1;
    local_10.Privileges[0].Attributes = 2;
    ImportThunk_0040be30(local_14,0,&local_10,0,(PTOKEN_PRIVILEGES)0x0,(PDWORD)0x0);
    DVar2 = ImportThunk_004046e4();
    if (DVar2 != 0) {
      FUN_0040be38();
      return;
    }
  }
  BVar1 = ImportThunk_00404794(2,0);
  if (BVar1 == 0) {
    FUN_0040be38();
  }
  return;
}


