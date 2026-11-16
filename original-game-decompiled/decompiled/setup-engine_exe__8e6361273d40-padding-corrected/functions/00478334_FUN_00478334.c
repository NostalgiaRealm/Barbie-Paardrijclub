
/* ==== FUN_00478334 @ 00478334 ==== 
 * signature: undefined __register FUN_00478334(HKEY param_1, undefined4 * param_2, undefined * param_3)
 * body: 00478334-004783af
 */

void FUN_00478334(HKEY param_1,undefined4 *param_2,undefined *param_3)

{
  int iVar1;
  DWORD cbData;
  BYTE *lpData;
  LPCSTR lpValueName;
  undefined4 *in_FS_OFFSET;
  DWORD Reserved;
  DWORD dwType;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (param_3 != (undefined *)0x0) {
    iVar1 = FUN_004035f8((int)param_3);
    cbData = iVar1 + 1;
    lpData = FUN_004037bc(param_3);
    dwType = 1;
    Reserved = 0;
    FUN_00403518((int *)&local_8,0x4783c8);
    FUN_00403600((int *)&local_8,param_2);
    lpValueName = FUN_004037bc(local_8);
    RegSetValueExA(param_1,lpValueName,Reserved,dwType,lpData,cbData);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004783b7;
  pcStack_1c = (code *)0x4783af;
  FUN_00403484((int *)&local_8);
  return;
}


