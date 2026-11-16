
/* ==== FUN_00463840 @ 00463840 ==== 
 * signature: undefined __register FUN_00463840(undefined4 * param_1, int * param_2)
 * body: 00463840-004638d2
 */

void FUN_00463840(undefined4 *param_1,int *param_2)

{
  char cVar1;
  LPCSTR lpSubKey;
  LSTATUS LVar2;
  undefined4 *in_FS_OFFSET;
  DWORD ulOptions;
  REGSAM samDesired;
  HKEY *phkResult;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_c;
  HKEY local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  phkResult = &local_8;
  samDesired = 1;
  ulOptions = 0;
  FUN_00403518((int *)&local_c,0x4638ec);
  FUN_00403600((int *)&local_c,param_1);
  lpSubKey = FUN_004037bc(local_c);
  LVar2 = RegOpenKeyExA((HKEY)&DAT_80000002,lpSubKey,ulOptions,samDesired,phkResult);
  if (LVar2 == 0) {
    cVar1 = FUN_0042dcbc(local_8,(LPCSTR)(DelphiKnownData_004638e1 + 0x43),param_2);
    RegCloseKey(local_8);
    if (cVar1 != '\0') goto LAB_004638bd;
  }
  FUN_00403518(param_2,(int)param_1);
LAB_004638bd:
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004638da;
  pcStack_20 = (code *)0x4638d2;
  FUN_00403484((int *)&local_c);
  return;
}


