
/* ==== FUN_baaa4a40 @ baaa4a40 ==== 
 * signature: undefined4 __cdecl FUN_baaa4a40(uint * param_1, DWORD * param_2, int param_3, int param_4)
 * body: baaa4a40-baaa5602
 */

undefined4 __cdecl FUN_baaa4a40(uint *param_1,DWORD *param_2,int param_3,int param_4)

{
  BYTE BVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  LSTATUS LVar5;
  DWORD DVar6;
  HANDLE hObject;
  int iVar7;
  uint uVar8;
  undefined3 extraout_var;
  uint uVar9;
  int *piVar10;
  uint *puVar11;
  HDC pHVar12;
  int *piVar13;
  char *pcVar14;
  HDC pHVar15;
  undefined4 uVar16;
  BYTE *pBVar17;
  BYTE *pBVar18;
  int *piVar19;
  bool bVar20;
  DWORD *pDVar21;
  BYTE *local_2a4;
  uint local_29c;
  undefined4 local_298;
  undefined4 local_294;
  HKEY local_290;
  uint local_28c;
  int local_288;
  uint local_284;
  undefined4 local_280;
  int local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  DWORD local_26c [4];
  int local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  int *local_24c [65];
  char local_148 [64];
  undefined4 local_108;
  BYTE local_104 [260];
  
  BVar3 = IsBadWritePtr(param_2,4);
  if (BVar3 != 0) {
    return 0x80070057;
  }
  *param_2 = 0;
  if (param_3 != 0) {
    return 0x80040110;
  }
  iVar4 = FUN_baaa48e0();
  if (iVar4 == 0) {
    return 0x887600de;
  }
  EnterCriticalSection(DAT_baadab68);
  local_254 = FUN_baabf040();
  LVar5 = RegOpenKeyA((HKEY)0x80000002,s_Software_Microsoft_DirectDraw_baad9338,&local_290);
  if (LVar5 == 0) {
    DAT_baadab3c = DAT_baadab3c & 0xfffffb90;
    local_26c[0] = 4;
    LVar5 = RegQueryValueExA(local_290,s_ModeXOnly_baad932c,(LPDWORD)0x0,(LPDWORD)local_24c,
                             (LPBYTE)&local_29c,local_26c);
    if ((LVar5 == 0) && (local_29c != 0)) {
      DAT_baadab3c = DAT_baadab3c | 1;
    }
    local_26c[0] = 4;
    LVar5 = RegQueryValueExA(local_290,s_EmulationOnly_baad931c,(LPDWORD)0x0,(LPDWORD)local_24c,
                             (LPBYTE)&local_29c,local_26c);
    if ((LVar5 == 0) && (local_29c != 0)) {
      DAT_baadab3c = DAT_baadab3c | 2;
    }
    local_26c[0] = 4;
    LVar5 = RegQueryValueExA(local_290,s_ShowFrameRate_baad930c,(LPDWORD)0x0,(LPDWORD)local_24c,
                             (LPBYTE)&local_29c,local_26c);
    if ((LVar5 == 0) && (local_29c != 0)) {
      DAT_baadab3c = DAT_baadab3c | 4;
    }
    local_26c[0] = 4;
    LVar5 = RegQueryValueExA(local_290,s_EnablePrintScreen_baad92f8,(LPDWORD)0x0,(LPDWORD)local_24c,
                             (LPBYTE)&local_29c,local_26c);
    if ((LVar5 == 0) && (local_29c != 0)) {
      DAT_baadab3c = DAT_baadab3c | 8;
    }
    local_26c[0] = 4;
    LVar5 = RegQueryValueExA(local_290,s_ForceAGPSupport_baad92e8,(LPDWORD)0x0,(LPDWORD)local_24c,
                             (LPBYTE)&local_29c,local_26c);
    if ((LVar5 == 0) && (local_29c != 0)) {
      DAT_baadab3c = DAT_baadab3c | 0x10;
    }
    local_26c[0] = 4;
    LVar5 = RegQueryValueExA(local_290,s_DisableMMX_baad92dc,(LPDWORD)0x0,(LPDWORD)local_24c,
                             (LPBYTE)&local_29c,local_26c);
    if ((LVar5 == 0) && (local_29c != 0)) {
      DAT_baadab3c = DAT_baadab3c | 0x20;
    }
    local_26c[0] = 4;
    LVar5 = RegQueryValueExA(local_290,s_DisableDDSCAPSInDDSD_baad92c4,(LPDWORD)0x0,
                             (LPDWORD)local_24c,(LPBYTE)&local_29c,local_26c);
    if ((LVar5 == 0) && (local_29c != 0)) {
      DAT_baadab3c = DAT_baadab3c | 0x400;
    }
    local_26c[0] = 4;
    LVar5 = RegQueryValueExA(local_290,s_DisableWiderSurfaces_baad92ac,(LPDWORD)0x0,
                             (LPDWORD)local_24c,(LPBYTE)&local_29c,local_26c);
    if ((LVar5 == 0) && (local_29c != 0)) {
      DAT_baadab3c = DAT_baadab3c | 0x40;
    }
    RegCloseKey(local_290);
  }
  local_28c = 0;
  if ((param_1 == (uint *)0x2) || ((DAT_baadab3c & 2) != 0)) {
    local_28c = 2;
LAB_baaa4d91:
    local_2a4 = (BYTE *)s_display_baad9230;
    local_288 = 1;
  }
  else {
    if (param_1 == (uint *)0x0) goto LAB_baaa4d91;
    if (param_1 == (uint *)0x1) {
      local_28c = 1;
      local_288 = 1;
      local_2a4 = (BYTE *)s_display_baad9230;
    }
    else {
      BVar3 = IsBadReadPtr(param_1,0x10);
      bVar20 = BVar3 == 0;
      if (!bVar20) {
        LeaveCriticalSection(DAT_baadab68);
        return 0x80070057;
      }
      iVar4 = 0x10;
      puVar11 = param_1;
      pcVar14 = "";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar20 = (char)*puVar11 == *pcVar14;
        puVar11 = (uint *)((int)puVar11 + 1);
        pcVar14 = pcVar14 + 1;
      } while (bVar20);
      if (bVar20) goto LAB_baaa4d91;
      iVar4 = FUN_baaa5630(param_1,local_104,&local_288);
      if (iVar4 == 0) {
        LeaveCriticalSection(DAT_baadab68);
        return 0x88760231;
      }
      local_2a4 = local_104;
    }
  }
  DVar6 = FUN_baac6f00();
  if ((DAT_baad90f4 == -1) && (DAT_baad90f4 = FUN_baac84a0(), DAT_baad90f4 == -1)) {
    LeaveCriticalSection(DAT_baadab68);
    return 0x80004005;
  }
  hObject = (HANDLE)FUN_baaa1140();
  iVar4 = DAT_baad9028;
  piVar10 = local_24c[0];
  if (hObject == (HANDLE)0xffffffff) {
    LeaveCriticalSection(DAT_baadab68);
    return 0x80004005;
  }
  while ((iVar4 != 0 &&
         (((piVar10 = *(int **)(*(int *)(iVar4 + 4) + 4), piVar10 == (int *)0x0 ||
           (iVar7 = lstrcmpiA((LPCSTR)(piVar10 + 0x10e),(LPCSTR)local_2a4), iVar7 != 0)) ||
          ((((local_28c & 2) != 0 || ((piVar10[1] & 0x100U) != 0)) &&
           ((((local_28c & 2) == 0 || ((piVar10[1] & 0x100U) == 0)) && (1 < (uint)piVar10[0x176]))))
          ))))) {
    iVar4 = *(int *)(iVar4 + 8);
  }
  if (iVar4 != 0) {
    pHVar12 = (HDC)0x0;
    iVar4 = DAT_baad9028;
    while ((iVar4 != 0 && (*(DWORD *)(*(int *)(iVar4 + 4) + 0x14) != DVar6))) {
      iVar4 = *(int *)(iVar4 + 8);
    }
    pHVar15 = (HDC)0x0;
    if (iVar4 != 0) {
      pHVar15 = *(HDC *)(*(int *)(iVar4 + 4) + 0x24);
    }
    if (pHVar15 == (HDC)0x0) {
      pHVar12 = (HDC)FUN_baaa5610((LPCSTR)local_2a4);
      if (pHVar12 == (HDC)0x0) {
        CloseHandle(hObject);
        LeaveCriticalSection(DAT_baadab68);
        return 0x80004005;
      }
      pHVar15 = pHVar12;
      if ((piVar10[1] & 0x20U) == 0) {
        iVar4 = FUN_baaa4a00(pHVar12);
        if (iVar4 == 0) {
          uVar8 = piVar10[1] & 0xff7fffff;
        }
        else {
          uVar8 = piVar10[1] | 0x800000;
        }
        piVar10[1] = uVar8;
      }
    }
    if (((local_28c & 2) != 0) && ((piVar10[1] & 0x100U) == 0)) {
      FUN_baaa4440(pHVar12);
      CloseHandle(hObject);
      LeaveCriticalSection(DAT_baadab68);
      return 0x80004005;
    }
    if ((piVar10[1] & 0x4400U) == 0) {
      FUN_baaa3780((int)piVar10);
      iVar4 = FUN_baaa4450((int)piVar10,local_28c);
      if (iVar4 == 0) {
        FUN_baaa4440(pHVar12);
        CloseHandle(hObject);
        LeaveCriticalSection(DAT_baadab68);
        return 0x80004005;
      }
    }
    DVar6 = FUN_baaa5930(param_4,piVar10);
    if (DVar6 != 0) {
      iVar4 = *(int *)(DVar6 + 4);
      *(undefined4 *)(iVar4 + 0x48) = local_254;
      *(HANDLE *)(iVar4 + 0x44) = hObject;
      if (pHVar12 != (HDC)0x0) {
        FUN_baac8813();
      }
      *(HDC *)(iVar4 + 0x24) = pHVar15;
      *param_2 = DVar6;
      LeaveCriticalSection(DAT_baadab68);
      return 0;
    }
    FUN_baaa4440(pHVar12);
    CloseHandle(hObject);
    LeaveCriticalSection(DAT_baadab68);
    return 0x8007000e;
  }
  pHVar12 = (HDC)FUN_baaa5610((LPCSTR)local_2a4);
  if (pHVar12 == (HDC)0x0) {
    CloseHandle(hObject);
    LeaveCriticalSection(DAT_baadab68);
    return 0x80004005;
  }
  if ((local_28c & 2) == 0) {
    bVar20 = false;
    local_250 = 0xc03;
    local_25c = ExtEscape(pHVar12,8,4,(LPCSTR)&local_250,0,(LPSTR)0x0);
    if ((local_25c != 0xff) && (local_25c != 0x100)) goto LAB_baaa50a2;
  }
  else {
LAB_baaa50a2:
    bVar20 = true;
  }
  if ((bVar20) && ((local_28c & 1) != 0)) {
    CloseHandle(hObject);
    LeaveCriticalSection(DAT_baadab68);
    FUN_baaa4440(pHVar12);
    return 0x88760233;
  }
  bVar2 = FUN_baaa49a0();
  uVar16 = 0;
  FUN_baac88d5((ushort)(CONCAT31(extraout_var,bVar2) != 0));
  if (!bVar20) {
    bVar2 = true;
    local_258 = 0;
    local_280 = 0xd;
    local_284 = 0;
    DVar6 = GetCurrentProcessId();
    local_278 = 0;
    local_27c = (DVar6 & 0xfff) + 0x501;
    local_270 = 0;
    local_29c = 0;
    local_298 = 0;
    local_294 = 0;
    local_274 = 0x200;
    iVar4 = ExtEscape(pHVar12,0xc03,0x14,(LPCSTR)&local_280,0xc,(LPSTR)&local_29c);
    if (iVar4 < 1) {
      local_284 = 1;
    }
    local_280 = 0xd;
    local_27c = 0x500;
    local_278 = 0;
    local_270 = 0;
    local_274 = 0x200;
    local_29c = 0;
    local_298 = 0;
    local_294 = 0;
    iVar4 = ExtEscape(pHVar12,0xc03,0x14,(LPCSTR)&local_280,0xc,(LPSTR)&local_29c);
    if (((0 < iVar4) && (0x4ff < local_29c)) && (local_284 != 0)) {
      bVar2 = false;
      piVar10 = (int *)0x0;
      bVar20 = true;
      local_288 = 0;
    }
    local_280 = 0xb;
    local_27c = 0;
    local_274 = 0x200;
    iVar4 = ExtEscape(pHVar12,0xc03,0x14,(LPCSTR)&local_280,0x148,(LPSTR)local_24c);
    if (0 < iVar4) {
      uVar16 = FUN_baac81c0((LPCSTR)local_24c,local_148,local_108);
    }
    pDVar21 = local_26c;
    FUN_baac891b();
    local_284 = 0xc;
    local_28c = MapLS(&local_270,pDVar21);
    local_280 = 0;
    local_27c = 0x200;
    local_278 = 0;
    local_284 = local_28c;
    ExtEscape(pHVar12,0xc03,0x14,(LPCSTR)&local_288,0,(LPSTR)0x0);
    UnMapLS(local_28c);
    local_280 = 10;
    local_278 = 0;
    local_274 = 0x200;
    local_270 = 0;
    local_27c = uVar16;
    iVar4 = ExtEscape(pHVar12,0xc03,0x14,(LPCSTR)&local_280,4,(LPSTR)&local_258);
    if (iVar4 < 1) {
      local_288 = 0;
      bVar20 = true;
      piVar10 = (int *)0x0;
    }
    if ((bVar2) && (0 < iVar4)) {
      piVar10 = FUN_baaa45d0((undefined4 *)0x0,0,local_258,hObject,(LPCSTR)local_2a4);
      if (piVar10 != (int *)0x0) {
        uVar8 = 0xffffffff;
        piVar10[0x52] = local_29c;
        pBVar17 = local_2a4;
        do {
          pBVar18 = pBVar17;
          if (uVar8 == 0) break;
          uVar8 = uVar8 - 1;
          pBVar18 = pBVar17 + 1;
          BVar1 = *pBVar17;
          pBVar17 = pBVar18;
        } while (BVar1 != '\0');
        uVar8 = ~uVar8;
        piVar13 = (int *)(pBVar18 + -uVar8);
        piVar19 = piVar10 + 0x10e;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *piVar19 = *piVar13;
          piVar13 = piVar13 + 1;
          piVar19 = piVar19 + 1;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(char *)piVar19 = (char)*piVar13;
          piVar13 = (int *)((int)piVar13 + 1);
          piVar19 = (int *)((int)piVar19 + 1);
        }
        if (piVar10 != (int *)0x0) {
          if (local_25c == 0xff) {
            piVar10[5] = piVar10[5] | 1;
            FUN_baac88d5(1);
          }
          goto LAB_baaa5390;
        }
      }
      local_288 = 0;
      bVar20 = true;
    }
  }
