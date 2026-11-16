
/* ==== FUN_10001900 @ 10001900 ==== 
 * signature: undefined4 __stdcall FUN_10001900(void)
 * body: 10001900-10001a0d
 */

undefined4 FUN_10001900(void)

{
  UINT UVar1;
  DWORD uBytes;
  HLOCAL lpData;
  BOOL BVar2;
  int iVar3;
  undefined4 uVar4;
  LPVOID local_114;
  uint local_110;
  LPCSTR local_10c;
  DWORD local_108;
  CHAR local_104 [260];
  
  uVar4 = 0;
  UVar1 = GetSystemDirectoryA(local_104,0x104);
  if (UVar1 == 0) {
    return 0;
  }
  lstrcatA(local_104,s__VJOYD_VXD_10008250);
  uBytes = GetFileVersionInfoSizeA(local_104,&local_108);
  if (uBytes != 0) {
    lpData = LocalAlloc(0x40,uBytes);
    if (lpData != (HLOCAL)0x0) {
      BVar2 = GetFileVersionInfoA(local_104,0,uBytes,lpData);
      if (BVar2 != 0) {
        local_114 = (LPVOID)0x0;
        local_110 = 0;
        local_10c = (LPCSTR)0x0;
        BVar2 = VerQueryValueA(lpData,&DAT_1000824c,&local_114,&local_110);
        if ((((BVar2 != 0) && (local_114 != (LPVOID)0x0)) &&
            (*(int *)((int)local_114 + 8) == 0x40000)) && (*(int *)((int)local_114 + 0xc) == 1)) {
          local_110 = 0;
          BVar2 = VerQueryValueA(lpData,s__StringFileInfo_040904E4_Company_10008224,&local_10c,
                                 &local_110);
          if ((BVar2 != 0) && (local_110 != 0)) {
            iVar3 = lstrcmpiA(local_10c,s_New_Media_Corporation_1000820c);
            if (iVar3 == 0) {
              uVar4 = 1;
            }
          }
        }
      }
      LocalFree(lpData);
    }
  }
  return uVar4;
}


