
/* ==== FUN_2bfa13a0 @ 2bfa13a0 ==== 
 * signature: undefined4 __stdcall FUN_2bfa13a0(void * param_1, HWND param_2, ushort param_3, undefined2 param_4)
 * body: 2bfa13a0-2bfa17c8
 */

undefined4 FUN_2bfa13a0(void *param_1,HWND param_2,ushort param_3,undefined2 param_4)

{
  LPCWSTR pWVar1;
  DLGPROC pDVar2;
  int iVar3;
  int iVar4;
  undefined2 extraout_var;
  LPCSTR *ppCVar5;
  HICON__ HStack_70;
  undefined4 uStack_6c;
  _union_1958 *p_Stack_68;
  int *piStack_64;
  PROPSHEETHEADERA_V2 local_4c;
  int local_18;
  LPCPROPSHEETPAGEA local_14;
  _union_1958 *local_10;
  int local_c;
  int local_8;
  
  if (0x1a < param_3) {
    return 0x80097007;
  }
  piStack_64 = (int *)0x2bfa13d2;
  iVar3 = FUN_2bfa18c0(param_1,(int *)&DAT_2bfad3d0,(undefined4 *)((int)param_1 + 4));
  if (iVar3 == 0) {
    local_10 = (_union_1958 *)0x0;
  }
  else {
    local_10 = *(_union_1958 **)((int)param_1 + 4);
  }
  if (local_10 == (_union_1958 *)0x0) {
    return 0x80004002;
  }
  local_4c.u5 = (_union_1958)local_10->hbmHeader;
  piStack_64 = (int *)0x2bfa140c;
  (*(code *)local_4c.u5.hbmHeader[3].unused)();
  if (0x1a < *(ushort *)(local_c + 4)) {
    return 0x80097008;
  }
  piStack_64 = &local_8;
  p_Stack_68 = local_10;
  uStack_6c = 0x2bfa1435;
  (*(code *)local_4c.u5.hbmHeader[4].unused)();
  uStack_6c = CONCAT22(extraout_var,param_4);
  HStack_70.unused = (int)local_10;
  local_4c.u4.hbmWatermark = (HBITMAP)(*(code *)local_4c.u5.hbmHeader[5].unused)();
  local_14 = (LPCPROPSHEETPAGEA)FUN_2bfa2510((uint)*(ushort *)(local_c + 4) * 0x28);
  if (local_14 == (LPCPROPSHEETPAGEA)0x0) {
    return 0x8007000e;
  }
  local_4c.hplWatermark = (HPALETTE)0x0;
  if (*(short *)(local_c + 4) != 0) {
    iVar3 = 0;
    ppCVar5 = (LPCSTR *)&local_14->dwFlags;
    do {
      ((PROPSHEETPAGEA_V4 *)(ppCVar5 + -1))->dwSize = 0x28;
      ppCVar5[6] = (LPCSTR)*(uint *)(local_8 + 0x20 + iVar3);
      *ppCVar5 = (LPCSTR)0x0;
      if (*(int *)(local_8 + 4 + iVar3) == 0) {
LAB_2bfa1514:
        ppCVar5[4] = (LPCSTR)0x0;
      }
      else {
        *ppCVar5 = (LPCSTR)0x8;
        pWVar1 = *(LPCWSTR *)(local_8 + 4 + iVar3);
        if ((short)((uint)pWVar1 >> 0x10) != 0) {
          if (pWVar1 == (LPCWSTR)0x0) goto LAB_2bfa1514;
          iVar4 = lstrlenW(pWVar1);
          local_18 = iVar4 * 2 + 2;
          FUN_2bfa24c0();
          HStack_70.unused = HStack_70.unused & 0xffffff00;
          WideCharToMultiByte(0,0,*(LPCWSTR *)(local_8 + 4 + iVar3),-1,(LPSTR)&HStack_70,local_18,
                              (LPCSTR)0x0,(LPBOOL)0x0);
          ppCVar5[4] = (LPCSTR)&HStack_70;
        }
      }
      if (*(int *)(local_8 + 0x14 + iVar3) != 0) {
        *ppCVar5 = (LPCSTR)((uint)*ppCVar5 | 4);
        pWVar1 = *(LPCWSTR *)(local_8 + 0x18 + iVar3);
        if ((short)((uint)pWVar1 >> 0x10) == 0) {
          ((_union_1934 *)(ppCVar5 + 3))->pszIcon = (LPCSTR)pWVar1;
        }
        else if (pWVar1 == (LPCWSTR)0x0) {
          ((_union_1934 *)(ppCVar5 + 3))->hIcon = (HICON)0x0;
        }
        else {
          iVar4 = lstrlenW(pWVar1);
          local_18 = iVar4 * 2 + 2;
          FUN_2bfa24c0();
          HStack_70.unused = HStack_70.unused & 0xffffff00;
          WideCharToMultiByte(0,0,*(LPCWSTR *)(local_8 + 0x18 + iVar3),-1,(LPSTR)&HStack_70,local_18
                              ,(LPCSTR)0x0,(LPBOOL)0x0);
          ((_union_1934 *)(ppCVar5 + 3))->hIcon = &HStack_70;
        }
      }
      if (*(int *)(local_8 + iVar3 + 0xc) != 0) {
        if (*(int *)(local_8 + iVar3 + 0x10) == 0) {
          return 0x80097003;
        }
        *ppCVar5 = (LPCSTR)((uint)*ppCVar5 | 0x80);
        ppCVar5[7] = (LPCSTR)*(LPFNPSPCALLBACKA *)(local_8 + 0x10 + iVar3);
      }
      pDVar2 = *(DLGPROC *)(local_8 + 8 + iVar3);
      if (pDVar2 == (DLGPROC)0x0) {
        return 0x80097002;
      }
      ppCVar5[5] = (LPCSTR)pDVar2;
      iVar3 = iVar3 + 0x28;
      local_4c.hplWatermark = (HPALETTE)((int)&(local_4c.hplWatermark)->unused + 1);
      ppCVar5[1] = *(HANDLE *)(local_8 + -4 + iVar3);
      ppCVar5[8] = (LPCSTR)0x0;
      *(_union_1935 *)(ppCVar5 + 2) = *(_union_1935 *)(local_8 + -0xc + iVar3);
      ppCVar5 = ppCVar5 + 10;
    } while (local_4c.hplWatermark < (HPALETTE)(uint)*(ushort *)(local_c + 4));
  }
  local_4c.dwSize = 0x28;
  local_4c.dwFlags = 9;
  local_4c.hwndParent = param_2;
  if (*(int *)(local_c + 0xc) != 0) {
    local_4c.u = (_union_1954)((_union_1954 *)(local_c + 0x10))->pszIcon;
    if (local_4c.u.hIcon == (HICON)0x0) {
      return 0x80097006;
    }
    if (local_4c.u._2_2_ != 0) {
      if (local_4c.u.hIcon == (HICON)0x0) {
        local_4c.u.hIcon = (HICON)0x0;
      }
      else {
        iVar3 = lstrlenW((LPCWSTR)local_4c.u.pszIcon);
        FUN_2bfa24c0();
        HStack_70.unused = HStack_70.unused & 0xffffff00;
        WideCharToMultiByte(0,0,*(LPCWSTR *)(local_c + 0x10),-1,(LPSTR)&HStack_70,iVar3 * 2 + 2,
                            (LPCSTR)0x0,(LPBOOL)0x0);
        local_4c.u.hIcon = &HStack_70;
      }
    }
    local_4c.dwFlags = local_4c.dwFlags | 4;
  }
  if (*(short **)(local_c + 8) != (short *)0x0) {
    iVar3 = FUN_2bfa24f0(*(short **)(local_c + 8));
    if (iVar3 == 0) {
      return 0x80097005;
    }
    if (*(LPCWSTR *)(local_c + 8) == (LPCWSTR)0x0) {
      local_4c.pszCaption = (LPCSTR)0x0;
    }
    else {
      iVar3 = lstrlenW(*(LPCWSTR *)(local_c + 8));
      FUN_2bfa24c0();
      HStack_70.unused = HStack_70.unused & 0xffffff00;
      WideCharToMultiByte(0,0,*(LPCWSTR *)(local_c + 8),-1,(LPSTR)&HStack_70,iVar3 * 2 + 2,
                          (LPCSTR)0x0,(LPBOOL)0x0);
      local_4c.pszCaption = (LPCSTR)&HStack_70;
    }
  }
  if (*(ushort *)(local_c + 4) != 0) {
    local_4c.nPages = (UINT)*(ushort *)(local_c + 4);
    if (*(ushort *)(local_c + 4) <= param_3) {
      return 0x80097007;
    }
    local_4c.u2.nStartPage._2_2_ = 0;
    local_4c.u2.nStartPage._0_2_ = param_3;
    local_4c.pfnCallback = (PFNPROPSHEETCALLBACK)0x0;
    local_4c.u3.ppsp = local_14;
    PropertySheetA(&local_4c);
    if (local_14 != (LPCPROPSHEETPAGEA)0x0) {
      FUN_2bfa24a0(local_14);
    }
    (*(code *)local_4c.u5.hbmHeader[2].unused)(local_10);
    return local_4c.u4.hbmWatermark;
  }
  return 0x80097001;
}


