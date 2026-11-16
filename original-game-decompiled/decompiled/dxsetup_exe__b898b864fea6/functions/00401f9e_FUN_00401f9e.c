
/* ==== FUN_00401f9e @ 00401f9e ==== 
 * signature: uint __stdcall FUN_00401f9e(void)
 * body: 00401f9e-004020f1
 */

uint FUN_00401f9e(void)

{
  int in_EAX;
  int iVar1;
  LSTATUS LVar2;
  UINT UVar3;
  DWORD DVar4;
  bool in_ZF;
  char *lpString2;
  
  if (in_ZF) {
    lpString2 = s_Media_004060c0;
  }
  else {
    if (in_EAX != 2) {
      return 0;
    }
    lpString2 = s_Display_004060c8;
  }
  lstrcpyA(&stack0x00000108,lpString2);
  iVar1 = LoadStringA(DAT_00407028,0xd3,&stack0x00000004,0x104);
  if (iVar1 == 0) {
    return 0;
  }
  LVar2 = RegOpenKeyA((HKEY)0x80000002,&stack0x00000004,(PHKEY)&stack0x00000000);
  if (LVar2 != 0) {
    return 0;
  }
  UVar3 = GetSystemDirectoryA(&stack0x00000004,0x104);
  if (UVar3 == 0) {
    return 0;
  }
  iVar1 = LoadStringA(DAT_00407028,0xd4,&stack0x0000020c,0x104);
  if (iVar1 == 0) {
    return 0;
  }
  lstrcatA(&stack0x00000004,&stack0x0000020c);
  DVar4 = GetFileAttributesA(&stack0x00000004);
  if (DVar4 == 0xffffffff) {
    return 0;
  }
  if ((DVar4 & 0x10) == 0) {
    return 0;
  }
  lstrcatA(&stack0x00000004,&DAT_00406038);
  lstrcatA(&stack0x00000004,&stack0x00000108);
  DVar4 = GetFileAttributesA(&stack0x00000004);
  if (DVar4 != 0xffffffff) {
    return (DVar4 & 0x10) >> 4;
  }
  return 0;
}


