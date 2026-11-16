
/* ==== FUN_0040beb0 @ 0040beb0 ==== 
 * signature: undefined __register FUN_0040beb0(int param_1, undefined4 param_2)
 * body: 0040beb0-0040bf64
 */

void FUN_0040beb0(int param_1,undefined4 param_2)

{
  LPSTR lpCommandLine;
  undefined4 *in_FS_OFFSET;
  LPSECURITY_ATTRIBUTES lpProcessAttributes;
  LPSECURITY_ATTRIBUTES lpThreadAttributes;
  BOOL BVar1;
  DWORD dwCreationFlags;
  LPVOID lpEnvironment;
  LPCSTR lpCurrentDirectory;
  _STARTUPINFOA *lpStartupInfo;
  _PROCESS_INFORMATION *lpProcessInformation;
  undefined4 uStack_78;
  code *pcStack_74;
  undefined1 *puStack_70;
  int local_60;
  _PROCESS_INFORMATION local_5c;
  _STARTUPINFOA local_4c;
  undefined *local_8;
  
  puStack_70 = &stack0xfffffffc;
  local_60 = 0;
  local_8 = (undefined *)0x0;
  pcStack_74 = thunk_FUN_00402ddc;
  uStack_78 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_78;
  FUN_0040758c(param_1,&local_60);
  FUN_004033ac((int *)&local_8,3);
  FUN_00402744(&local_4c.cb,0x44,0);
  local_4c.cb = 0x44;
  lpProcessInformation = &local_5c;
  lpStartupInfo = &local_4c;
  lpCurrentDirectory = (LPCSTR)0x0;
  lpEnvironment = (LPVOID)0x0;
  dwCreationFlags = 0;
  BVar1 = 0;
  lpThreadAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpProcessAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpCommandLine = FUN_004034b0(local_8);
  BVar1 = ImportThunk_00404a8c
                    ((LPCSTR)0x0,lpCommandLine,lpProcessAttributes,lpThreadAttributes,BVar1,
                     dwCreationFlags,lpEnvironment,lpCurrentDirectory,lpStartupInfo,
                     lpProcessInformation);
  if (BVar1 == 0) {
    FUN_0040be08(DAT_0040eae8);
  }
  ImportThunk_00404a74(local_5c.hThread);
  *in_FS_OFFSET = param_2;
  FUN_00403178(&local_60);
  FUN_00403178((int *)&local_8);
  return;
}


