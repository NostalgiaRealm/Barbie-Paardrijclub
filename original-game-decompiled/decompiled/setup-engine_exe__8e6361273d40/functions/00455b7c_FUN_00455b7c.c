
/* ==== FUN_00455b7c @ 00455b7c ==== 
 * signature: undefined __register FUN_00455b7c(LPCSTR param_1, int param_2, undefined * param_3, LPDWORD param_4, undefined * param_5, WORD param_6, char param_7, char param_8)
 * body: 00455b7c-00455d94
 */

void FUN_00455b7c(LPCSTR param_1,int param_2,undefined *param_3,LPDWORD param_4,undefined *param_5,
                 WORD param_6,char param_7,char param_8)

{
  bool bVar1;
  int iVar2;
  LPCSTR lpCurrentDirectory;
  LPSTR lpCommandLine;
  int *in_FS_OFFSET;
  LPSECURITY_ATTRIBUTES lpProcessAttributes;
  LPSECURITY_ATTRIBUTES lpThreadAttributes;
  BOOL BVar3;
  DWORD DVar4;
  LPVOID lpEnvironment;
  _STARTUPINFOA *lpStartupInfo;
  _PROCESS_INFORMATION *lpProcessInformation;
  int iStack_9c;
  int iStack_84;
  code *pcStack_80;
  undefined1 *puStack_7c;
  int local_6c;
  char *local_68;
  _PROCESS_INFORMATION local_64;
  _STARTUPINFOA local_54;
  undefined *local_10;
  undefined1 local_9;
  undefined *local_8;
  
  local_68 = (char *)0x0;
  local_6c = 0;
  local_10 = (undefined *)0x0;
  puStack_7c = (undefined1 *)0x455ba2;
  local_8 = param_3;
  FUN_004037ac((int)param_3);
  pcStack_80 = thunk_FUN_004030e8;
  iStack_84 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_84;
  local_9 = 1;
  puStack_7c = &stack0xfffffffc;
  FUN_004036b8((int *)&local_10,3);
  if (param_2 != 0) {
    FUN_004036b8((int *)&local_10,3);
    iStack_9c = param_2;
  }
  FUN_00425520(param_1,(int *)&local_68);
  iVar2 = FUN_00406e10(local_68,(char *)(DelphiKnownData_00455da8 + 0x20));
  if (iVar2 != 0) {
    FUN_00425520(param_1,(int *)&local_68);
    iVar2 = FUN_00406e10(local_68,(char *)(DelphiKnownData_00455da8 + 0x30));
    if (iVar2 != 0) goto LAB_00455c8c;
  }
  bVar1 = FUN_0042dbf4();
  if (bVar1) {
    FUN_0042d9e0(&local_6c);
    FUN_0042d548(local_6c,(int *)&local_68);
    FUN_004036b8((int *)&local_10,5);
  }
  else {
    FUN_0042d9b4(&local_6c);
    FUN_0042d548(local_6c,(int *)&local_68);
    FUN_004036b8((int *)&local_10,4);
  }
LAB_00455c8c:
  if (local_8 == (undefined *)0x0) {
    FUN_0042545c(param_1,(int *)&local_68);
    FUN_0042d5b8(local_68,(int *)&local_8);
  }
  FUN_0040297c(&local_54.cb,0x44,0);
  local_54.cb = 0x44;
  local_54.dwFlags = 1;
  local_54.wShowWindow = param_6;
  if (local_8 == (undefined *)0x0) {
    lpCurrentDirectory = (LPCSTR)0x0;
  }
  else {
    lpCurrentDirectory = FUN_004037bc(local_8);
  }
  lpProcessInformation = &local_64;
  lpStartupInfo = &local_54;
  lpEnvironment = (LPVOID)0x0;
  DVar4 = 0;
  BVar3 = 0;
  lpThreadAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpProcessAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpCommandLine = FUN_004037bc(local_10);
  BVar3 = CreateProcessA((LPCSTR)0x0,lpCommandLine,lpProcessAttributes,lpThreadAttributes,BVar3,
                         DVar4,lpEnvironment,lpCurrentDirectory,lpStartupInfo,lpProcessInformation);
  if (BVar3 == 0) {
    local_9 = 0;
    DVar4 = GetLastError();
    *param_4 = DVar4;
  }
  else {
    CloseHandle(local_64.hThread);
    if (param_7 != '\0') {
      WaitForInputIdle(local_64.hProcess,0xffffffff);
    }
    if (param_8 != '\0') {
      do {
        if (param_5 != (undefined *)0x0) {
          (*(code *)param_5)();
        }
        DVar4 = MsgWaitForMultipleObjects(1,&local_64.hProcess,0,0xffffffff,0xff);
      } while (DVar4 == 1);
    }
    GetExitCodeProcess(local_64.hProcess,param_4);
    CloseHandle(local_64.hProcess);
  }
  *in_FS_OFFSET = iStack_9c;
  FUN_004034a4(&local_6c,2);
  FUN_00403484((int *)&local_10);
  FUN_00403484((int *)&local_8);
  return;
}


