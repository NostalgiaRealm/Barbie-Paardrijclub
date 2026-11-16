
/* ==== FUN_0040beae @ 0040beae ==== 
 * signature: undefined FUN_0040beae(void)
 * body: 0040beae-0040beaf
 */

void FUN_0040beae(int param_1,undefined4 param_2)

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
  int iStack_60;
  _PROCESS_INFORMATION _Stack_5c;
  _STARTUPINFOA _Stack_4c;
  undefined *puStack_8;
  
  puStack_70 = &stack0xfffffffc;
  iStack_60 = 0;
  puStack_8 = (undefined *)0x0;
  pcStack_74 = thunk_FUN_00402ddc;
  uStack_78 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_78;
  FUN_0040758c(param_1,&iStack_60);
  FUN_004033ac((int *)&puStack_8,3);
  FUN_00402744(&_Stack_4c.cb,0x44,0);
  _Stack_4c.cb = 0x44;
  lpProcessInformation = &_Stack_5c;
  lpStartupInfo = &_Stack_4c;
  lpCurrentDirectory = (LPCSTR)0x0;
  lpEnvironment = (LPVOID)0x0;
  dwCreationFlags = 0;
  BVar1 = 0;
  lpThreadAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpProcessAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpCommandLine = FUN_004034b0(puStack_8);
  BVar1 = CreateProcessA((LPCSTR)0x0,lpCommandLine,lpProcessAttributes,lpThreadAttributes,BVar1,
                         dwCreationFlags,lpEnvironment,lpCurrentDirectory,lpStartupInfo,
                         lpProcessInformation);
  if (BVar1 == 0) {
    FUN_0040be08(DAT_0040eae8);
  }
  CloseHandle(_Stack_5c.hThread);
  *in_FS_OFFSET = param_2;
  FUN_00403178(&iStack_60);
  FUN_00403178((int *)&puStack_8);
  return;
}


