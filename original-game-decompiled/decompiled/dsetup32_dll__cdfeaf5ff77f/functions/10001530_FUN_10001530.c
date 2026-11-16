
/* ==== FUN_10001530 @ 10001530 ==== 
 * signature: undefined4 __cdecl FUN_10001530(LPCSTR param_1, uint param_2)
 * body: 10001530-10001790
 */

undefined4 __cdecl FUN_10001530(LPCSTR param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  HMODULE pHVar3;
  int iVar4;
  int iVar5;
  DWORD DVar6;
  LPCSTR lpString2;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  CHAR local_200 [512];
  
  GetSystemDirectoryA(&DAT_100097d0,0x104);
  FUN_100017e0(&DAT_100097d0);
  FUN_100017a0(&DAT_100097d0);
  lstrcpyA(&DAT_10009d40,&DAT_100097d0);
  lstrcatA(&DAT_10009d40,s_VMM32__100081f4);
  GetWindowsDirectoryA(&DAT_1000a268,0x104);
  FUN_100017e0(&DAT_1000a268);
  lstrcatA(&DAT_1000a268,s__Help__100081ec);
  iVar2 = FUN_10001170(&DAT_100098d8,0x104);
  if (iVar2 == 0) {
    return 0xfffffff8;
  }
  if ((param_1 == (LPCSTR)0x0) || (*param_1 == '\0')) {
    pHVar3 = GetModuleHandleA((LPCSTR)0x0);
    FUN_10001240(pHVar3);
  }
  else {
    lstrcpyA(&DAT_1000a370,param_1);
  }
  FUN_100017e0(&DAT_1000a370);
  FUN_100017a0(&DAT_1000a370);
  if ((param_2 & 0x80000000) == 0) {
    iVar8 = 0;
    iVar2 = lstrlenA(&DAT_1000a370);
    iVar4 = lstrlenA(s_DirectX_100081e4);
    do {
      if ((iVar8 != 0) && (iVar4 + 2 < iVar2)) {
        iVar5 = lstrcmpiA(&DAT_1000a36e + (iVar2 - iVar4),s__DirectX__100081d8);
        if (iVar5 == 0) {
          (&DAT_1000a36f)[iVar2 - iVar4] = 0;
        }
      }
      DVar6 = GetFileAttributesA(&DAT_1000a370);
      if ((DVar6 == 0xffffffff) || ((DVar6 & 0x10) == 0)) {
        if (iVar8 != 0) {
          return 0xfffffff8;
        }
      }
      else {
        lstrcpyA(local_200,&DAT_1000a370);
        lstrcatA(local_200,s_DirectX_100081e4);
        DVar6 = GetFileAttributesA(local_200);
        if ((DVar6 != 0xffffffff) && ((DVar6 & 0x10) != 0)) break;
        if (iVar8 != 0) {
          return 0xfffffff8;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 2);
    lstrcpyA(&DAT_1000a160,&DAT_1000a370);
    lstrcatA(&DAT_1000a160,s_DIRECTX__100081cc);
    lstrcpyA(&DAT_100096c8,&DAT_1000a160);
    lstrcatA(&DAT_100096c8,s_DRIVERS__100081c0);
    lpString2 = FUN_100012c0();
    lstrcatA(&DAT_100096c8,lpString2);
  }
  else {
    lstrcpyA(&DAT_1000a160,&DAT_1000a370);
    lstrcpyA(&DAT_100096c8,&DAT_1000a370);
    FUN_100017e0(&DAT_100096c8);
  }
  uVar7 = 0xffffffff;
  pcVar9 = &DAT_1000a160;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  DAT_1000a264 = &DAT_1000a15f + ~uVar7;
  return 0;
}


