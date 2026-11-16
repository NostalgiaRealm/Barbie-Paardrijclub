
/* ==== FUN_00401f90 @ 00401f90 ==== 
 * signature: uint __stdcall FUN_00401f90(int param_1)
 * body: 00401f90-00401f9d
 */

uint FUN_00401f90(int param_1)

{
  int iVar1;
  LSTATUS LVar2;
  UINT UVar3;
  DWORD DVar4;
  char *lpString2;
  HKEY pHStack_310;
  CHAR aCStack_30c [260];
  CHAR aCStack_208 [260];
  CHAR aCStack_104 [260];
  
  if (param_1 == 1) {
    lpString2 = s_Media_004060c0;
  }
  else {
    if (param_1 != 2) {
      return 0;
    }
    lpString2 = s_Display_004060c8;
  }
  lstrcpyA(aCStack_208,lpString2);
  iVar1 = LoadStringA(DAT_00407028,0xd3,aCStack_30c,0x104);
  if (iVar1 == 0) {
    return 0;
  }
  LVar2 = RegOpenKeyA((HKEY)0x80000002,aCStack_30c,&pHStack_310);
  if (LVar2 != 0) {
    return 0;
  }
  UVar3 = GetSystemDirectoryA(aCStack_30c,0x104);
  if (UVar3 == 0) {
    return 0;
  }
  iVar1 = LoadStringA(DAT_00407028,0xd4,aCStack_104,0x104);
  if (iVar1 == 0) {
    return 0;
  }
  lstrcatA(aCStack_30c,aCStack_104);
  DVar4 = GetFileAttributesA(aCStack_30c);
  if (DVar4 == 0xffffffff) {
    return 0;
  }
  if ((DVar4 & 0x10) == 0) {
    return 0;
  }
  lstrcatA(aCStack_30c,&DAT_00406038);
  lstrcatA(aCStack_30c,aCStack_208);
  DVar4 = GetFileAttributesA(aCStack_30c);
  if (DVar4 != 0xffffffff) {
    return (DVar4 & 0x10) >> 4;
  }
  return 0;
}