LAB_baaa5390:
  if ((piVar10 == (int *)0x0) || (bVar2 = false, bVar20)) {
    bVar2 = true;
    piVar10 = FUN_baab3f70(pHVar12,(LPCSTR)local_2a4,(undefined4 *)0x0,0,hObject);
    if (piVar10 == (int *)0x0) {
      CloseHandle(hObject);
      LeaveCriticalSection(DAT_baadab68);
      FUN_baaa4440(pHVar12);
      return 0x80004005;
    }
    uVar8 = 0xffffffff;
    piVar10[5] = piVar10[5] | 1;
    pBVar17 = local_2a4;
    do {
      pBVar18 = pBVar17;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pBVar18 = pBVar17 + 1;
      BVar1 = *pBVar17;
      pBVar17 = pBVar18;
    } while (BVar1 != '\0');
    uVar8 = ~uVar8;
    piVar13 = (int *)(pBVar18 + -uVar8);
    piVar19 = piVar10 + 0x10e;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *piVar19 = *piVar13;
      piVar13 = piVar13 + 1;
      piVar19 = piVar19 + 1;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(char *)piVar19 = (char)*piVar13;
      piVar13 = (int *)((int)piVar13 + 1);
      piVar19 = (int *)((int)piVar19 + 1);
    }
    FUN_baaa1d50((int)piVar10);
  }
  if ((pHVar12 != (HDC)0x0) && ((piVar10[1] & 0x20U) == 0)) {
    iVar4 = FUN_baaa4a00(pHVar12);
    if (iVar4 == 0) {
      uVar8 = piVar10[1] & 0xff7fffff;
    }
    else {
      uVar8 = piVar10[1] | 0x800000;
    }
    piVar10[1] = uVar8;
  }
  FUN_baaa3780((int)piVar10);
  iVar4 = FUN_baaa4450((int)piVar10,local_28c);
  if (iVar4 == 0) {
    CloseHandle(hObject);
    LeaveCriticalSection(DAT_baadab68);
    FUN_baaa4440(pHVar12);
    return 0x80004005;
  }
  local_26c[0] = FUN_baaa5930(param_4,piVar10);
  if (local_26c[0] == 0) {
    CloseHandle(hObject);
    LeaveCriticalSection(DAT_baadab68);
    FUN_baaa4440(pHVar12);
    return 0x8007000e;
  }
  local_29c = *(uint *)(local_26c[0] + 4);
  *(undefined4 *)(local_29c + 0x48) = local_254;
  *(HANDLE *)(local_29c + 0x44) = hObject;
  if (pHVar12 != (HDC)0x0) {
    FUN_baac8813();
    *(HDC *)(local_29c + 0x24) = pHVar12;
  }
  uVar8 = 0xffffffff;
  pBVar17 = local_2a4;
  do {
    pBVar18 = pBVar17;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    pBVar18 = pBVar17 + 1;
    BVar1 = *pBVar17;
    pBVar17 = pBVar18;
  } while (BVar1 != '\0');
  uVar8 = ~uVar8;
  piVar13 = (int *)(pBVar18 + -uVar8);
  piVar19 = piVar10 + 0x10e;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *piVar19 = *piVar13;
    piVar13 = piVar13 + 1;
    piVar19 = piVar19 + 1;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(char *)piVar19 = (char)*piVar13;
    piVar13 = (int *)((int)piVar13 + 1);
    piVar19 = (int *)((int)piVar19 + 1);
  }
  if (((piVar10[1] & 0x20U) != 0) &&
     (iVar4 = lstrcmpiA((LPCSTR)local_2a4,s_display_baad9230), iVar4 != 0)) {
    piVar10[1] = piVar10[1] | 4;
  }
  if ((local_288 != 0) && (!bVar2)) {
    FUN_baac6620(local_29c);
  }
  LeaveCriticalSection(DAT_baadab68);
  if ((!bVar2) &&
     (FUN_baac83e0(FUN_baac6fc0,local_24c,*(undefined4 *)(local_29c + 4),piVar10[0x11b]),
     local_24c[0] != (int *)0x0)) {
    iVar4 = OpenVxDHandle(local_24c[0]);
    FUN_baac869b();
    piVar10[0x11c] = iVar4;
    CloseHandle(local_24c[0]);
  }
  *param_2 = local_26c[0];
  return 0;
}


