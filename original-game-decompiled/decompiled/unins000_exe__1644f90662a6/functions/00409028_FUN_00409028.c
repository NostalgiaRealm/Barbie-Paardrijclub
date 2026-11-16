
/* ==== FUN_00409028 @ 00409028 ==== 
 * signature: undefined __register FUN_00409028(LPCSTR param_1, int param_2, undefined * param_3, LPDWORD param_4, undefined * param_5, WORD param_6, char param_7, char param_8)
 * body: 00409028-00409240
 */

void FUN_00409028(LPCSTR param_1,int param_2,undefined *param_3,LPDWORD param_4,undefined *param_5,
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
  puStack_7c = (undefined1 *)0x40904e;
  local_8 = param_3;
  FUN_004034a0((int)param_3);
  pcStack_80 = thunk_FUN_00402ddc;
  iStack_84 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_84;
  local_9 = 1;
  puStack_7c = &stack0xfffffffc;
  FUN_004033ac((int *)&local_10,3);
  if (param_2 != 0) {
    FUN_004033ac((int *)&local_10,3);
    iStack_9c = param_2;
  }
  FUN_00407108(param_1,(int *)&local_68);
  iVar2 = FUN_00405430(local_68,(char *)(DelphiData_00409254 + 0x20));
  if (iVar2 != 0) {
    FUN_00407108(param_1,(int *)&local_68);
    iVar2 = FUN_00405430(local_68,(char *)(DelphiData_00409254 + 0x30));
    if (iVar2 != 0) goto LAB_00409138;
  }
  bVar1 = FUN_004077ac();
  if (bVar1) {
    FUN_00407664(&local_6c);
    FUN_00407504(local_6c,(int *)&local_68);
    FUN_004033ac((int *)&local_10,5);
  }
  else {
    FUN_00407638(&local_6c);
    FUN_00407504(local_6c,(int *)&local_68);
    FUN_004033ac((int *)&local_10,4);
  }
LAB_00409138:
  if (local_8 == (undefined *)0x0) {
    FUN_0040709c(param_1,(int *)&local_68);
    FUN_00407540(local_68,(int *)&local_8);
  }
  FUN_00402744(&local_54.cb,0x44,0);
  local_54.cb = 0x44;
  local_54.dwFlags = 1;
  local_54.wShowWindow = param_6;
  if (local_8 == (undefined *)0x0) {
    lpCurrentDirectory = (LPCSTR)0x0;
  }
  else {
    lpCurrentDirectory = FUN_004034b0(local_8);
  }
  lpProcessInformation = &local_64;
  lpStartupInfo = &local_54;
  lpEnvironment = (LPVOID)0x0;
  DVar4 = 0;
  BVar3 = 0;
  lpThreadAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpProcessAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpCommandLine = FUN_004034b0(local_10);
  BVar3 = ImportThunk_00404a8c
                    ((LPCSTR)0x0,lpCommandLine,lpProcessAttributes,lpThreadAttributes,BVar3,DVar4,
                     lpEnvironment,lpCurrentDirectory,lpStartupInfo,lpProcessInformation);
  if (BVar3 == 0) {
    local_9 = 0;
    DVar4 = ImportThunk_00404b14();
    *param_4 = DVar4;
  }
  else {
    ImportThunk_00404a74(local_64.hThread);
    if (param_7 != '\0') {
      ImportThunk_00404dec(local_64.hProcess,0xffffffff);
    }
    if (param_8 != '\0') {
      do {
        if (param_5 != (undefined *)0x0) {
          (*(code *)param_5)();
        }
        DVar4 = ImportThunk_00404d64(1,&local_64.hProcess,0,0xffffffff,0xff);
      } while (DVar4 == 1);
    }
    ImportThunk_00404afc(local_64.hProcess,param_4);
    ImportThunk_00404a74(local_64.hProcess);
  }
  *in_FS_OFFSET = iStack_9c;
  FUN_00403198(&local_6c,2);
  FUN_00403178((int *)&local_10);
  FUN_00403178((int *)&local_8);
  return;
}


