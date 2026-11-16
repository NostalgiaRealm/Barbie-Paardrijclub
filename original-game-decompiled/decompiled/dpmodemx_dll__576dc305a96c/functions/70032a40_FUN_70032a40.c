
/* ==== FUN_70032a40 @ 70032a40 ==== 
 * signature: undefined4 __cdecl FUN_70032a40(int param_1, uint param_2, undefined4 param_3, undefined4 param_4)
 * body: 70032a40-70032bd0
 */

undefined4 __cdecl FUN_70032a40(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  LPCSTR lpString;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined1 *local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  int local_1b0;
  LPCSTR local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  int local_198;
  WCHAR *local_194;
  WCHAR local_190 [200];
  
  if (*(int *)(param_1 + 0x70) == 0) {
    return 0x887700fa;
  }
  if (*(int *)(param_1 + 0x6c) == 0) {
    return 0x887700fa;
  }
  iVar1 = FUN_700338a0(*(int *)(param_1 + 0x6c));
  if (iVar1 == 0) {
    return 0x887700fa;
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    return 0x887700fa;
  }
  if ((param_2 & 8) != 0) {
    return 0x887700fa;
  }
  lpString = (LPCSTR)(param_1 + 0x80);
  iVar1 = FUN_700340e0(local_190,lpString,200);
  if (iVar1 == 0) {
    return 0x80004005;
  }
  local_1d8 = 0x7d916c0;
  local_1d4 = 0x11cfe0af;
  local_1d0 = 0xa0004e9c;
  local_1cc = 0x5e4205c9;
  local_1c0 = 0x78ec89a0;
  local_1c8 = 0x10;
  local_1c4 = &DAT_700351f0;
  local_1bc = 0x11cfe0af;
  local_1b8 = 0xa0004e9c;
  local_1b4 = 0x5e4205c9;
  local_1b0 = lstrlenA(lpString);
  local_1b0 = local_1b0 + 1;
  local_1a8 = 0xba5a7a70;
  local_1a4 = 0x11d09dbf;
  local_1a0 = 0xa000c19c;
  local_19c = 0x5e4205c9;
  local_1ac = lpString;
  iVar1 = lstrlenA(lpString);
  local_198 = iVar1 * 2 + 2;
  local_194 = local_190;
  uVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x2c))
                    (*(int **)(param_1 + 0x3c),&local_1d8,3,param_3,param_4);
  return uVar2;
}


