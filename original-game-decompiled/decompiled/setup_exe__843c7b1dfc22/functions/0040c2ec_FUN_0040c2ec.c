
/* ==== FUN_0040c2ec @ 0040c2ec ==== 
 * signature: undefined __register FUN_0040c2ec(undefined4 param_1, undefined4 param_2, LPDWORD param_3)
 * body: 0040c2ec-0040c3db
 */

void FUN_0040c2ec(undefined4 param_1,undefined4 param_2,LPDWORD param_3)

{
  LPSTR lpCommandLine;
  undefined4 *in_FS_OFFSET;
  LPSECURITY_ATTRIBUTES lpProcessAttributes;
  LPSECURITY_ATTRIBUTES lpThreadAttributes;
  BOOL BVar1;
  DWORD DVar2;
  LPVOID lpEnvironment;
  LPCSTR lpCurrentDirectory;
  _STARTUPINFOA *lpStartupInfo;
  _PROCESS_INFORMATION *lpProcessInformation;
  undefined4 uStack_94;
  code *pcStack_90;
  undefined1 *puStack_8c;
  MSG local_7c;
  _PROCESS_INFORMATION local_60;
  _STARTUPINFOA local_50;
  undefined *local_c;
  LPDWORD local_8;
  
  puStack_8c = &stack0xfffffffc;
  local_c = (undefined *)0x0;
  pcStack_90 = thunk_FUN_00402de0;
  uStack_94 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_94;
  local_8 = param_3;
  FUN_00403318((int *)&local_c,4);
  FUN_0040277c(&local_50.cb,0x44,0);
  local_50.cb = 0x44;
  lpProcessInformation = &local_60;
  lpStartupInfo = &local_50;
  lpCurrentDirectory = (LPCSTR)0x0;
  lpEnvironment = (LPVOID)0x0;
  DVar2 = 0;
  BVar1 = 0;
  lpThreadAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpProcessAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpCommandLine = FUN_0040341c(local_c);
  BVar1 = ImportThunk_00404694
                    ((LPCSTR)0x0,lpCommandLine,lpProcessAttributes,lpThreadAttributes,BVar1,DVar2,
                     lpEnvironment,lpCurrentDirectory,lpStartupInfo,lpProcessInformation);
  if (BVar1 == 0) {
    FUN_0040bf3c(0x5a);
  }
  ImportThunk_00404684(local_60.hThread);
  do {
    while( true ) {
      BVar1 = ImportThunk_004047bc(&local_7c,(HWND)0x0,0,0,1);
      if (BVar1 == 0) break;
      ImportThunk_004047cc(&local_7c);
      ImportThunk_0040478c(&local_7c);
    }
    DVar2 = ImportThunk_004047b4(1,&local_60.hProcess,0,0xffffffff,0xff);
  } while (DVar2 == 1);
  ImportThunk_004046cc(local_60.hProcess,local_8);
  ImportThunk_00404684(local_60.hProcess);
  *in_FS_OFFSET = param_2;
  FUN_0040317c((int *)&local_c);
  return;
}


