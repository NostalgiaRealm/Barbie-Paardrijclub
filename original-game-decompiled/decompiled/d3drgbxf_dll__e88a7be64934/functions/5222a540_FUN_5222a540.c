
/* ==== FUN_5222a540 @ 5222a540 ==== 
 * signature: undefined4 __cdecl FUN_5222a540(int param_1)
 * body: 5222a540-5222a73a
 */

undefined4 __cdecl FUN_5222a540(int param_1)

{
  byte *lpString1;
  byte bVar1;
  UINT UVar2;
  byte *pbVar3;
  int iVar4;
  BOOL BVar5;
  HMODULE hModule;
  FARPROC pFVar6;
  byte *pbVar7;
  bool bVar8;
  LPCSTR lpString2;
  CHAR local_20c [4];
  byte local_208 [260];
  CHAR local_104 [260];
  
  switch(*(undefined4 *)(*(int *)(param_1 + 0x44c) + 8)) {
  case 8:
    lpString2 = &DAT_522344dc;
    break;
  default:
    return 0x80004005;
  case 0x10:
    if (*(int *)(*(int *)(param_1 + 0x44c) + 0x1c) == 0xf800) {
      lpString2 = &DAT_522344d8;
    }
    else {
      lpString2 = &DAT_522344d4;
    }
    break;
  case 0x18:
    lpString2 = &DAT_522344d0;
    break;
  case 0x20:
    lpString2 = &DAT_522344cc;
  }
  lstrcpyA(local_20c,lpString2);
  UVar2 = GetSystemDirectoryA(local_104,0x104);
  if (UVar2 == 0) {
    return 0x80004005;
  }
  lpString1 = (byte *)(param_1 + 0x458);
  wsprintfA((LPSTR)local_208,s__s_d3d_s_s_c_dll_522344b4,local_104,&DAT_522344c8,local_20c,0x78);
  pbVar3 = local_208;
  pbVar7 = lpString1;
  do {
    bVar1 = *pbVar3;
    bVar8 = bVar1 < *pbVar7;
    if (bVar1 != *pbVar7) {
LAB_5222a632:
      iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_5222a637;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar8 = bVar1 < pbVar7[1];
    if (bVar1 != pbVar7[1]) goto LAB_5222a632;
    pbVar3 = pbVar3 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_5222a637:
  if (iVar4 != 0) {
    if (*(HMODULE *)(param_1 + 0x454) != (HMODULE)0x0) {
      BVar5 = FreeLibrary(*(HMODULE *)(param_1 + 0x454));
      *(undefined4 *)(param_1 + 0x454) = 0;
      if (BVar5 == 0) {
        return 0x80004005;
      }
      *lpString1 = 0;
    }
    hModule = LoadLibraryA((LPCSTR)local_208);
    *(HMODULE *)(param_1 + 0x454) = hModule;
    if (hModule == (HMODULE)0x0) {
      return 0x80004005;
    }
    *(code **)(param_1 + 0x55c) = FUN_5222ae10;
    pFVar6 = GetProcAddress(hModule,s_RLDDICreateRGBLightingDriver_52234494);
    *(FARPROC *)(param_1 + 0x564) = pFVar6;
    if (pFVar6 == (FARPROC)0x0) {
      FreeLibrary(*(HMODULE *)(param_1 + 0x454));
      *(undefined4 *)(param_1 + 0x454) = 0;
      return 0x80004005;
    }
    pFVar6 = GetProcAddress(*(HMODULE *)(param_1 + 0x454),s_RLDDICreateRGBDriver_5223447c);
    *(FARPROC *)(param_1 + 0x560) = pFVar6;
    if (pFVar6 == (FARPROC)0x0) {
      FreeLibrary(*(HMODULE *)(param_1 + 0x454));
      *(undefined4 *)(param_1 + 0x454) = 0;
      return 0x80004005;
    }
    lstrcpyA((LPSTR)lpString1,(LPCSTR)local_208);
  }
  return 0;
}


