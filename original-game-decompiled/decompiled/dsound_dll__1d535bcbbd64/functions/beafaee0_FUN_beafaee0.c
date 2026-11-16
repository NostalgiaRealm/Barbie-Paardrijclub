
/* ==== FUN_beafaee0 @ beafaee0 ==== 
 * signature: undefined4 __cdecl FUN_beafaee0(int param_1, LPCSTR param_2)
 * body: beafaee0-beafaff8
 */

undefined4 __cdecl FUN_beafaee0(int param_1,LPCSTR param_2)

{
  UINT UVar1;
  int iVar2;
  int iVar3;
  DWORD uBytes;
  HLOCAL lpData;
  BOOL BVar4;
  undefined4 uVar5;
  LPVOID local_110;
  DWORD local_10c;
  undefined4 local_108;
  CHAR local_104 [260];
  
  UVar1 = GetSystemDirectoryA(local_104,0x104);
  if (UVar1 == 0) {
    return 0;
  }
  iVar2 = lstrlenA(local_104);
  iVar3 = lstrlenA(param_2);
  if (0x103 < iVar3 + iVar2 + 1) {
    return 0;
  }
  if (local_104[iVar2 + -1] != '\\') {
    local_104[iVar2] = '\\';
    local_104[iVar2 + 1] = '\0';
  }
  lstrcatA(local_104,param_2);
  uBytes = GetFileVersionInfoSizeA(local_104,&local_10c);
  if (uBytes == 0) {
    return 0;
  }
  lpData = LocalAlloc(0x40,uBytes);
  if (lpData == (HLOCAL)0x0) {
    return 0;
  }
  uVar5 = 0;
  BVar4 = GetFileVersionInfoA(local_104,local_10c,uBytes,lpData);
  if (BVar4 != 0) {
    local_108 = 0x34;
    BVar4 = VerQueryValueA(lpData,&DAT_beb0d004,&local_110,&local_108);
    if (BVar4 != 0) {
      uVar5 = 1;
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)((int)local_110 + 8);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)((int)local_110 + 0xc);
    }
  }
  LocalFree(lpData);
  return uVar5;
}


