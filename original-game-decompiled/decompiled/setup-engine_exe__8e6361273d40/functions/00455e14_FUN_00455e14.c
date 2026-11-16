
/* ==== FUN_00455e14 @ 00455e14 ==== 
 * signature: undefined __register FUN_00455e14(LPCSTR param_1, undefined * param_2, undefined * param_3, undefined4 * param_4, INT param_5)
 * body: 00455e14-00455eb8
 */

void FUN_00455e14(LPCSTR param_1,undefined *param_2,undefined *param_3,undefined4 *param_4,
                 INT param_5)

{
  LPCSTR lpDirectory;
  LPCSTR lpParameters;
  LPCSTR lpFile;
  HINSTANCE pHVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  LPCSTR local_c;
  undefined *local_8;
  
  local_c = (LPCSTR)0x0;
  pcStack_1c = (code *)0x455e31;
  local_8 = param_3;
  FUN_004037ac((int)param_3);
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  if (local_8 == (undefined *)0x0) {
    pcStack_1c = (code *)&stack0xfffffffc;
    FUN_0042545c(param_1,(int *)&local_c);
    FUN_0042d5b8(local_c,(int *)&local_8);
  }
  if (local_8 == (undefined *)0x0) {
    lpDirectory = (LPCSTR)0x0;
  }
  else {
    lpDirectory = FUN_004037bc(local_8);
  }
  lpParameters = FUN_004037bc(param_2);
  lpFile = FUN_004037bc(param_1);
  pHVar1 = ShellExecuteA((HWND)0x0,(LPCSTR)(DelphiKnownData_00455ecb + 1),lpFile,lpParameters,
                         lpDirectory,param_5);
  if ((int)pHVar1 < 0x21) {
    *param_4 = pHVar1;
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00455ec0;
  pcStack_20 = (code *)0x455eb8;
  FUN_004034a4((int *)&local_c,2);
  return;
}


