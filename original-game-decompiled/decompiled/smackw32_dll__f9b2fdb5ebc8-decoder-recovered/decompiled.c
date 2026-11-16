/* Ghidra 12.1.4 generated C-like pseudocode for Smackw32.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== radmalloc @ 10001000 ==== 
 * signature: int __stdcall radmalloc(int param_1)
 * body: 10001000-1000103b
 * note: __stdcall radmalloc,4
 */

/* __stdcall radmalloc,4 */

int radmalloc(int param_1)

{
  int iVar1;
  byte bVar2;
  
                    /* 0x1000  61  _radmalloc@4 */
  if ((param_1 != 0) && (param_1 != -1)) {
    iVar1 = FUN_1000ba20(param_1 + 0x10);
    if (iVar1 == 0) {
      return 0;
    }
    bVar2 = 0x10 - ((byte)iVar1 & 0xf);
    iVar1 = iVar1 + (uint)bVar2;
    *(byte *)(iVar1 + -1) = bVar2;
    return iVar1;
  }
  return 0;
}



/* ==== radfree @ 10001040 ==== 
 * signature: undefined __stdcall radfree(int param_1)
 * body: 10001040-1000105a
 * note: __stdcall radfree,4
 */

/* __stdcall radfree,4 */

void radfree(int param_1)

{
                    /* 0x1040  60  _radfree@4 */
  if (param_1 != 0) {
    FUN_1000baa0((LPVOID)(param_1 - (uint)*(byte *)(param_1 + -1)));
  }
  return;
}



/* ==== _CopyData@20 @ 10001060 ==== 
 * signature: undefined __stdcall _CopyData@20(HWND param_1, WPARAM param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 10001060-10001097
 */

void _CopyData_20(HWND param_1,WPARAM param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x1060  1  _CopyData@20 */
  local_c = param_3;
  local_8 = param_4;
  local_4 = param_5;
  SendMessageA(param_1,0x4a,param_2,(LPARAM)&local_c);
  return;
}



/* ==== _SmackBufferString@8 @ 100010a0 ==== 
 * signature: char * __stdcall _SmackBufferString@8(int param_1, char * param_2)
 * body: 100010a0-1000115a
 */

char * _SmackBufferString_8(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  
                    /* 0x10a0  23  _SmackBufferString@8 */
  pcVar5 = param_2;
  if ((*(int *)(param_1 + 8) == 5) && (DAT_10014024 != 0)) {
    pcVar2 = s_DIBSection_10014100;
  }
  else {
    pcVar2 = (&PTR_s_Automatic_10014060)[*(int *)(param_1 + 8)];
  }
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    *pcVar5 = cVar1;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((*(int *)(param_1 + 0x484) != 0) && (*(int *)(param_1 + 0x48c) != 0)) {
    iVar3 = -1;
    pcVar5 = param_2;
    do {
      pcVar2 = pcVar5;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar2 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar2;
    } while (cVar1 != '\0');
    pcVar5 = s_with_accelerated_blitting___1001410c;
    pcVar2 = pcVar2 + -1;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar2 = pcVar2 + 4;
    }
    uVar4 = 0xffffffff;
    *pcVar2 = *pcVar5;
    pcVar5 = param_2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    _SmackBlitString_8(*(int *)(param_1 + 0x484),param_2 + (~uVar4 - 1));
    iVar3 = -1;
    pcVar5 = param_2;
    do {
      pcVar2 = pcVar5;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pcVar2 = pcVar5 + 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar2;
    } while (cVar1 != '\0');
    *(undefined2 *)(pcVar2 + -1) = DAT_1001412c;
  }
  return param_2;
}



/* ==== FUN_10001160 @ 10001160 ==== 
 * signature: LRESULT __stdcall FUN_10001160(HWND param_1, UINT param_2, uint param_3, LPARAM param_4)
 * body: 10001160-100011b9
 */

LRESULT FUN_10001160(HWND param_1,UINT param_2,uint param_3,LPARAM param_4)

{
  LRESULT LVar1;
  
  if ((param_2 == 0x112) && ((param_3 & 0xfff0) == 0xf120)) {
    SetFocus(*(HWND *)(DAT_10015f8c + 0x470));
    return 0;
  }
  LVar1 = CallWindowProcA(*(WNDPROC *)(DAT_10015f8c + 0x468),param_1,param_2,param_3,param_4);
  return LVar1;
}



/* ==== FUN_100011c0 @ 100011c0 ==== 
 * signature: LRESULT __stdcall FUN_100011c0(HWND param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 100011c0-100012bb
 */

LRESULT FUN_100011c0(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  LRESULT LVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  if (param_2 == 6) {
    SendMessageA(*(HWND *)(DAT_10015f8c + 0x464),0x5a78,param_3,param_4);
    if (param_3 != 0) {
      *(undefined4 *)(DAT_10015f8c + 0x460) = 1;
      LVar1 = CallWindowProcA(*(WNDPROC *)(DAT_10015f8c + 0x46c),param_1,6,param_3,param_4);
      if (*(int *)(DAT_10015f8c + 8) != 3) {
        FUN_100012c0(DAT_10015f8c);
        return LVar1;
      }
      puVar3 = *(undefined1 **)(DAT_10015f8c + 0x44c);
      puVar4 = *(undefined1 **)(DAT_10015f8c + 0x448);
      for (iVar2 = 64000; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      return LVar1;
    }
    *(undefined4 *)(DAT_10015f8c + 0x460) = 0;
    if (*(int *)(DAT_10015f8c + 8) == 3) {
      puVar3 = *(undefined1 **)(DAT_10015f8c + 0x448);
      puVar4 = *(undefined1 **)(DAT_10015f8c + 0x44c);
      for (iVar2 = 64000; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
  }
  LVar1 = CallWindowProcA(*(WNDPROC *)(DAT_10015f8c + 0x46c),param_1,param_2,param_3,param_4);
  return LVar1;
}



/* ==== FUN_100012c0 @ 100012c0 ==== 
 * signature: undefined __cdecl FUN_100012c0(int param_1)
 * body: 100012c0-100012e6
 */

void __cdecl FUN_100012c0(int param_1)

{
  _CopyData_20(*(HWND *)(param_1 + 0x470),0,0xa500401,
               *(int *)(param_1 + 0x14) * *(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x448))
  ;
  return;
}



/* ==== _SmackBufferOpen@24 @ 100012f0 ==== 
 * signature: uint * __stdcall _SmackBufferOpen@24(HWND param_1, uint param_2, uint param_3, uint param_4, uint param_5, uint param_6)
 * body: 100012f0-10001d19
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * _SmackBufferOpen_24(HWND param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                          uint param_6)

{
  LOGPALETTE *pLVar1;
  bool bVar2;
  DWORD DVar3;
  HDC pHVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  BYTE *pBVar8;
  HPALETTE pHVar9;
  UINT UVar10;
  uint *puVar11;
  undefined4 *puVar12;
  HINSTANCE hInstance;
  HWND pHVar13;
  HDC pHVar14;
  HGDIOBJ pvVar15;
  uint *puVar16;
  uint uVar17;
  PALETTEENTRY *pPVar18;
  uint *puVar19;
  int *piVar20;
  uint *puVar21;
  BOOL bForceBkgd;
  LPVOID lpParam;
  byte local_6e9;
  uint local_6e8 [9];
  undefined4 uStack_6c4;
  undefined4 uStack_680;
  int local_67c [79];
  undefined4 local_540 [79];
  LOGPALETTE local_404 [128];
  
                    /* 0x12f0  20  _SmackBufferOpen@24 */
  local_540[0] = CONCAT31(local_540[0]._1_3_,(param_2 & 0x80) != 0);
  uVar17 = param_2 & 0xfffffc7f;
  if (DAT_10014034 == 0) {
    DVar3 = GetVersion();
    DAT_1001599c = (-(uint)((byte)DVar3 < 4) & 0x10000) + 0xa0000;
    pHVar4 = GetDC((HWND)0x0);
    iVar5 = GetDeviceCaps(pHVar4,0xc);
    iVar6 = GetDeviceCaps(pHVar4,0xe);
    DAT_10014034 = iVar5 * iVar6;
    if (0x18 < DAT_10014034) {
      DAT_10014034 = 0x18;
    }
    DAT_10014034 = 1 << ((byte)DAT_10014034 & 0x1f);
    DAT_10015dd8 = 0x100;
    if (DAT_10014034 < 0x100) {
      DAT_10015dd8 = DAT_10014034;
    }
    if (DAT_10014034 == 0x100) {
      iVar5 = GetDeviceCaps(pHVar4,0x18);
      DAT_10015994 = iVar5 / 2;
    }
    else {
      DAT_10015994 = 0;
    }
    uVar7 = 0;
    puVar12 = &DAT_100159b0;
    for (iVar5 = 0x10a; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    }
    do {
      (&DAT_100159d8)[uVar7] = (short)uVar7;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0x100);
    local_404[0].palVersion = 0x300;
    local_404[0].palNumEntries = 0x100;
    pPVar18 = local_404[0].palPalEntry;
    for (iVar5 = 0x100; iVar5 != 0; iVar5 = iVar5 + -1) {
      pPVar18->peRed = '\0';
      pPVar18->peGreen = '\0';
      pPVar18->peBlue = '\0';
      pPVar18->peFlags = '\0';
      pPVar18 = pPVar18 + 1;
    }
    pBVar8 = &local_404[0].palPalEntry[0].peFlags;
    do {
      *pBVar8 = '\x04';
      pBVar8 = pBVar8 + 4;
    } while (pBVar8 < &stack0x00000003);
    bForceBkgd = 1;
    pHVar9 = CreatePalette(local_404);
    pHVar9 = SelectPalette(pHVar4,pHVar9,bForceBkgd);
    RealizePalette(pHVar4);
    pHVar9 = SelectPalette(pHVar4,pHVar9,1);
    DeleteObject(pHVar9);
    ReleaseDC((HWND)0x0,pHVar4);
  }
  pHVar4 = GetDC((HWND)0x0);
  UVar10 = GetSystemPaletteUse(pHVar4);
  if (UVar10 == 2) {
    DAT_100159a0 = 1;
  }
  else {
    DAT_100159a0 = DAT_10015994;
  }
  ReleaseDC((HWND)0x0,pHVar4);
  if (param_5 == 0) {
    param_5 = param_3;
  }
  if (param_6 == 0) {
    param_6 = param_4;
  }
  if ((param_5 == param_3) && (param_6 == param_4)) {
    local_6e9 = 0;
  }
  else {
    local_6e9 = 1;
  }
  if (((param_5 << 2) % param_3 == 0) && ((param_6 << 2) % param_4 == 0)) {
    local_67c[0] = (uint)local_67c[0]._1_3_ << 8;
  }
  else {
    local_67c[0] = CONCAT31(local_67c[0]._1_3_,1);
  }
  uVar7 = 6;
  if (uVar17 != 0) {
    uVar7 = uVar17 + 1;
  }
  do {
    switch(uVar7) {
    case 2:
      if ((param_3 < 0x141) && (param_4 < 0xf1)) {
joined_r0x10001599:
        if ((local_6e9 == 0) && (bVar2 = FUN_10001ec0(), bVar2)) goto LAB_10001665;
      }
      break;
    case 3:
    case 4:
      if ((param_3 < 0x141) && (param_4 < 0xc9)) goto joined_r0x10001599;
      break;
    case 5:
      FUN_10001d50();
      goto LAB_10001665;
    case 6:
      local_6e8[0] = local_6e8[0] & 0xffffff00;
      if (DAT_1001402c == 0) {
        FUN_10001db0();
      }
      if (DAT_10014024 == 0) {
        if (DAT_1001402c < 0x20) break;
      }
      else if ((((0xff < DAT_10014034) && (DAT_10014034 < 0x10001)) &&
               (((param_3 * 2 == param_5 && (param_4 * 2 - param_6 == 0)) ||
                ((param_5 == param_3 && (param_6 == param_4)))))) && ((char)local_540[0] == '\0')) {
        local_6e8[0] = CONCAT31(local_6e8[0]._1_3_,1);
        if (DAT_1001403c == 0) {
          FUN_10001e70();
        }
      }
LAB_10001665:
      puVar11 = (uint *)radmalloc(0x4bc);
      if (puVar11 == (uint *)0x0) {
        return (uint *)0x0;
      }
      puVar19 = puVar11;
      for (iVar5 = 0x12f; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar19 = 0;
        puVar19 = puVar19 + 1;
      }
      puVar11[2] = uVar7 - 1;
      puVar11[4] = param_3;
      puVar11[5] = param_4;
      puVar11[6] = puVar11[4] + 7 & 0xfffffff8;
      puVar11[10] = DAT_10014034;
      puVar11[8] = param_5;
      puVar11[9] = param_6;
      puVar11[7] = (uint)local_6e9;
      puVar11[0x10f] = 6;
      uVar17 = (puVar11[5] >> 2) * (puVar11[4] >> 6) >> 1;
      puVar11[300] = uVar17;
      if (uVar17 < 0x10) {
        puVar11[300] = 0x10;
      }
      switch(uVar7) {
      case 2:
        puVar11[0xb] = 0x100;
        puVar11[0xd] = 0;
        puVar11[0xe] = 0x100;
        puVar11[1] = 1;
        puVar11[3] = 1;
        if (param_4 < 0xc9) {
          puVar11[5] = 0xcc;
          param_4 = 0xcc;
        }
        *puVar11 = 1;
        break;
      case 3:
        puVar11[0xb] = 0x100;
        puVar11[0xd] = 0;
        puVar11[0xe] = 0x100;
        puVar11[1] = 1;
        puVar11[3] = 1;
        *puVar11 = 1;
        break;
      case 4:
        puVar11[0xb] = 0x100;
        puVar11[0xd] = 0;
        puVar11[0xe] = 0x100;
        puVar11[1] = 2;
        puVar11[3] = 1;
        puVar11[4] = 0x140;
        puVar11[5] = 200;
        puVar11[0x112] = DAT_1001599c;
        puVar12 = (undefined4 *)radmalloc(64000);
        puVar11[0x113] = (uint)puVar12;
        for (iVar5 = 16000; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar12 = 0;
          puVar12 = puVar12 + 1;
        }
        goto switchD_10001700_default;
      case 5:
        puVar11[0xb] = DAT_10015dd8;
        puVar11[0xd] = DAT_100159a0;
        puVar11[0xe] = DAT_10015dd8 - DAT_100159a0;
        puVar11[1] = 1;
        *puVar11 = (uint)(DAT_10014028 == (code *)0x0);
        break;
      case 6:
        puVar11[0xb] = DAT_10015dd8;
        puVar11[0xd] = DAT_100159a0;
        puVar11[0xe] = DAT_10015dd8 - DAT_100159a0;
        puVar11[1] = (uint)((char)local_67c[0] != '\0');
        if (DAT_10014024 == 0) {
          (*DAT_1001598c)(&DAT_100159b0);
        }
        else {
          DAT_100159b0 = 0x28;
          DAT_100159b8 = -1;
          _DAT_100159c0 = 0;
          _DAT_100159bc = 1;
          _DAT_100159be = 8;
        }
        *puVar11 = (uint)(-1 < DAT_100159b8);
        DAT_100159b8 = DAT_100159b8 * param_4;
        DAT_100159b4 = puVar11[6];
        if (DAT_10014024 == 0) {
          uVar17 = (*DAT_10015998)();
          puVar11[0x117] = uVar17;
        }
        else {
          pHVar4 = GetDC((HWND)0x0);
          pHVar14 = CreateCompatibleDC(pHVar4);
          puVar11[0x117] = (uint)pHVar14;
          ReleaseDC((HWND)0x0,pHVar4);
        }
        puVar19 = puVar11 + 0x117;
        uVar17 = *puVar19;
        if (uVar17 == 0) {
          radfree((int)puVar11);
          return (uint *)0x0;
        }
        puVar21 = puVar11 + 0x112;
        if (DAT_10014024 == 0) {
          uVar17 = (*DAT_10015990)(uVar17,&DAT_100159b0,puVar21);
        }
        else {
          uVar17 = (*DAT_10014028)(uVar17,&DAT_100159b0,1,puVar21,0,0);
        }
        puVar11[0x114] = uVar17;
        pvVar15 = (HGDIOBJ)puVar11[0x114];
        if ((pvVar15 == (HGDIOBJ)0x0) || (*puVar21 == 0)) {
          DeleteDC((HDC)*puVar19);
          radfree((int)puVar11);
          return (uint *)0x0;
        }
        pvVar15 = SelectObject((HDC)*puVar19,pvVar15);
        puVar11[0x115] = (uint)pvVar15;
        if ((DAT_10014020 != (code *)0x0) && ((char)local_6e8[0] != '\0')) {
          puVar19 = puVar11 + 0x11e;
          iVar5 = (*DAT_10014020)(0,puVar19,0);
          if (iVar5 == 0) {
            piVar20 = local_67c;
            for (iVar5 = 0x4f; iVar5 != 0; iVar5 = iVar5 + -1) {
              *piVar20 = 0;
              piVar20 = piVar20 + 1;
            }
            puVar12 = local_540;
            for (iVar5 = 0x4f; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar12 = 0;
              puVar12 = puVar12 + 1;
            }
            local_67c[0] = 0x13c;
            local_540[0] = 0x13c;
            iVar5 = (**(code **)(*(int *)*puVar19 + 0x50))((int *)*puVar19,param_1,8);
            if ((iVar5 == 0) &&
               ((**(code **)(*(int *)*puVar19 + 0x2c))((int *)*puVar19,local_67c,local_540),
               (local_67c[1] & 0x8000000U) == 0)) {
              puVar21 = local_6e8;
              for (iVar5 = 0x1b; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar21 = 0;
                puVar21 = puVar21 + 1;
              }
              local_6e8[0] = 0x6c;
              puVar21 = puVar11 + 0x11f;
              local_6e8[1] = 1;
              uStack_680 = 0x200;
              iVar5 = (**(code **)(*(int *)*puVar19 + 0x18))((int *)*puVar19,local_6e8,puVar21,0);
              if (iVar5 == 0) {
                if (puVar11[7] == 0) {
                  puVar11[0x120] = 1;
                }
                else if ((param_2 & 0x100) == 0) {
                  if ((param_2 & 0x200) == 0) {
                    puVar11[0x120] = 2;
                  }
                  else {
                    puVar11[0x120] = 8;
                  }
                }
                else {
                  puVar11[0x120] = 4;
                }
                puVar16 = puVar11 + 0x120;
                uVar7 = _SmackDDSurfaceType_4((int *)*puVar21);
                uVar17 = *puVar16;
                *puVar16 = uVar17 | uVar7;
                if (((uVar17 | uVar7) != 0xffffffff) &&
                   (iVar5 = (**(code **)(*(int *)*puVar21 + 100))((int *)*puVar21,0,local_6e8,1,0),
                   iVar5 != -0x7789fe4d)) {
                  (**(code **)(*(int *)*puVar21 + 0x80))((int *)*puVar21,uStack_6c4);
                  DVar3 = GetClassLongA(param_1,-0xc);
                  if (DVar3 == 0) {
                    LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
                  }
                  uVar17 = _SmackIsSoftwareCursor_8((int *)*puVar21);
                  puVar11[0x122] = uVar17;
                  puVar16 = _SmackBlitOpen_4(*puVar16);
                  puVar11[0x121] = (uint)puVar16;
                  if (puVar16 != (uint *)0x0) goto switchD_10001700_default;
                }
                (**(code **)(*(int *)*puVar21 + 8))((int *)*puVar21);
                *puVar21 = 0;
              }
            }
            (**(code **)(*(int *)*puVar19 + 8))((int *)*puVar19);
            *puVar19 = 0;
          }
        }
      default:
        goto switchD_10001700_default;
      }
      uVar17 = radmalloc(puVar11[6] * param_4);
      puVar11[0x112] = uVar17;
      if (uVar17 == 0) {
        radfree((int)puVar11);
        return (uint *)0x0;
      }
switchD_10001700_default:
      puVar11[0xc] = puVar11[0xe] - puVar11[0xd];
      if (puVar11[1] != 2) {
        _SmackBufferClear_8((int)puVar11,0);
      }
      if (puVar11[10] < 0x101) {
        pHVar4 = GetDC((HWND)0x0);
        GetSystemPaletteEntries(pHVar4,0,(uint)(ushort)puVar11[0xb],local_404[0].palPalEntry);
        uVar17 = 0;
        ReleaseDC((HWND)0x0,pHVar4);
        if (puVar11[0xb] != 0) {
          pBVar8 = (BYTE *)((int)puVar11 + 0x3e);
          pLVar1 = local_404;
          do {
            uVar17 = uVar17 + 1;
            *pBVar8 = pLVar1->palPalEntry[0].peRed;
            pBVar8[-1] = pLVar1->palPalEntry[0].peGreen;
            pBVar8[-2] = pLVar1->palPalEntry[0].peBlue;
            pBVar8[1] = '\0';
            pBVar8 = pBVar8 + 4;
            pLVar1 = (LOGPALETTE *)pLVar1->palPalEntry;
          } while (uVar17 < puVar11[0xb]);
        }
      }
      puVar11[0x119] = (uint)param_1;
      if (puVar11[3] != 0) {
        lpParam = (LPVOID)0x0;
        hInstance = (HINSTANCE)GetWindowLongA(param_1,-6);
        pHVar13 = CreateWindowExA(0,s_DisplayDibWindow_10014134,&DAT_10014130,0x80000000,0,0,0x20,
                                  0x20,param_1,(HMENU)0x0,hInstance,lpParam);
        puVar11[0x11c] = (uint)pHVar13;
        if (pHVar13 == (HWND)0x0) {
          if (puVar11[1] == 1) {
            uVar17 = puVar11[0x112];
          }
          else {
            uVar17 = puVar11[0x113];
          }
          radfree(uVar17);
          radfree((int)puVar11);
          return (uint *)0x0;
        }
        DAT_10015f8c = puVar11;
        uVar17 = SetWindowLongA((HWND)puVar11[0x11c],-4,0x100011c0);
        puVar11[0x11b] = uVar17;
        uVar17 = SetWindowLongA((HWND)puVar11[0x119],-4,0x10001160);
        puVar11[0x11a] = uVar17;
        FUN_10001f20((int)puVar11);
        _CopyData_20((HWND)puVar11[0x11c],0,
                     ((-(uint)(puVar11[2] == 1) & 4) + 1 | 0xffff8ad0) * 0x10000 + 0x400,0x428,
                     &DAT_100159b0);
        ShowWindow((HWND)puVar11[0x119],6);
        UVar10 = 0x40;
        iVar5 = GetSystemMetrics(1);
        iVar6 = GetSystemMetrics(0);
        SetWindowPos((HWND)puVar11[0x11c],(HWND)0xffffffff,0,0,iVar6,iVar5,UVar10);
        return puVar11;
      }
      return puVar11;
    }
    uVar7 = uVar7 - 1;
    if (uVar17 != 0) {
      return (uint *)0x0;
    }
  } while( true );
}



/* ==== FUN_10001d50 @ 10001d50 ==== 
 * signature: undefined __stdcall FUN_10001d50(void)
 * body: 10001d50-10001da6
 */

void FUN_10001d50(void)

{
  DWORD DVar1;
  HMODULE hModule;
  
  if (DAT_10014038 == 0) {
    DAT_10014038 = 1;
    DVar1 = GetVersion();
    if ((DVar1 & 0x800000ff) != 0x80000003) {
      hModule = GetModuleHandleA(s_GDI32_10014148);
      DAT_10014024 = GetProcAddress(hModule,s_SetDIBColorTable_10014150);
      DAT_10014028 = GetProcAddress(hModule,s_CreateDIBSection_10014164);
    }
  }
  return;
}



/* ==== FUN_10001db0 @ 10001db0 ==== 
 * signature: undefined __stdcall FUN_10001db0(void)
 * body: 10001db0-10001e68
 */

void FUN_10001db0(void)

{
  UINT uMode;
  
  uMode = SetErrorMode(0x8000);
  FUN_10001d50();
  if (DAT_10014024 == 0) {
    DAT_1001402c = LoadLibraryA(s_WING32_DLL_10014178);
  }
  SetErrorMode(uMode);
  if ((HMODULE)0x1f < DAT_1001402c) {
    DAT_10015998 = GetProcAddress(DAT_1001402c,s_WinGCreateDC_10014184);
    DAT_10015990 = GetProcAddress(DAT_1001402c,s_WinGCreateBitmap_10014194);
    DAT_100159a8 = GetProcAddress(DAT_1001402c,s_WinGBitBlt_100141a8);
    DAT_100159a4 = GetProcAddress(DAT_1001402c,s_WinGStretchBlt_100141b4);
    DAT_1001598c = GetProcAddress(DAT_1001402c,s_WinGRecommendDIBFormat_100141c4);
    DAT_10015de0 = GetProcAddress(DAT_1001402c,s_WinGSetDIBColorTable_100141dc);
    return;
  }
  DAT_1001402c = (HMODULE)0x1;
  return;
}



/* ==== FUN_10001e70 @ 10001e70 ==== 
 * signature: undefined __stdcall FUN_10001e70(void)
 * body: 10001e70-10001ebe
 */

void FUN_10001e70(void)

{
  UINT uMode;
  
  uMode = SetErrorMode(0x8000);
  DAT_1001403c = LoadLibraryA(s_DDRAW_DLL_100141f8);
  SetErrorMode(uMode);
  if ((HMODULE)0x1f < DAT_1001403c) {
    DAT_10014020 = GetProcAddress(DAT_1001403c,s_DirectDrawCreate_10014204);
    return;
  }
  DAT_1001403c = (HMODULE)0x1;
  return;
}



/* ==== FUN_10001ec0 @ 10001ec0 ==== 
 * signature: bool __stdcall FUN_10001ec0(void)
 * body: 10001ec0-10001f17
 */

bool FUN_10001ec0(void)

{
  UINT uMode;
  DWORD DVar1;
  BOOL BVar2;
  tagWNDCLASSA local_28;
  
  uMode = SetErrorMode(0x8000);
  DVar1 = LoadModule(s_DISPDIB_DLL_10014218,&DAT_10014050);
  SetErrorMode(uMode);
  if (0x1f < DVar1) {
    BVar2 = GetClassInfoA((HINSTANCE)0x0,s_DisplayDibWindow_10014224,&local_28);
    return BVar2 != 0;
  }
  return false;
}



/* ==== FUN_10001f20 @ 10001f20 ==== 
 * signature: undefined __cdecl FUN_10001f20(int param_1)
 * body: 10001f20-10001f5c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_10001f20(int param_1)

{
  DAT_100159b0 = 0x28;
  _DAT_100159c0 = 0;
  _DAT_100159bc = 1;
  _DAT_100159be = 8;
  DAT_100159b4 = *(undefined4 *)(param_1 + 0x18);
  DAT_100159b8 = *(undefined4 *)(param_1 + 0x14);
  return;
}



/* ==== _SmackBufferBlit@32 @ 10001f60 ==== 
 * signature: undefined4 __stdcall _SmackBufferBlit@32(int * param_1, HDC param_2, int param_3, int param_4, uint param_5, uint param_6, uint param_7, uint param_8)
 * body: 10001f60-100032b7
 */

undefined4
_SmackBufferBlit_32(int *param_1,HDC param_2,int param_3,int param_4,uint param_5,uint param_6,
                   uint param_7,uint param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int *piVar8;
  BOOL BVar9;
  HWND pHVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined4 *puVar18;
  bool bVar19;
  bool local_225;
  int *local_220;
  undefined4 local_210;
  int local_1fc;
  HPALETTE local_1f8;
  int local_1f4;
  uint local_1c0;
  uint local_1bc;
  uint local_1b8;
  uint local_1b4;
  int local_1b0;
  int local_1ac;
  short local_e0;
  short local_dc;
  short local_d8;
  int local_a4;
  int local_a0;
  tagPOINT local_9c;
  tagPOINT local_94;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  tagRECT local_7c;
  undefined4 local_6c [4];
  int local_5c;
  int local_48;
  undefined4 local_4;
  
                    /* 0x1f60  12  _SmackBufferBlit@32 */
  local_210 = 0;
  bVar6 = false;
  bVar7 = false;
  bVar5 = false;
  bVar19 = true;
  uVar16 = 0;
  if (param_1 != (int *)0x0) {
    if (param_1[0x129] == 2) {
      iVar11 = param_1[0x12d];
      if (iVar11 < param_1[300]) {
        param_1[0x12d] = iVar11 + 1;
        piVar8 = param_1 + 299;
        *(int *)*piVar8 = param_3;
        iVar11 = *piVar8;
        *piVar8 = iVar11 + 4;
        *(int *)(iVar11 + 4) = param_4;
        iVar11 = *piVar8;
        *piVar8 = iVar11 + 4;
        *(uint *)(iVar11 + 4) = param_5;
        iVar11 = *piVar8;
        *piVar8 = iVar11 + 4;
        *(uint *)(iVar11 + 4) = param_6;
        iVar11 = *piVar8;
        *piVar8 = iVar11 + 4;
        *(uint *)(iVar11 + 4) = param_7;
        iVar11 = *piVar8;
        *piVar8 = iVar11 + 4;
        *(uint *)(iVar11 + 4) = param_8;
        *piVar8 = *piVar8 + 4;
        param_1[0x12e] = (int)param_2;
        return 0;
      }
    }
    param_1[0x111] = 1;
    if (param_1[3] == 0) {
      local_225 = param_2 == (HDC)0x0;
      if (local_225) {
        param_2 = GetDC((HWND)param_1[0x119]);
      }
      if (param_1[0x116] == 0) {
        FUN_100032c0((int)param_1);
      }
      local_1f8 = SelectPalette(param_2,(HPALETTE)param_1[0x116],0);
      RealizePalette(param_2);
      if (param_1[0x110] != 0) {
        local_210 = 0x100;
        if (!local_225) {
          SelectPalette(param_2,local_1f8,0);
          param_2 = GetDC((HWND)param_1[0x119]);
          local_1f8 = SelectPalette(param_2,(HPALETTE)param_1[0x116],0);
          RealizePalette(param_2);
        }
        local_225 = true;
        param_5 = 0;
        param_6 = 0;
        param_7 = param_1[4];
        param_8 = param_1[5];
        param_1[0x110] = 0;
        param_1[0x129] = 0;
      }
      if (param_1[0x129] != 1) goto LAB_100031f7;
      if (param_1[0x12d] != 0) {
        do {
          piVar8 = (int *)param_1[299];
          piVar17 = param_1 + 299;
          param_3 = *piVar8;
          *piVar17 = (int)(piVar8 + 1);
          param_4 = piVar8[1];
          *piVar17 = (int)(piVar8 + 2);
          param_5 = piVar8[2];
          *piVar17 = (int)(piVar8 + 3);
          param_6 = piVar8[3];
          *piVar17 = (int)(piVar8 + 4);
          param_7 = piVar8[4];
          *piVar17 = (int)(piVar8 + 5);
          param_8 = piVar8[5];
          *piVar17 = (int)(piVar8 + 6);
LAB_100031f7:
          if ((param_7 != 0) && (param_8 != 0)) {
            if (param_1[2] == 4) {
              if (bVar19) {
                FUN_10001f20((int)param_1);
                if (*param_1 == 0) {
                  DAT_100159b8 = -DAT_100159b8;
                }
                SetStretchBltMode(param_2,3);
              }
              uVar4 = param_1[5];
              local_d8 = (short)(((ulonglong)param_8 * (ulonglong)(uint)param_1[9]) /
                                (ulonglong)uVar4);
              local_dc = (short)(((ulonglong)param_7 * (ulonglong)(uint)param_1[8]) /
                                (ulonglong)(uint)param_1[4]);
              local_e0 = (short)(((ulonglong)param_6 * (ulonglong)(uint)param_1[9]) /
                                (ulonglong)uVar4);
              StretchDIBits(param_2,(int)(short)((short)param_3 +
                                                (short)(((ulonglong)param_5 *
                                                        (ulonglong)(uint)param_1[8]) /
                                                       (ulonglong)(uint)param_1[4])),
                            (int)(short)((short)param_4 + local_e0),(int)local_dc,(int)local_d8,
                            (int)(short)param_5,
                            (int)(short)(((short)uVar4 - (short)param_8) - (short)param_6),
                            (int)(short)param_7,(int)(short)param_8,(void *)param_1[0x112],
                            (BITMAPINFO *)&DAT_100159b0,1,0xcc0020);
            }
            else if (param_1[2] == 5) {
              if (param_1[0x121] != 0) {
                if (bVar19) {
                  piVar8 = param_1 + 0x119;
                  local_9c.x = 0;
                  local_9c.y = 0;
                  ClientToScreen((HWND)*piVar8,&local_9c);
                  BVar9 = IsWindowVisible((HWND)*piVar8);
                  if (BVar9 == 0) break;
                  pHVar10 = GetForegroundWindow();
                  if ((pHVar10 == (HWND)*piVar8) ||
                     (BVar9 = IsChild(pHVar10,(HWND)*piVar8), BVar9 != 0)) {
                    if (param_1[0x123] == 0) {
                      local_88 = 0;
                      local_8c = 0;
                      local_84 = GetSystemMetrics(0);
                      local_80 = GetSystemMetrics(1);
                      SystemParametersInfoA(0x30,0,param_1 + 0x125,0);
                      for (pHVar10 = (HWND)*piVar8; pHVar10 != (HWND)0x0;
                          pHVar10 = GetParent(pHVar10)) {
                        GetWindowRect(pHVar10,&local_7c);
                        if ((local_84 <= local_7c.right - local_7c.left) &&
                           (local_80 <= local_7c.bottom - local_7c.top)) {
                          param_1[0x125] = local_8c;
                          param_1[0x126] = local_88;
                          param_1[0x127] = local_84;
                          param_1[0x128] = local_80;
                          break;
                        }
                      }
                    }
                    param_1[0x123] = 1;
                    if (param_1[0x124] == 0) {
                      param_1[0x124] = 1;
                      param_5 = 0;
                      param_6 = 0;
                      param_7 = param_1[4];
                      param_8 = param_1[5];
                      param_1[0x129] = 0;
                      local_210 = 0x100;
                      if ((param_1[0x120] & 8U) != 0) {
                        param_2 = GetDC((HWND)*piVar8);
                        local_225 = true;
                        PatBlt(param_2,0,0,param_1[8],param_1[9],0x42);
                      }
                    }
                    local_a4 = param_3 + local_9c.x;
                    local_a0 = param_4 + local_9c.y;
                    if (param_1[0x122] != 0) {
                      local_1ac = param_3;
                      local_1b0 = param_4;
                      local_1b4 = param_5;
                      local_1b8 = param_6;
                      local_1bc = param_7;
                      local_1c0 = param_8;
                      if (param_1[0x129] == 1) {
                        local_1fc = param_1[0x12d];
                      }
                      else {
                        local_1fc = 0;
                      }
                      bVar7 = true;
                      local_220 = (int *)param_1[299];
                      local_94.y = 0;
                      local_94.x = 0;
                      if ((HWND)*piVar8 != (HWND)0x0) {
                        ClientToScreen((HWND)*piVar8,&local_94);
                      }
                      while( true ) {
                        if (param_1[7] != 0) {
                          local_1c0 = local_1c0 * 2;
                          local_1bc = local_1bc * 2;
                          local_1b8 = local_1b8 * 2;
                          local_1b4 = local_1b4 * 2;
                        }
                        local_1f4 = _SmackCheckCursor_20
                                              ((HWND)0x0,local_94.x + local_1b4 + local_1ac,
                                               local_94.y + local_1b8 + local_1b0,local_1bc,
                                               local_1c0);
                        bVar19 = local_1fc == 0;
                        local_1fc = local_1fc + -1;
                        if ((bVar19) || (local_1f4 != 0)) break;
                        local_1ac = *local_220;
                        local_1b0 = local_220[1];
                        local_1b4 = local_220[2];
                        local_1b8 = local_220[3];
                        local_1bc = local_220[4];
                        local_1c0 = local_220[5];
                        local_220 = local_220 + 6;
                      }
                    }
LAB_100029b4:
                    if (param_1[7] == 0) {
                      iVar12 = param_5 + local_a4;
                      iVar13 = param_6 + local_a0;
                      iVar14 = param_7 + iVar12;
                      iVar15 = param_8 + iVar13;
                      iVar11 = param_1[0x127];
                      if ((((iVar12 < iVar11) && (iVar1 = param_1[0x125], iVar1 < iVar14)) &&
                          (iVar2 = param_1[0x126], iVar2 < iVar15)) &&
                         (iVar3 = param_1[0x128], iVar13 < iVar3)) {
                        if (iVar12 < iVar1) {
                          param_5 = param_5 + (iVar1 - iVar12);
                          param_7 = param_7 - (iVar1 - iVar12);
                        }
                        if (iVar13 < iVar2) {
                          param_6 = param_6 + (iVar2 - iVar13);
                          param_8 = param_8 - (iVar2 - iVar13);
                        }
                        if ((iVar14 <= iVar11) ||
                           (param_7 = param_7 + (iVar11 - iVar14), param_7 != 0)) {
                          if (iVar3 < iVar15) {
                            param_8 = param_8 + (iVar3 - iVar15);
                            goto joined_r0x10002c7a;
                          }
                          goto LAB_10002c80;
                        }
                      }
                    }
                    else {
                      iVar11 = local_a4 + param_5 * 2;
                      iVar12 = local_a0 + param_6 * 2;
                      iVar13 = iVar11 + param_7 * 2;
                      iVar14 = iVar12 + param_8 * 2;
                      iVar15 = param_1[0x127];
                      if (((iVar11 < iVar15) && (iVar1 = param_1[0x125], iVar1 < iVar13)) &&
                         ((iVar2 = param_1[0x126], iVar2 < iVar14 &&
                          (iVar3 = param_1[0x128], iVar12 < iVar3)))) {
                        if (iVar11 < iVar1) {
                          iVar11 = (iVar1 - iVar11) / 2;
                          param_5 = param_5 + iVar11;
                          param_7 = param_7 - iVar11;
                        }
                        if (iVar12 < iVar2) {
                          iVar11 = (iVar2 - iVar12) / 2;
                          param_6 = param_6 + iVar11;
                          param_8 = param_8 - iVar11;
                        }
                        if ((iVar13 <= iVar15) ||
                           (param_7 = param_7 + (iVar15 - iVar13) / 2, param_7 != 0)) {
                          if (iVar3 < iVar14) {
                            param_8 = param_8 + (iVar3 - iVar14) / 2;
joined_r0x10002c7a:
                            if (param_8 == 0) goto LAB_10003160;
                          }
LAB_10002c80:
                          if ((param_1[0x120] & 0xc0000000U) != 0) {
                            local_a4 = local_a4 * 2;
                          }
                          if (!bVar6) {
                            puVar18 = local_6c;
                            for (iVar11 = 0x1b; iVar11 != 0; iVar11 = iVar11 + -1) {
                              *puVar18 = 0;
                              puVar18 = puVar18 + 1;
                            }
                            local_6c[1] = 1;
                            local_4 = 0x200;
                            local_6c[0] = 0x6c;
                            do {
                              piVar8 = (int *)param_1[0x11f];
                              iVar11 = (**(code **)(*piVar8 + 100))(piVar8,0,local_6c,1,0);
                              if (iVar11 != -0x7789fe3e) {
                                if (iVar11 == 0) {
                                  bVar6 = true;
                                  goto LAB_10002d3f;
                                }
                                break;
                              }
                              piVar8 = (int *)param_1[0x11f];
                              iVar11 = (**(code **)(*piVar8 + 0x6c))(piVar8);
                            } while (iVar11 == 0);
                            goto LAB_10002509;
                          }
LAB_10002d3f:
                          _SmackBlit_44(param_1[0x121],local_5c * local_a0 + local_48 + local_a4,
                                        local_5c,param_5,param_6,param_1[0x112],param_1[6],param_5,
                                        param_6,param_7,param_8);
                        }
                      }
                    }
                    goto LAB_10003160;
                  }
                  if (param_1[0x124] != 0) {
                    param_1[0x124] = 0;
                    local_225 = true;
                    param_2 = GetDC((HWND)*piVar8);
                    param_5 = 0;
                    param_6 = 0;
                    param_7 = param_1[4];
                    param_8 = param_1[5];
                    local_210 = 0x100;
                    param_1[0x129] = 0;
                  }
LAB_10002509:
                  bVar5 = true;
                }
                else if (!bVar5) {
                  local_a4 = param_3 + local_9c.x;
                  local_a0 = param_4 + local_9c.y;
                  goto LAB_100029b4;
                }
              }
              if (param_1[7] == 0) {
                if (DAT_10014024 == 0) {
                  (*DAT_100159a8)(param_2,param_5 + param_3,param_6 + param_4,param_7,param_8,
                                  param_1[0x117],param_5,param_6);
                }
                else {
                  BitBlt(param_2,param_5 + param_3,param_6 + param_4,param_7,param_8,
                         (HDC)param_1[0x117],param_5,param_6,0xcc0020);
                }
              }
              else {
                uVar4 = param_1[5];
                if (DAT_10014024 == 0) {
                  (*DAT_100159a4)(param_2,param_3 + (int)(((ulonglong)param_5 *
                                                          (ulonglong)(uint)param_1[8]) /
                                                         (ulonglong)(uint)param_1[4]),
                                  (int)(((ulonglong)param_6 * (ulonglong)(uint)param_1[9]) /
                                       (ulonglong)uVar4) + param_4,
                                  (int)(((ulonglong)param_7 * (ulonglong)(uint)param_1[8]) /
                                       (ulonglong)(uint)param_1[4]),
                                  (int)(((ulonglong)param_8 * (ulonglong)(uint)param_1[9]) /
                                       (ulonglong)uVar4),param_1[0x117],param_5,param_6,param_7,
                                  param_8);
                }
                else {
                  StretchBlt(param_2,param_3 + (int)(((ulonglong)param_5 *
                                                     (ulonglong)(uint)param_1[8]) /
                                                    (ulonglong)(uint)param_1[4]),
                             (int)(((ulonglong)param_6 * (ulonglong)(uint)param_1[9]) /
                                  (ulonglong)uVar4) + param_4,
                             (int)(((ulonglong)param_7 * (ulonglong)(uint)param_1[8]) /
                                  (ulonglong)(uint)param_1[4]),
                             (int)(((ulonglong)param_8 * (ulonglong)(uint)param_1[9]) /
                                  (ulonglong)uVar4),(HDC)param_1[0x117],param_5,param_6,param_7,
                             param_8,0xcc0020);
                }
              }
            }
          }
LAB_10003160:
          bVar19 = false;
          if ((param_1[0x129] != 1) ||
             (iVar11 = param_1[0x12d], param_1[0x12d] = iVar11 + -1, iVar11 + -1 == 0)) break;
        } while( true );
      }
      if (bVar6) {
        (**(code **)(*(int *)param_1[0x11f] + 0x80))((int *)param_1[0x11f],local_48);
      }
      if (bVar7) {
        _SmackRestoreCursor_4(local_1f4);
      }
      SelectPalette(param_2,local_1f8,0);
      uVar16 = local_210;
      if (local_225) {
        ReleaseDC((HWND)param_1[0x119],param_2);
      }
    }
    else {
      uVar16 = local_210;
      if (param_1[2] != 3) {
        FUN_10001f20((int)param_1);
        FUN_100012c0((int)param_1);
        uVar16 = 0x100;
      }
    }
  }
  return uVar16;
}



/* ==== FUN_100032c0 @ 100032c0 ==== 
 * signature: undefined __cdecl FUN_100032c0(int param_1)
 * body: 100032c0-10003373
 */

void __cdecl FUN_100032c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  HPALETTE pHVar4;
  BYTE *pBVar5;
  BYTE *pBVar6;
  LOGPALETTE local_404 [128];
  
  local_404[0].palVersion = 0x300;
  iVar3 = 0;
  iVar1 = *(int *)(param_1 + 0x2c);
  local_404[0].palNumEntries = (WORD)iVar1;
  if (0 < iVar1) {
    pBVar6 = &local_404[0].palPalEntry[0].peFlags;
    pBVar5 = (BYTE *)(param_1 + 0x3e);
    iVar2 = *(int *)(param_1 + 0x34);
    do {
      ((PALETTEENTRY *)(pBVar6 + -3))->peRed = *pBVar5;
      pBVar6[-1] = pBVar5[-2];
      pBVar6[-2] = pBVar5[-1];
      if ((iVar3 < iVar2) || (*(int *)(param_1 + 0x38) <= iVar3)) {
        *pBVar6 = '\0';
      }
      else {
        *pBVar6 = '\x04';
      }
      pBVar6 = pBVar6 + 4;
      pBVar5 = pBVar5 + 4;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  pHVar4 = CreatePalette(local_404);
  *(HPALETTE *)(param_1 + 0x458) = pHVar4;
  if (*(int *)(param_1 + 8) == 5) {
    if (DAT_10014024 != (code *)0x0) {
      (*DAT_10014024)();
      return;
    }
    (*DAT_10015de0)(*(undefined4 *)(param_1 + 0x45c),0,*(undefined4 *)(param_1 + 0x2c),
                    param_1 + 0x3c);
  }
  return;
}



/* ==== _SmackBufferStartMultipleBlits@4 @ 10003380 ==== 
 * signature: undefined __stdcall _SmackBufferStartMultipleBlits@4(int param_1)
 * body: 10003380-100033ce
 */

void _SmackBufferStartMultipleBlits_4(int param_1)

{
  int iVar1;
  
                    /* 0x3380  22  _SmackBufferStartMultipleBlits@4 */
  iVar1 = *(int *)(param_1 + 0x4a8);
  if (iVar1 == 0) {
    iVar1 = radmalloc(*(int *)(param_1 + 0x4b0) * 0x18);
    *(int *)(param_1 + 0x4a8) = iVar1;
    iVar1 = *(int *)(param_1 + 0x4a8);
    if (iVar1 == 0) {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x4a4) = 2;
  *(undefined4 *)(param_1 + 0x4b4) = 0;
  *(int *)(param_1 + 0x4ac) = iVar1;
  return;
}



/* ==== _SmackBufferEndMultipleBlits@4 @ 100033d0 ==== 
 * signature: undefined __stdcall _SmackBufferEndMultipleBlits@4(int * param_1)
 * body: 100033d0-10003414
 */

void _SmackBufferEndMultipleBlits_4(int *param_1)

{
  int *piVar1;
  
                    /* 0x33d0  16  _SmackBufferEndMultipleBlits@4 */
  param_1[0x129] = 1;
  piVar1 = (int *)param_1[0x12a];
  param_1[299] = (int)piVar1;
  _SmackBufferBlit_32(param_1,(HDC)param_1[0x12e],*piVar1,piVar1[1],0,0,0,0);
  param_1[0x129] = 0;
  return;
}



/* ==== _SmackBufferFocused@4 @ 10003420 ==== 
 * signature: bool __stdcall _SmackBufferFocused@4(int param_1)
 * body: 10003420-10003462
 */

bool _SmackBufferFocused_4(int param_1)

{
  HWND pHVar1;
  
                    /* 0x3420  17  _SmackBufferFocused@4 */
  if (param_1 == 0) {
    return false;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    return (bool)('\x01' - (*(int *)(param_1 + 0x460) == 0));
  }
  pHVar1 = GetFocus();
  return (bool)('\x01' - (pHVar1 != *(HWND *)(param_1 + 0x464)));
}



/* ==== _SmackBufferNewPalette@12 @ 10003470 ==== 
 * signature: undefined __stdcall _SmackBufferNewPalette@12(int param_1, int param_2, uint param_3)
 * body: 10003470-100036f6
 */

void _SmackBufferNewPalette_12(int param_1,int param_2,uint param_3)

{
  BYTE BVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  HPALETTE pHVar8;
  byte *pbVar9;
  int iVar10;
  int local_424;
  int local_420;
  PALETTEENTRY *local_41c;
  uint local_418;
  int local_414;
  int local_410;
  byte *local_40c;
  int local_408;
  LOGPALETTE local_404 [128];
  
                    /* 0x3470  19  _SmackBufferNewPalette@12 */
  if ((param_1 != 0) && (*(undefined4 *)(param_1 + 0x444) = 1, 0xff < *(uint *)(param_1 + 0x2c))) {
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar6 = 0;
      uVar4 = *(uint *)(param_1 + 0x34);
      do {
        uVar7 = uVar6;
        if (uVar4 == uVar6) {
          uVar7 = *(uint *)(param_1 + 0x38);
        }
        BVar1 = *(BYTE *)(param_1 + 0x3d + uVar7 * 4);
        local_404[0].palPalEntry[uVar7].peRed = *(BYTE *)(param_1 + 0x3e + uVar7 * 4);
        uVar6 = uVar7 + 1;
        local_404[0].palPalEntry[uVar7].peGreen = BVar1;
        local_404[0].palPalEntry[uVar7].peBlue = *(BYTE *)(param_1 + 0x38 + uVar6 * 4);
        local_404[0].palPalEntry[uVar7].peFlags = '\0';
      } while (uVar6 < 0x100);
    }
    local_408 = 1;
    local_420 = 2;
    local_424 = 0;
    local_414 = 3;
    if (((param_3 & 4) != 0) && (local_414 = 4, (param_3 & 8) != 0)) {
      local_424 = 1;
      local_408 = 2;
      local_420 = 3;
    }
    iVar10 = local_424;
    if ((param_3 & 2) != 0) {
      local_424 = local_420;
      local_420 = iVar10;
    }
    if ((param_3 & 1) != 0) {
      local_424 = local_424 * 2;
      local_408 = local_408 * 2;
      local_420 = local_420 * 2;
      local_414 = local_414 * 2;
    }
    local_418 = *(uint *)(param_1 + 0x34);
    local_410 = local_414 * *(int *)(param_1 + 0x34) + param_2;
    if (local_418 < *(uint *)(param_1 + 0x38)) {
      local_41c = local_404[0].palPalEntry + local_418;
      local_40c = (byte *)(param_1 + 0x3e + local_418 * 4);
      do {
        bVar5 = *(byte *)(local_410 + local_424);
        bVar2 = *(byte *)(local_410 + local_408);
        bVar3 = *(byte *)(local_410 + local_420);
        local_410 = local_410 + local_414;
        uVar4 = *(uint *)(param_1 + 0x38);
        if (uVar4 < 0x100) {
          pbVar9 = (byte *)(param_1 + 0x3e + uVar4 * 4);
          iVar10 = 0x100 - uVar4;
          do {
            if (((*pbVar9 == bVar5) && (pbVar9[-1] == bVar2)) && (pbVar9[-2] == bVar3)) {
              if ((bVar5 & 3) == 3) {
                bVar5 = bVar5 - 1;
              }
              else {
                bVar5 = bVar5 + 1;
              }
            }
            pbVar9 = pbVar9 + 4;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        local_41c->peRed = bVar5;
        *local_40c = bVar5;
        local_41c->peGreen = bVar2;
        local_40c[-1] = bVar2;
        local_41c->peBlue = bVar3;
        local_418 = local_418 + 1;
        local_40c[-2] = bVar3;
        uVar4 = *(uint *)(param_1 + 0x38);
        local_41c->peFlags = '\x04';
        local_41c = local_41c + 1;
        local_40c = local_40c + 4;
      } while (local_418 < uVar4);
    }
    if (*(int *)(param_1 + 0xc) == 0) {
      if (*(HGDIOBJ *)(param_1 + 0x458) != (HGDIOBJ)0x0) {
        DeleteObject(*(HGDIOBJ *)(param_1 + 0x458));
      }
      local_404[0].palNumEntries = (WORD)*(undefined4 *)(param_1 + 0x2c);
      local_404[0].palVersion = 0x300;
      pHVar8 = CreatePalette(local_404);
      *(HPALETTE *)(param_1 + 0x458) = pHVar8;
      if (*(int *)(param_1 + 8) == 5) {
        if (DAT_10014024 == (code *)0x0) {
          (*DAT_10015de0)(*(undefined4 *)(param_1 + 0x45c),0,*(undefined4 *)(param_1 + 0x2c),
                          param_1 + 0x3c);
        }
        else {
          (*DAT_10014024)();
        }
      }
    }
    else {
      FUN_10003700(param_1);
    }
    if (0x100 < *(uint *)(param_1 + 0x28)) {
      *(undefined4 *)(param_1 + 0x440) = 1;
    }
    if (*(uint **)(param_1 + 0x484) != (uint *)0x0) {
      _SmackBlitSetPalette_12(*(uint **)(param_1 + 0x484),param_1 + 0x3c,*(uint *)(param_1 + 0x43c))
      ;
    }
  }
  return;
}



/* ==== FUN_10003700 @ 10003700 ==== 
 * signature: undefined __cdecl FUN_10003700(int param_1)
 * body: 10003700-1000375c
 */

void __cdecl FUN_10003700(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(param_1 + 0x3c);
  puVar3 = (undefined4 *)&DAT_100159d8;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  _CopyData_20(*(HWND *)(param_1 + 0x470),0,
               ((-(uint)(*(int *)(param_1 + 8) == 1) & 4) + 1 | 0xffff8ac0) * 0x10000 + 0x400,0x428,
               &DAT_100159b0);
  iVar1 = 0;
  do {
    (&DAT_100159d8)[iVar1] = (short)iVar1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x100);
  return;
}



/* ==== _SmackBufferClose@4 @ 10003760 ==== 
 * signature: undefined __stdcall _SmackBufferClose@4(int param_1)
 * body: 10003760-1000389a
 */

void _SmackBufferClose_4(int param_1)

{
  int *piVar1;
  int iVar2;
  
                    /* 0x3760  14  _SmackBufferClose@4 */
  if (param_1 == 0) {
    return;
  }
  switch(*(undefined4 *)(param_1 + 8)) {
  case 1:
    iVar2 = *(int *)(param_1 + 0x448);
    break;
  case 2:
    iVar2 = *(int *)(param_1 + 0x448);
    break;
  case 3:
    iVar2 = *(int *)(param_1 + 0x44c);
    break;
  case 4:
    radfree(*(int *)(param_1 + 0x448));
    goto switchD_1000377b_default;
  case 5:
    if (*(int *)(param_1 + 0x450) != 0) {
      SelectObject(*(HDC *)(param_1 + 0x45c),*(HGDIOBJ *)(param_1 + 0x454));
      DeleteObject(*(HGDIOBJ *)(param_1 + 0x450));
      if (*(HDC *)(param_1 + 0x45c) != (HDC)0x0) {
        DeleteDC(*(HDC *)(param_1 + 0x45c));
      }
      piVar1 = *(int **)(param_1 + 0x47c);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(param_1 + 0x47c) = 0;
      }
      piVar1 = *(int **)(param_1 + 0x478);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(param_1 + 0x478) = 0;
      }
      if (*(int *)(param_1 + 0x484) != 0) {
        _SmackBlitClose_4(*(int *)(param_1 + 0x484));
        *(undefined4 *)(param_1 + 0x484) = 0;
      }
    }
  default:
    goto switchD_1000377b_default;
  }
  radfree(iVar2);
  if (*(HWND *)(param_1 + 0x470) != (HWND)0x0) {
    ShowWindow(*(HWND *)(param_1 + 0x470),0);
    SendMessageA(*(HWND *)(param_1 + 0x470),0x402,0,0);
  }
switchD_1000377b_default:
  if (*(int *)(param_1 + 0x4a8) != 0) {
    radfree(*(int *)(param_1 + 0x4a8));
  }
  if (*(HGDIOBJ *)(param_1 + 0x458) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x458));
  }
  radfree(param_1);
  return;
}



/* ==== _SmackBufferSetPalette@4 @ 100038b0 ==== 
 * signature: UINT __stdcall _SmackBufferSetPalette@4(int param_1)
 * body: 100038b0-10003963
 */

UINT _SmackBufferSetPalette_4(int param_1)

{
  HDC hdc;
  HPALETTE hPal;
  UINT UVar1;
  
                    /* 0x38b0  21  _SmackBufferSetPalette@4 */
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    if (*(int *)(param_1 + 0x458) == 0) {
      FUN_100032c0(param_1);
    }
    hdc = GetDC(*(HWND *)(param_1 + 0x464));
    hPal = SelectPalette(hdc,*(HPALETTE *)(param_1 + 0x458),0);
    UVar1 = RealizePalette(hdc);
    if ((*(int *)(param_1 + 0x444) != 0) && (*(HWND *)(param_1 + 0x464) != (HWND)0x0)) {
      InvalidateRect(*(HWND *)(param_1 + 0x464),(RECT *)0x0,0);
    }
    SelectPalette(hdc,hPal,0);
    ReleaseDC(*(HWND *)(param_1 + 0x464),hdc);
    return UVar1;
  }
  return 0;
}



/* ==== _SmackBufferFromScreen@16 @ 10003970 ==== 
 * signature: undefined __stdcall _SmackBufferFromScreen@16(int * param_1, HWND param_2, short param_3, short param_4)
 * body: 10003970-10003b87
 */

void _SmackBufferFromScreen_16(int *param_1,HWND param_2,short param_3,short param_4)

{
  int iVar1;
  BOOL BVar2;
  HDC hdc;
  HPALETTE hPal;
  HDC hdc_00;
  HPALETTE hPal_00;
  HBITMAP hbm;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  tagPOINT local_414;
  HPALETTE local_40c;
  HGDIOBJ local_408;
  LOGPALETTE local_404 [128];
  
                    /* 0x3970  18  _SmackBufferFromScreen@16 */
  if (param_1 != (int *)0x0) {
    if ((param_2 != (HWND)0x0) && (BVar2 = IsWindow(param_2), BVar2 != 0)) {
      local_414.x = (LONG)param_3;
      local_414.y = (LONG)param_4;
      ClientToScreen(param_2,&local_414);
      param_3 = (short)local_414.x;
      param_4 = (short)local_414.y;
    }
    hdc = GetDC((HWND)0x0);
    local_404[0].palVersion = 0x300;
    local_404[0].palNumEntries = (WORD)param_1[0xb];
    iVar4 = 0;
    GetSystemPaletteEntries(hdc,0,(int)(short)local_404[0].palNumEntries,local_404[0].palPalEntry);
    iVar3 = param_1[0xb];
    if (0 < iVar3) {
      iVar1 = param_1[0xd];
      do {
        if ((iVar4 < iVar1) || (param_1[0xe] <= iVar4)) {
          local_404[0].palPalEntry[iVar4].peFlags = '\0';
        }
        else {
          local_404[0].palPalEntry[iVar4].peFlags = '\x04';
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
    hPal = CreatePalette(local_404);
    local_40c = SelectPalette(hdc,hPal,0);
    RealizePalette(hdc);
    hdc_00 = CreateCompatibleDC(hdc);
    hPal_00 = SelectPalette(hdc_00,hPal,0);
    RealizePalette(hdc_00);
    hbm = CreateCompatibleBitmap(hdc,(int)(short)param_1[6],(int)(short)param_1[5]);
    local_408 = SelectObject(hdc_00,hbm);
    BitBlt(hdc_00,0,0,(int)(short)param_1[6],(int)(short)param_1[5],hdc,(int)param_3,(int)param_4,
           0xcc0020);
    FUN_10001f20((int)param_1);
    if (*param_1 == 0) {
      DAT_100159b8 = -DAT_100159b8;
    }
    GetDIBits(hdc_00,hbm,0,(int)(short)param_1[5],(LPVOID)param_1[0x112],(LPBITMAPINFO)&DAT_100159b0
              ,0);
    SelectPalette(hdc_00,hPal_00,0);
    SelectPalette(hdc,local_40c,0);
    DeleteObject(hPal);
    SelectObject(hdc_00,local_408);
    DeleteDC(hdc_00);
    DeleteObject(hbm);
    ReleaseDC((HWND)0x0,hdc);
    piVar5 = (int *)&DAT_100159d8;
    piVar6 = param_1 + 0xf;
    for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    }
    iVar3 = 0;
    do {
      (&DAT_100159d8)[iVar3] = (short)iVar3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x100);
  }
  return;
}



/* ==== _SmackBufferCopyPalette@12 @ 10003b90 ==== 
 * signature: undefined __stdcall _SmackBufferCopyPalette@12(int param_1, int param_2, int param_3)
 * body: 10003b90-10003cff
 */

void _SmackBufferCopyPalette_12(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_24;
  uint local_1c;
  int local_18;
  
                    /* 0x3b90  15  _SmackBufferCopyPalette@12 */
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 != 0) {
      local_24 = 0;
      pbVar7 = *(byte **)(param_1 + 0x448);
      pbVar6 = (byte *)(param_1 + 0x3c);
      do {
        pbVar9 = (byte *)(param_2 + 0x3c);
        iVar4 = 0;
        local_1c = 0x7fffffff;
        do {
          uVar2 = ((uint)pbVar6[1] - (uint)pbVar9[1]) * ((uint)pbVar6[1] - (uint)pbVar9[1]) +
                  ((uint)pbVar6[2] - (uint)pbVar9[2]) * ((uint)pbVar6[2] - (uint)pbVar9[2]) +
                  ((uint)*pbVar6 - (uint)*pbVar9) * ((uint)*pbVar6 - (uint)*pbVar9);
          if ((uVar2 < local_1c) && (local_1c = uVar2, local_18 = iVar4, uVar2 == 0)) break;
          pbVar9 = pbVar9 + 4;
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0x100);
        pbVar6 = pbVar6 + 4;
        local_24 = local_24 + 1;
        *(undefined1 *)(param_1 + 0x3b + local_24) = (undefined1)local_18;
      } while (local_24 < 0x100);
      iVar4 = *(int *)(param_1 + 0x18);
      iVar1 = *(int *)(param_1 + 0x10);
      iVar3 = 0;
      if (0 < *(int *)(param_1 + 0x14)) {
        do {
          for (iVar5 = *(int *)(param_1 + 0x10); iVar5 != 0; iVar5 = iVar5 + -1) {
            *pbVar7 = ((byte *)(param_1 + 0x3c))[*pbVar7];
            pbVar7 = pbVar7 + 1;
          }
          pbVar7 = pbVar7 + (iVar4 - iVar1);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(param_1 + 0x14));
      }
    }
    puVar8 = (undefined4 *)(param_2 + 0x3c);
    puVar10 = (undefined4 *)(param_1 + 0x3c);
    for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    if (*(HGDIOBJ *)(param_1 + 0x458) != (HGDIOBJ)0x0) {
      DeleteObject(*(HGDIOBJ *)(param_1 + 0x458));
      *(undefined4 *)(param_1 + 0x458) = 0;
    }
  }
  return;
}



/* ==== _SmackBufferClear@8 @ 10003d00 ==== 
 * signature: undefined __stdcall _SmackBufferClear@8(int param_1, undefined1 param_2)
 * body: 10003d00-10003d62
 */

void _SmackBufferClear_8(int param_1,undefined1 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
                    /* 0x3d00  13  _SmackBufferClear@8 */
  if (param_1 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x448);
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x14)) {
      do {
        uVar2 = *(uint *)(param_1 + 0x10);
        puVar5 = puVar3;
        for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar5 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
          puVar5 = puVar5 + 1;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined1 *)puVar5 = param_2;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        iVar4 = iVar4 + 1;
        puVar3 = (undefined4 *)((int)puVar3 + *(int *)(param_1 + 0x18));
      } while (iVar4 < *(int *)(param_1 + 0x14));
    }
  }
  return;
}



/* ==== _SmackSetSystemRes@4 @ 10003d70 ==== 
 * signature: bool __stdcall _SmackSetSystemRes@4(uint param_1)
 * body: 10003d70-10003e7a
 */

bool _SmackSetSystemRes_4(uint param_1)

{
  HMODULE hModule;
  int iVar1;
  char *lpProcName;
  undefined1 local_9c [36];
  undefined2 local_78;
  undefined4 local_74;
  undefined4 local_30;
  undefined4 local_2c;
  
                    /* 0x3d70  41  _SmackSetSystemRes@4 */
  if (4 < param_1) {
    return false;
  }
  if (DAT_10014078 == (FARPROC)0x0) {
    lpProcName = s_ChangeDisplaySettingsA_10014238;
    hModule = GetModuleHandleA(s_user32_dll_10014250);
    DAT_10014078 = GetProcAddress(hModule,lpProcName);
    if (DAT_10014078 == (FARPROC)0x0) {
      DAT_10014078 = (FARPROC)0xffffffff;
    }
  }
  if (DAT_10014078 == (FARPROC)0xffffffff) {
    return false;
  }
  if (param_1 == 0) {
    iVar1 = (*DAT_10014078)(0,4);
    return iVar1 == 0;
  }
  if (param_1 == 1) {
    local_30 = 0x280;
    local_2c = 400;
  }
  else if (param_1 == 2) {
    local_30 = 0x280;
    local_2c = 0x1e0;
  }
  else if (param_1 == 3) {
    local_30 = 800;
    local_2c = 600;
  }
  else if (param_1 == 4) {
    local_30 = 0x400;
    local_2c = 0x300;
  }
  local_74 = 0x180000;
  local_78 = 0x9c;
  iVar1 = (*DAT_10014078)(local_9c,4);
  return iVar1 == 0;
}



/* ==== _SmackDDSurfaceType@4 @ 10003e80 ==== 
 * signature: undefined4 __stdcall _SmackDDSurfaceType@4(int * param_1)
 * body: 10003e80-10003f16
 */

undefined4 _SmackDDSurfaceType_4(int *param_1)

{
  undefined4 local_20;
  int local_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  
                    /* 0x3e80  32  _SmackDDSurfaceType@4 */
  local_20 = 0x20;
  local_1c = 0x40;
  (**(code **)(*param_1 + 0x54))(param_1,&local_20);
  if (local_1c == 8) {
    return 0;
  }
  if (((iStack_18 == 0xf800) && (iStack_14 == 0x7e0)) && (iStack_10 == 0x1f)) {
    return 0xc0000000;
  }
  if (((iStack_18 == 0x7c00) && (iStack_14 == 0x3e0)) && (iStack_10 == 0x1f)) {
    return 0x80000000;
  }
  return 0xffffffff;
}



/* ==== FUN_10003f20 @ 10003f20 ==== 
 * signature: LRESULT __stdcall FUN_10003f20(HWND param_1, UINT param_2, uint param_3, LPARAM param_4)
 * body: 10003f20-10003f9f
 */

LRESULT FUN_10003f20(HWND param_1,UINT param_2,uint param_3,LPARAM param_4)

{
  LRESULT LVar1;
  tagPAINTSTRUCT local_40;
  
  if (param_2 == 2) {
    return 0;
  }
  if (param_2 != 0xf) {
    if (param_2 != 0x14) {
      LVar1 = DefWindowProcA(param_1,param_2,param_3 & 0xffff,param_4);
      return LVar1;
    }
    return 1;
  }
  BeginPaint(param_1,&local_40);
  EndPaint(param_1,&local_40);
  return 0;
}



/* ==== _SmackIsSoftwareCursor@8 @ 10003fa0 ==== 
 * signature: uint __stdcall _SmackIsSoftwareCursor@8(int * param_1)
 * body: 10003fa0-100042b9
 */

uint _SmackIsSoftwareCursor_8(int *param_1)

{
  int iVar1;
  HWND hWnd;
  int iVar2;
  HDC pHVar3;
  COLORREF CVar4;
  int iVar5;
  undefined1 *puVar6;
  int unaff_ESI;
  int unaff_EDI;
  int *piVar7;
  undefined1 *color;
  uint uVar8;
  HCURSOR hCursor;
  int iVar9;
  undefined1 auStack_a4 [8];
  undefined4 uStack_9c;
  int iStack_94;
  int local_88 [4];
  undefined4 uStack_78;
  undefined4 uStack_6c;
  int iStack_64;
  int iStack_50;
  tagMSG tStack_38;
  HCURSOR pHStack_14;
  
                    /* 0x3fa0  37  _SmackIsSoftwareCursor@8 */
  iVar1 = GetSystemMetrics(0x13);
  if (iVar1 != 0) {
    piVar7 = local_88;
    for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar7 = 0;
      piVar7 = piVar7 + 1;
    }
    local_88[0] = 0x6c;
    local_88[1] = 1;
    tStack_38.pt.y = 0x200;
    do {
      iVar9 = 0;
      iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_88,1);
      if (iVar1 != -0x7789fe3e) {
        if (iVar1 != 0) {
          return 0;
        }
        piVar7 = param_1;
        (**(code **)(*param_1 + 0x80))(param_1,uStack_78);
        if (((pHStack_14 == DAT_1001407c) && (DAT_10014080 == local_88[2])) &&
           (DAT_10014084 == iStack_50)) {
          return DAT_10015988;
        }
        iVar1 = 0;
        RegisterClassA((WNDCLASSA *)&stack0xffffff34);
        GetCursorPos((LPPOINT)&stack0xffffff2c);
        hWnd = CreateWindowExA(8,s_MouseTypeWind_10014274,&DAT_10014270,0x90000000,unaff_EDI + -0x10
                               ,unaff_ESI + -0x10,0x20,0x20,(HWND)0x0,(HMENU)0x0,DAT_10015f90,
                               (LPVOID)0x0);
        PeekMessageA(&tStack_38,(HWND)0x0,0,0,0);
        ScreenToClient(hWnd,(LPPOINT)&stack0xffffff24);
        do {
          iVar1 = iVar1 + 1;
          iVar2 = ShowCursor(0);
        } while (-1 < iVar2);
        pHVar3 = GetDC(hWnd);
        CVar4 = GetPixel(pHVar3,unaff_EDI,unaff_ESI);
        ReleaseDC(hWnd,pHVar3);
        SetCursor(pHStack_14);
        do {
          iVar1 = iVar1 + -1;
          iVar2 = ShowCursor(1);
        } while (iVar2 < 0);
        SetCursor(pHStack_14);
        color = auStack_a4;
        iVar2 = 0;
        hCursor = (HCURSOR)0x1;
        (**(code **)(*param_1 + 100))(param_1,0);
        *(char *)(((uint)(iStack_64 * iVar9) >> 3) + CVar4 * 0x10014260 + iStack_94) = -(iVar2 == 0)
        ;
        (**(code **)(*param_1 + 0x80))(param_1,iStack_94);
        do {
          iVar9 = iVar1;
          iVar1 = iVar9 + 1;
          iVar5 = ShowCursor(0);
        } while (-1 < iVar5);
        pHVar3 = GetDC(hWnd);
        puVar6 = (undefined1 *)GetPixel(pHVar3,iVar2,(int)piVar7);
        if (puVar6 != color) {
          SetPixel(pHVar3,iVar2,(int)piVar7,(COLORREF)color);
        }
        uVar8 = (uint)(puVar6 == color);
        ReleaseDC(hWnd,pHVar3);
        DestroyWindow(hWnd);
        UnregisterClassA(s_MouseTypeWind_10014284,DAT_10015f90);
        if (iVar1 < 1) {
          if (iVar1 < 0) {
            iVar9 = iVar9 + 2;
            while (iVar2 = iVar9, iVar1 != 0) {
              ShowCursor(0);
              iVar9 = iVar2 + 1;
              iVar1 = iVar2;
            }
          }
        }
        else {
          while (iVar2 = iVar9, iVar1 != 0) {
            ShowCursor(1);
            iVar9 = iVar2 + -1;
            iVar1 = iVar2;
          }
        }
        SetCursor(hCursor);
        DAT_1001407c = (HCURSOR)tStack_38.wParam;
        DAT_10014080 = uStack_9c;
        DAT_10014084 = uStack_6c;
        DAT_10015988 = uVar8;
        return uVar8;
      }
      iVar1 = (**(code **)(*param_1 + 0x6c))(param_1);
    } while (iVar1 == 0);
  }
  return 0;
}



/* ==== _SmackCheckCursor@20 @ 100042c0 ==== 
 * signature: int __stdcall _SmackCheckCursor@20(HWND param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 100042c0-10004373
 */

int _SmackCheckCursor_20(HWND param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  tagPOINT local_10;
  tagPOINT local_8;
  
                    /* 0x42c0  28  _SmackCheckCursor@20 */
  iVar2 = 0;
  if (DAT_10014088 == 0) {
    DAT_10014088 = GetSystemMetrics(0xd);
    DAT_10015ddc = GetSystemMetrics(0xe);
  }
  local_10.x = param_2;
  local_10.y = param_3;
  if (param_1 != (HWND)0x0) {
    ClientToScreen(param_1,&local_10);
  }
  GetCursorPos(&local_8);
  if ((((local_10.x < local_8.x + DAT_10014088) && (local_8.x < param_4 + local_10.x)) &&
      (local_10.y < local_8.y + DAT_10015ddc)) && (local_8.y < param_5 + local_10.y)) {
    do {
      iVar2 = iVar2 + 1;
      iVar1 = ShowCursor(0);
    } while (-1 < iVar1);
  }
  return iVar2;
}



/* ==== _SmackRestoreCursor@4 @ 10004380 ==== 
 * signature: undefined __stdcall _SmackRestoreCursor@4(int param_1)
 * body: 10004380-100043a2
 */

void _SmackRestoreCursor_4(int param_1)

{
  for (; param_1 != 0; param_1 = param_1 + -1) {
    ShowCursor(1);
  }
  return;
}



/* ==== _SmackOpen@12 @ 100043b0 ==== 
 * signature: int * __stdcall _SmackOpen@12(int * param_1, uint param_2, uint param_3)
 * body: 100043b0-10004c8c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * _SmackOpen_12(int *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  UINT UVar3;
  int *piVar4;
  DWORD DVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int *local_2c;
  int *local_28;
  uint local_24;
  uint local_20;
  int *local_1c;
  int *local_18;
  DWORD local_14;
  int *local_10 [4];
  
                    /* 0x43b0  39  _SmackOpen@12 */
  uVar11 = 0;
  local_24 = 0;
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  if (_DAT_100142b8 == 0) {
    UVar3 = GetProfileIntA(s_Smacker_10014328,s_Debug_10014320,0);
    _DAT_100142b8 = UVar3 | 0x1000;
  }
  local_14 = timeGetTime();
  if ((param_2 & 0x1000) == 0) {
    if (DAT_100142b8 == '\x01') {
      OutputDebugStringA(s_SmackOpen___file__10014350);
      OutputDebugStringA((LPCSTR)param_1);
      OutputDebugStringA(&DAT_10014364);
    }
    piVar10 = CreateFileA((LPCSTR)param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000080,
                          (HANDLE)0x0);
    local_2c = (int *)0x0;
  }
  else {
    piVar10 = param_1;
    if ((param_2 & 0x2000000) != 0) {
      piVar10 = (int *)*param_1;
    }
    if (piVar10 == (int *)0xffffffff) goto LAB_100044b8;
    if (DAT_100142b8 == '\x01') {
      __itoa((int)piVar10,(char *)local_10,10);
      OutputDebugStringA(s_SmackOpen___file_handle__10014330);
      OutputDebugStringA((LPCSTR)local_10);
      OutputDebugStringA(&DAT_1001434c);
    }
    local_2c = (int *)SetFilePointer(piVar10,0,(PLONG)0x0,1);
  }
  if (piVar10 == (int *)0xffffffff) {
LAB_100044b8:
    if (DAT_100142b8 == '\x01') {
      OutputDebugStringA(s_Couldn_t_open_the_Smacker_file_10014368);
    }
    return (int *)0x0;
  }
  if (((param_2 & 0x2000000) == 0) && (param_1 = (int *)radmalloc(0x618), param_1 == (int *)0x0)) {
    if (DAT_100142b8 == '\x01') {
      OutputDebugStringA(s_Couldn_t_allocate_Smack_structur_1001438c);
    }
    goto LAB_10004952;
  }
  piVar4 = param_1;
  for (iVar6 = 0x186; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  param_1[0x120] = 0x618;
  param_1[0xec] = (int)piVar10;
  param_1[0xf3] = (int)local_2c;
  if ((param_2 & 0x800) != 0) {
    param_1[0x131] = DAT_100142a0;
  }
  local_2c = (int *)0x0;
  *param_1 = 0;
  FUN_10004df0((int)param_1,param_1,0x68);
  if (*param_1 == 0x324b4d53) {
    if ((param_2 & 0x80) != 0) {
      param_1[4] = DAT_100142a4;
    }
    iVar6 = param_1[4];
    if (iVar6 < 0) {
      param_1[0x109] = -iVar6;
    }
    else {
      param_1[0x109] = iVar6 * 100;
    }
    if (param_1[0x109] == 0) {
      local_28 = (int *)0x186a0;
    }
    else {
      local_28 = (int *)(100000 / (ulonglong)(uint)param_1[0x109]);
    }
    if (local_28 == (int *)0x0) {
      local_28 = (int *)0x1;
    }
    local_2c = (int *)((param_1[5] & 1U) + param_1[3]);
    iVar6 = FUN_10004c90((int)param_1,(int)local_2c * 5 + 4);
    param_1[0xf8] = iVar6;
    if (iVar6 == 0) {
      if (DAT_100142b8 == '\x01') {
        OutputDebugStringA(s_Couldn_t_allocate_track_table_100143c8);
      }
    }
    else {
      param_1[0xf7] = iVar6 + (int)local_2c;
      FUN_10004df0((int)param_1,(undefined4 *)(iVar6 + (int)local_2c),(int)local_2c << 2);
      FUN_10004df0((int)param_1,(undefined4 *)param_1[0xf8],(uint)local_2c);
      param_1[0xf3] = param_1[0xf3] + (int)local_2c * 5;
      iVar6 = FUN_1000e520();
      iVar6 = FUN_10004c90((int)param_1,
                           param_1[0xe] + param_1[0xf] + param_1[0x10] + param_1[0x11] + iVar6);
      param_1[0xee] = iVar6;
      if (iVar6 != 0) {
        piVar10 = (int *)(param_1[0xd] + 0x1003U & 0xfffffffc);
        piVar4 = piVar10;
        if (piVar10 < (int *)0x2001) {
          piVar4 = (int *)0x2000;
        }
        piVar4 = (int *)FUN_10004c90((int)param_1,(int)piVar4);
        if (piVar4 == (int *)0x0) {
          if (DAT_100142b8 == '\x01') {
            OutputDebugStringA(s_Couldn_t_allocate_input_buffer_100143e8);
          }
        }
        else {
          FUN_10004df0((int)param_1,piVar4 + 0x400,param_1[0xd]);
          FUN_1000e530((void *)param_1[0xe],piVar4,(undefined4 *)param_1[0xee],(void *)param_1[0xe],
                       param_1[0xf],param_1[0x10],param_1[0x11]);
          radfree((int)piVar4);
          param_1[0x120] = param_1[0x120] - (param_1[0xd] + 0x1000);
          param_1[0xf3] = param_1[0xf3] + param_1[0xd] + 0x68;
          piVar10 = (int *)((param_1[5] & 1U) + param_1[3]);
          local_2c = (int *)((int)piVar10 + -1);
          local_20 = 0;
          puVar7 = (uint *)param_1[0xf7];
          if (local_2c < local_28) {
            local_1c = (int *)0x0;
            piVar4 = piVar10;
            do {
              uVar9 = *puVar7;
              local_20 = local_20 + uVar9;
              if (local_24 < uVar9) {
                local_24 = uVar9;
              }
              uVar11 = uVar11 + uVar9;
              puVar7 = puVar7 + 1;
              piVar4 = (int *)((int)piVar4 + -1);
            } while (piVar4 != (int *)0x0);
          }
          else {
            uVar9 = 0;
            puVar8 = puVar7;
            for (piVar10 = local_28; piVar10 != (int *)0x0; piVar10 = (int *)((int)piVar10 + -1)) {
              uVar1 = *puVar8;
              puVar8 = puVar8 + 1;
              uVar9 = uVar9 + uVar1;
            }
            local_10[0] = (int *)((int)local_2c - (int)local_28);
            piVar10 = (int *)0x0;
            do {
              if ((local_20 < uVar9) && (piVar10 != (int *)0x0)) {
                local_20 = uVar9;
                local_1c = piVar10;
              }
              uVar1 = *puVar7;
              uVar9 = (uVar9 - uVar1) + puVar7[(int)local_28];
              if (local_24 < uVar1) {
                local_24 = uVar1;
              }
              uVar11 = uVar11 + uVar1;
              puVar7 = puVar7 + 1;
              piVar10 = (int *)((int)piVar10 + 1);
            } while (piVar10 <= local_10[0]);
            local_18 = param_1;
            if (piVar10 <= local_2c) {
              iVar6 = (int)local_2c + (1 - (int)piVar10);
              piVar10 = (int *)((int)piVar10 + iVar6);
              do {
                uVar9 = *puVar7;
                if (local_24 < uVar9) {
                  local_24 = uVar9;
                }
                uVar11 = uVar11 + uVar9;
                puVar7 = puVar7 + 1;
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
          }
          param_1[0xe7] = local_24;
          param_1[0xe8] = local_20;
          param_1[0xe9] = (int)local_1c + 1;
          param_1[0x12f] = uVar11 / (uint)piVar10;
          if ((param_2 & 0x200) == 0) {
            uVar9 = param_3;
            if (param_3 == 0xffffffff) {
              uVar9 = 0x3000;
              if (param_1[0x109] != 0) {
                uVar9 = param_1[0xe8];
              }
              if (uVar11 >> 2 < uVar9) {
                uVar9 = uVar11 >> 2;
              }
              if (uVar9 < 0x3000) {
                uVar9 = 0x3000;
              }
            }
            uVar9 = uVar9 + 0xfff & 0xfffff000;
            if (uVar9 < 0x2000) {
              uVar9 = 0x2000;
            }
            if ((uVar11 * 4) / 5 <= uVar9) {
              param_2 = param_2 | 0x200;
              goto LAB_100048d6;
            }
            param_1[0xed] = local_24;
            param_1[0x119] = uVar9;
            if (uVar9 != 0) {
              iVar6 = FUN_10004c90((int)param_1,uVar9 + 0x1000);
              param_1[0x114] = iVar6;
              param_1[0x116] = iVar6;
              param_1[0x117] = iVar6;
              if (param_1[0x114] == 0) goto LAB_10004923;
              param_1[0x115] = param_1[0x119] + param_1[0x114];
            }
          }
          else {
LAB_100048d6:
            param_1[0xed] = uVar11;
          }
          iVar6 = FUN_10004c90((int)param_1,param_1[0xed] + 8);
          param_1[0xf4] = iVar6;
          if (iVar6 != 0) {
            param_1[0x11a] = param_1[0xf3];
            if ((param_2 & 0x200) == 0) {
              local_2c = (int *)(param_1[0xf3] & 0xfff);
              if (local_2c != (int *)0x0) {
                ReadFile((HANDLE)param_1[0xec],(LPVOID)param_1[0x114],0x1000 - (int)local_2c,
                         (LPDWORD)&local_2c,(LPOVERLAPPED)0x0);
                param_1[0x117] = param_1[0x114] + (int)local_2c;
                param_1[0x118] = (int)local_2c;
              }
              FUN_100050a0((int)param_1);
            }
            else {
              FUN_10004df0((int)param_1,(undefined4 *)param_1[0xf4],uVar11);
              if ((param_2 & 0x1000) == 0) {
                CloseHandle((HANDLE)param_1[0xec]);
              }
              param_1[0xec] = -1;
              param_1[0xf5] = param_1[0xf4];
            }
            param_1[0xf6] = -1;
            FUN_100050f0((int)param_1);
            param_1[0x111] = -1;
            param_1[0xe4] = param_2 & 0xffc01fff;
            while ((param_2 & 0xfe000) != 0) {
              bVar2 = FUN_10005640(&param_2);
              local_2c = (int *)(uint)bVar2;
              iVar6 = FUN_10004c90((int)param_1,0x94);
              param_1[(int)local_2c + 0x10a] = iVar6;
              if (param_1[(int)local_2c + 0x10a] != 0) {
                uVar11 = FUN_10005670((int)param_1,(byte)local_2c);
                if ((char)uVar11 == '\0') {
                  radfree(param_1[(int)local_2c + 0x10a]);
                  param_1[0x120] = param_1[0x120] + -0x94;
                  param_1[(int)local_2c + 0x10a] = 0;
                }
                else {
                  param_1[0xe4] = param_1[0xe4] | 1 << ((char)local_2c + 0xdU & 0x1f);
                }
              }
            }
            param_1[0x108] = -1;
            uVar11 = param_2 & 0x100;
            while (uVar11 != 0) {
              uVar11 = FUN_10004cc0((int)param_1);
            }
            uVar11 = param_2 & 0x300000;
            if (uVar11 == 0x100000) {
              uVar11 = param_1[5] & 0xfffffffbU | 2;
LAB_10004bb1:
              param_1[5] = uVar11;
            }
            else {
              if (uVar11 == 0x200000) {
                uVar11 = param_1[5] & 0xfffffffdU | 4;
                goto LAB_10004bb1;
              }
              if (uVar11 == 0x300000) {
                uVar11 = param_1[5] & 0xfffffff9;
                goto LAB_10004bb1;
              }
            }
            if ((param_1[5] & 6U) == 2) {
              uVar11 = param_1[0xe4] | 0x100000;
            }
            else {
              if ((param_1[5] & 6U) != 4) goto LAB_10004be4;
              uVar11 = param_1[0xe4] | 0x200000;
            }
            param_1[0xe4] = uVar11;
LAB_10004be4:
            if ((param_1[0xe4] & 0x300000U) != 0) {
              param_1[2] = param_1[2] * 2;
            }
            DVar5 = timeGetTime();
            param_1[0x125] = DVar5 - local_14;
            param_1[0x11c] = param_1[0x11c] + param_1[0x11e];
            param_1[0x11b] = param_1[0x11b] + param_1[0x11d];
            param_1[0x11e] = 0;
            param_1[0x126] = param_1[0x11c];
            if (DAT_100142b8 == '\x01') {
              __itoa((int)param_1,(char *)local_10,10);
              OutputDebugStringA(s_SmackOpen_returned__1001442c);
              OutputDebugStringA((LPCSTR)local_10);
              OutputDebugStringA(&DAT_10014444);
            }
            return param_1;
          }
          if (DAT_100142b8 == '\x01') {
            OutputDebugStringA(s_Couldn_t_allocate_I_O_buffer_1001440c);
          }
          if (param_1[0x114] != 0) {
            radfree(param_1[0x114]);
          }
        }
LAB_10004923:
        radfree(param_1[0xee]);
      }
      radfree(param_1[0xf8]);
    }
  }
  else if (DAT_100142b8 == '\x01') {
    OutputDebugStringA(s_Wasn_t_a_Smacker_file_100143b0);
  }
  if ((param_2 & 0x2000000) == 0) {
    piVar10 = (int *)param_1[0xec];
    radfree((int)param_1);
  }
LAB_10004952:
  if ((param_2 & 0x1000) != 0) {
    return (int *)0x0;
  }
  CloseHandle(piVar10);
  return (int *)0x0;
}



/* ==== FUN_10004c90 @ 10004c90 ==== 
 * signature: undefined __cdecl FUN_10004c90(int param_1, int param_2)
 * body: 10004c90-10004cbf
 */

void __cdecl FUN_10004c90(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x480) + param_2;
  *(uint *)(param_1 + 0x480) = uVar1;
  if (*(uint *)(param_1 + 0x4c0) < uVar1) {
    *(uint *)(param_1 + 0x4c0) = uVar1;
  }
  radmalloc(param_2);
  return;
}



/* ==== FUN_10004cc0 @ 10004cc0 ==== 
 * signature: uint __cdecl FUN_10004cc0(int param_1)
 * body: 10004cc0-10004de0
 */

uint __cdecl FUN_10004cc0(int param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  DWORD DVar3;
  uint uVar4;
  DWORD DVar5;
  uint uVar6;
  DWORD local_10;
  uint local_c;
  undefined4 local_8;
  uint local_4;
  
  local_10 = 0;
  if ((*(uint *)(param_1 + 0x374) < *(uint *)(param_1 + 0xc)) &&
     (0xfff < *(int *)(param_1 + 0x464) - *(int *)(param_1 + 0x460))) {
    DVar3 = timeGetTime();
    ReadFile(*(HANDLE *)(param_1 + 0x3b0),*(LPVOID *)(param_1 + 0x45c),0x1000,&local_10,
             (LPOVERLAPPED)0x0);
    uVar6 = *(int *)(param_1 + 0x460) + local_10;
    uVar4 = *(int *)(param_1 + 0x45c) + local_10;
    *(uint *)(param_1 + 0x460) = uVar6;
    *(uint *)(param_1 + 0x45c) = uVar4;
    if (*(uint *)(param_1 + 0x454) < uVar4) {
      *(uint *)(param_1 + 0x454) = uVar4;
      *(undefined4 *)(param_1 + 0x45c) = *(undefined4 *)(param_1 + 0x450);
    }
    if (*(uint *)(param_1 + 0x47c) < uVar6) {
      *(uint *)(param_1 + 0x47c) = uVar6;
    }
    local_c = *(uint *)(param_1 + 0x4c4);
    *(DWORD *)(param_1 + 0x474) = *(int *)(param_1 + 0x474) + local_10;
    if (local_c == 0) {
      DVar5 = timeGetTime();
    }
    else {
      local_8 = 1000;
      local_4 = local_10;
      uVar2 = (ulonglong)local_10;
      uVar1 = (ulonglong)local_c;
      do {
        DVar5 = timeGetTime();
      } while (DVar5 < (int)((uVar2 * 1000) / uVar1) + DVar3);
    }
    *(DWORD *)(param_1 + 0x478) = *(int *)(param_1 + 0x478) + (DVar5 - DVar3);
  }
  return local_10;
}



/* ==== FUN_10004df0 @ 10004df0 ==== 
 * signature: uint __cdecl FUN_10004df0(int param_1, undefined4 * param_2, uint param_3)
 * body: 10004df0-1000509e
 */

uint __cdecl FUN_10004df0(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint local_1c;
  DWORD local_18;
  uint local_14;
  DWORD local_10;
  uint local_c;
  undefined4 local_8;
  uint local_4;
  
  local_14 = 0;
  local_18 = 0;
  local_10 = timeGetTime();
  if (*(int *)(param_1 + 0x450) == 0) {
    ReadFile(*(HANDLE *)(param_1 + 0x3b0),param_2,param_3,&local_18,(LPOVERLAPPED)0x0);
    local_14 = local_18;
  }
  else {
LAB_10004e45:
    do {
      uVar3 = *(uint *)(param_1 + 0x460);
      if (uVar3 != 0) {
        local_1c = *(int *)(param_1 + 0x454) - (int)*(undefined4 **)(param_1 + 0x458);
        if (param_3 < local_1c) {
          local_1c = param_3;
        }
        if (uVar3 < local_1c) {
          local_1c = uVar3;
        }
        puVar5 = *(undefined4 **)(param_1 + 0x458);
        puVar6 = param_2;
        for (uVar3 = local_1c >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar3 = local_1c & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        iVar4 = *(int *)(param_1 + 0x460) - local_1c;
        uVar3 = *(int *)(param_1 + 0x458) + local_1c;
        *(int *)(param_1 + 0x460) = iVar4;
        *(uint *)(param_1 + 0x468) = *(int *)(param_1 + 0x468) + local_1c;
        *(uint *)(param_1 + 0x458) = uVar3;
        if (*(uint *)(param_1 + 0x454) <= uVar3) {
          iVar1 = *(int *)(param_1 + 0x450);
          *(int *)(param_1 + 0x458) = iVar1;
          *(int *)(param_1 + 0x454) = *(int *)(param_1 + 0x464) + iVar1;
          if (iVar4 == 0) {
            *(int *)(param_1 + 0x45c) = iVar1;
          }
        }
        local_14 = local_14 + local_1c;
        param_3 = param_3 - local_1c;
        param_2 = (undefined4 *)((int)param_2 + local_1c);
        if (param_3 != 0) goto LAB_10004e45;
      }
      if (DAT_10014298 != 0) {
        (*DAT_10015f88)();
      }
      do {
        if (param_3 < 0x1001) goto LAB_10004fb3;
        DVar2 = 0x4000;
        if (param_3 < 0x4001) {
          DVar2 = param_3 & 0xfffff000;
        }
        ReadFile(*(HANDLE *)(param_1 + 0x3b0),param_2,DVar2,&local_1c,(LPOVERLAPPED)0x0);
        param_3 = param_3 - local_1c;
        param_2 = (undefined4 *)((int)param_2 + local_1c);
        local_14 = local_14 + local_1c;
        local_18 = local_18 + local_1c;
        *(uint *)(param_1 + 0x468) = *(int *)(param_1 + 0x468) + local_1c;
        if (DAT_10014298 != 0) {
          (*DAT_10015f88)();
        }
      } while ((DVar2 == local_1c) || (param_3 == 0));
      *(undefined4 *)(param_1 + 0x3a8) = 1;
LAB_10004fb3:
      if (param_3 == 0) goto LAB_10005021;
      uVar3 = param_3 + 0xfff & 0xfffff000;
      ReadFile(*(HANDLE *)(param_1 + 0x3b0),*(LPVOID *)(param_1 + 0x450),uVar3,&local_1c,
               (LPOVERLAPPED)0x0);
      local_18 = local_18 + local_1c;
      *(uint *)(param_1 + 0x460) = local_1c;
      *(int *)(param_1 + 0x458) = *(int *)(param_1 + 0x450);
      *(uint *)(param_1 + 0x45c) = *(int *)(param_1 + 0x450) + local_1c;
    } while ((uVar3 == local_1c) || (param_3 <= local_1c));
    *(undefined4 *)(param_1 + 0x3a8) = 1;
  }
LAB_10005021:
  local_c = *(uint *)(param_1 + 0x4c4);
  *(DWORD *)(param_1 + 0x46c) = *(int *)(param_1 + 0x46c) + local_18;
  if (local_c == 0) {
    DVar2 = timeGetTime();
  }
  else {
    local_8 = 1000;
    local_4 = local_18;
    local_18 = local_10 + (int)(((ulonglong)local_18 * 1000) / (ulonglong)local_c);
    do {
      DVar2 = timeGetTime();
    } while (DVar2 < local_18);
  }
  *(DWORD *)(param_1 + 0x470) = *(int *)(param_1 + 0x470) + (DVar2 - local_10);
  return local_14;
}



/* ==== FUN_100050a0 @ 100050a0 ==== 
 * signature: uint __cdecl FUN_100050a0(int param_1)
 * body: 100050a0-100050e1
 */

uint __cdecl FUN_100050a0(int param_1)

{
  uint uVar1;
  
  if ((*(uint *)(param_1 + 0x390) & 0x200) != 0) {
    return 0;
  }
  *(undefined4 **)(param_1 + 0x3d4) = *(undefined4 **)(param_1 + 0x3d0);
  uVar1 = *(uint *)(*(int *)(param_1 + 0x3dc) + *(int *)(param_1 + 0x374) * 4);
  *(uint *)(param_1 + 0x378) = uVar1;
  uVar1 = FUN_10004df0(param_1,*(undefined4 **)(param_1 + 0x3d0),uVar1);
  return uVar1;
}



/* ==== FUN_100050f0 @ 100050f0 ==== 
 * signature: undefined __cdecl FUN_100050f0(int param_1)
 * body: 100050f0-10005430
 */

void __cdecl FUN_100050f0(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  undefined4 auStack_300 [192];
  
  *(undefined4 *)(param_1 + 0x41c) = 0;
  if (-1 < *(int *)(param_1 + 0x374) - *(int *)(param_1 + 0xc)) {
    if ((*(uint *)(param_1 + 0x14) & 1) == 0) {
      *(undefined4 *)(param_1 + 0x374) = 0;
    }
    else {
      if (*(int *)(param_1 + 0x374) == *(int *)(param_1 + 0xc)) {
        FUN_100050a0(param_1);
        goto LAB_1000515d;
      }
      *(undefined4 *)(param_1 + 0x374) = 1;
    }
    FUN_10005440(param_1);
  }
LAB_1000515d:
  pbVar8 = *(byte **)(param_1 + 0x3d4);
  *(byte **)(param_1 + 0x3e4) = pbVar8;
  bVar7 = *(byte *)(*(int *)(param_1 + 0x3e0) + *(int *)(param_1 + 0x374));
  pbVar9 = pbVar8;
  if ((bVar7 & 1) != 0) {
    pbVar9 = pbVar8 + (uint)*pbVar8 * 4;
  }
  if ((bVar7 & 2) == 0) {
    *(undefined4 *)(param_1 + 1000) = 0;
  }
  else {
    *(byte **)(param_1 + 1000) = pbVar9;
  }
  if (*(int *)(param_1 + 1000) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  if ((bVar7 & 4) == 0) {
    *(undefined4 *)(param_1 + 0x3ec) = 0;
  }
  else {
    *(byte **)(param_1 + 0x3ec) = pbVar9;
  }
  if (*(int *)(param_1 + 0x3ec) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  if ((bVar7 & 8) == 0) {
    *(undefined4 *)(param_1 + 0x3f0) = 0;
  }
  else {
    *(byte **)(param_1 + 0x3f0) = pbVar9;
  }
  if (*(int *)(param_1 + 0x3f0) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  if ((bVar7 & 0x10) == 0) {
    *(undefined4 *)(param_1 + 0x3f4) = 0;
  }
  else {
    *(byte **)(param_1 + 0x3f4) = pbVar9;
  }
  if (*(int *)(param_1 + 0x3f4) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  if ((bVar7 & 0x20) == 0) {
    *(undefined4 *)(param_1 + 0x3f8) = 0;
  }
  else {
    *(byte **)(param_1 + 0x3f8) = pbVar9;
  }
  if (*(int *)(param_1 + 0x3f8) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  if ((bVar7 & 0x40) == 0) {
    *(undefined4 *)(param_1 + 0x3fc) = 0;
  }
  else {
    *(byte **)(param_1 + 0x3fc) = pbVar9;
  }
  if (*(int *)(param_1 + 0x3fc) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  if ((bVar7 & 0x80) == 0) {
    *(undefined4 *)(param_1 + 0x400) = 0;
  }
  else {
    *(byte **)(param_1 + 0x400) = pbVar9;
  }
  if (*(int *)(param_1 + 0x400) != 0) {
    pbVar9 = pbVar9 + *(int *)pbVar9;
  }
  *(byte **)(param_1 + 0x404) = pbVar9;
  *(int *)(param_1 + 0x37c) = (int)pbVar9 - (int)pbVar8;
  if ((bVar7 & 1) != 0) {
    uVar1 = 0;
    puVar4 = (undefined4 *)(param_1 + 0x6c);
    puVar10 = auStack_300;
    for (iVar5 = 0xc0; puVar3 = (undefined4 *)(param_1 + 0x6c), pbVar9 = pbVar8 + 1, iVar5 != 0;
        iVar5 = iVar5 + -1) {
      *puVar10 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar10 = puVar10 + 1;
    }
    do {
      bVar7 = *pbVar9;
      if ((bVar7 & 0x80) == 0) {
        if ((bVar7 & 0x40) == 0) {
          uVar1 = uVar1 + 1;
          *(undefined *)puVar3 = (&DAT_100142e0)[bVar7];
          puVar4 = (undefined4 *)((int)puVar3 + 3);
          pbVar8 = pbVar9 + 3;
          *(undefined *)((int)puVar3 + 1) = (&DAT_100142e0)[pbVar9[1]];
          *(undefined *)((int)puVar3 + 2) = (&DAT_100142e0)[pbVar9[2]];
        }
        else {
          pbVar8 = pbVar9 + 2;
          bVar7 = (bVar7 & 0x3f) + 1;
          uVar2 = (uint)bVar7 * 3;
          puVar4 = (undefined4 *)((int)auStack_300 + (uint)pbVar9[1] * 3);
          puVar10 = puVar3;
          for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar10 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar10 = puVar10 + 1;
          }
          for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar10 = *(undefined1 *)puVar4;
            puVar4 = (undefined4 *)((int)puVar4 + 1);
            puVar10 = (undefined4 *)((int)puVar10 + 1);
          }
          uVar1 = uVar1 + bVar7;
          puVar4 = (undefined4 *)((int)puVar3 + uVar2);
        }
      }
      else {
        pbVar8 = pbVar9 + 1;
        bVar7 = (bVar7 & 0x7f) + 1;
        uVar2 = (uint)bVar7 * 3;
        puVar4 = (undefined4 *)((int)auStack_300 + (uint)uVar1 * 3);
        puVar10 = puVar3;
        for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar10 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar10 = puVar10 + 1;
        }
        for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar10 = *(undefined1 *)puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
        uVar1 = uVar1 + bVar7;
        puVar4 = (undefined4 *)((int)puVar3 + uVar2);
      }
      puVar3 = puVar4;
      pbVar9 = pbVar8;
    } while (uVar1 < 0x100);
    if (*(int *)(param_1 + 0x3d8) != *(int *)(param_1 + 0x374)) {
      *(undefined4 *)(param_1 + 0x68) = 1;
      *(undefined4 *)(param_1 + 0x3c4) = 1;
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x68) = 0;
  return;
}



/* ==== FUN_10005440 @ 10005440 ==== 
 * signature: uint __cdecl FUN_10005440(int param_1)
 * body: 10005440-1000563b
 */

uint __cdecl FUN_10005440(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint lDistanceToMove;
  
  if (*(int *)(param_1 + 0x374) == 0) {
    puVar5 = (undefined4 *)(param_1 + 0x6c);
    for (iVar4 = 0xc1; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    iVar4 = *(int *)(param_1 + 0x444);
    if ((iVar4 != -1) && (*(int *)(*(int *)(param_1 + 0x428 + iVar4 * 4) + 0x2c) != 0)) {
      iVar2 = 1;
      uVar6 = iVar4 + 1;
      if (uVar6 < 7) {
        piVar3 = (int *)(param_1 + 0x428 + uVar6 * 4);
        iVar4 = 7 - uVar6;
        do {
          if (*piVar3 != 0) {
            iVar2 = iVar2 + 1;
          }
          piVar3 = piVar3 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if (iVar2 == DAT_10014298) {
        piVar3 = (int *)(param_1 + 0x428);
        iVar4 = 7;
        do {
          iVar2 = *piVar3;
          if (iVar2 != 0) {
            (*DAT_10015f80)(iVar2);
            *(undefined4 *)(iVar2 + 0x10) = 0;
            *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 0xc);
            *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) - *(int *)(iVar2 + 0x20);
            *(undefined4 *)(iVar2 + 0x24) = 0;
            *(undefined4 *)(iVar2 + 0x20) = 0;
            *(undefined4 *)(iVar2 + 0x2c) = 0;
          }
          piVar3 = piVar3 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
  }
  iVar2 = 0;
  iVar4 = *(int *)(param_1 + 0x374);
  if (iVar4 != 0) {
    piVar3 = *(int **)(param_1 + 0x3dc);
    do {
      iVar1 = *piVar3;
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + iVar1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((*(uint *)(param_1 + 0x390) & 0x200) != 0) {
    *(int *)(param_1 + 0x3d4) = *(int *)(param_1 + 0x3d0) + iVar2;
    return 0;
  }
  uVar6 = *(uint *)(param_1 + 0x468);
  lDistanceToMove = iVar2 + *(int *)(param_1 + 0x3cc);
  if ((lDistanceToMove < uVar6) || (uVar6 + *(int *)(param_1 + 0x460) < lDistanceToMove)) {
    iVar4 = *(int *)(param_1 + 0x450);
    *(int *)(param_1 + 0x45c) = iVar4;
    *(int *)(param_1 + 0x458) = iVar4;
    *(int *)(param_1 + 0x454) = *(int *)(param_1 + 0x464) + iVar4;
    *(undefined4 *)(param_1 + 0x460) = 0;
    SetFilePointer(*(HANDLE *)(param_1 + 0x3b0),lDistanceToMove,(PLONG)0x0,0);
    if ((lDistanceToMove & 0xfff) != 0) {
      *(undefined4 *)(param_1 + 0x450) = 0;
      uVar6 = FUN_10004df0(param_1,*(undefined4 **)(param_1 + 0x458),
                           0x1000 - (lDistanceToMove & 0xfff));
      *(uint *)(param_1 + 0x45c) = *(int *)(param_1 + 0x45c) + uVar6;
      *(uint *)(param_1 + 0x460) = uVar6;
      *(undefined4 *)(param_1 + 0x450) = *(undefined4 *)(param_1 + 0x458);
    }
  }
  else {
    *(uint *)(param_1 + 0x460) = *(int *)(param_1 + 0x460) - (lDistanceToMove - uVar6);
    uVar6 = *(int *)(param_1 + 0x458) + (lDistanceToMove - uVar6);
    *(uint *)(param_1 + 0x458) = uVar6;
    if (*(uint *)(param_1 + 0x454) <= uVar6) {
      *(uint *)(param_1 + 0x458) = (uVar6 - *(uint *)(param_1 + 0x454)) + *(int *)(param_1 + 0x450);
      *(int *)(param_1 + 0x454) = *(int *)(param_1 + 0x464) + *(int *)(param_1 + 0x450);
    }
  }
  *(uint *)(param_1 + 0x468) = lDistanceToMove;
  uVar6 = FUN_100050a0(param_1);
  return uVar6;
}



/* ==== FUN_10005640 @ 10005640 ==== 
 * signature: byte __cdecl FUN_10005640(uint * param_1)
 * body: 10005640-10005665
 */

byte __cdecl FUN_10005640(uint *param_1)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = 0x2000;
  bVar1 = 0;
  do {
    if ((*param_1 & uVar2) != 0) {
      *param_1 = ~uVar2 & *param_1;
      return bVar1;
    }
    bVar1 = bVar1 + 1;
    uVar2 = uVar2 * 2;
  } while (bVar1 < 7);
  return 0xff;
}



/* ==== FUN_10005670 @ 10005670 ==== 
 * signature: uint __cdecl FUN_10005670(int param_1, byte param_2)
 * body: 10005670-100058aa
 */

uint __cdecl FUN_10005670(int param_1,byte param_2)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  
  if (DAT_100142a8 == (code *)0x0) {
    _SmackSoundUseWin_0();
  }
  uVar9 = (uint)param_2;
  uVar10 = 0;
  uVar6 = *(uint *)(param_1 + 0x48 + uVar9 * 4);
  if ((uVar6 & 0x40000000) != 0) {
    uVar10 = uVar6 & 0xffffff;
  }
  if (uVar10 == 0) {
    return uVar6 & 0xffffff00;
  }
  bVar2 = (byte)(uVar6 >> 0x18);
  uVar8 = (uint)(bVar2 >> 5 & 1);
  uVar6 = (uint)(bVar2 >> 4 & 1);
  iVar4 = (uVar8 + 1) * (uVar6 + 1) * uVar10;
  if (DAT_1001429c == 0) {
    DAT_1001429c = FUN_10004c90(param_1,0x2000);
    if (DAT_1001429c == 0) {
      return 0;
    }
  }
  puVar11 = *(undefined4 **)(param_1 + 0x428 + uVar9 * 4);
  for (iVar7 = 0x25; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  *(int *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x1c) =
       (int)(((ulonglong)(uint)(iVar4 * 0x400) * (ulonglong)*(uint *)(param_1 + 0x424)) / 100000);
  *(int *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x28) = iVar4 * 0x200;
  iVar7 = *(int *)(param_1 + 0x428 + uVar9 * 4);
  *(uint *)(iVar7 + 0x18) = (*(uint *)(iVar7 + 0x1c) >> 9) + iVar4 + 0xfff & 0xfffff000;
  iVar7 = *(int *)(param_1 + 0x428 + uVar9 * 4);
  if (*(uint *)(iVar7 + 0x18) < 0x2000) {
    *(undefined4 *)(iVar7 + 0x18) = 0x2000;
  }
  iVar7 = *(int *)(param_1 + 0x428 + uVar9 * 4);
  uVar5 = FUN_10004c90(param_1,*(int *)(iVar7 + 0x18));
  *(undefined4 *)(iVar7 + 8) = uVar5;
  iVar7 = *(int *)(param_1 + 0x428 + uVar9 * 4);
  *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar7 + 8);
  puVar11 = *(undefined4 **)(param_1 + 0x428 + uVar9 * 4);
  *puVar11 = puVar11[3];
  piVar1 = *(int **)(param_1 + 0x428 + uVar9 * 4);
  piVar1[1] = piVar1[6] + *piVar1;
  piVar1 = *(int **)(param_1 + 0x428 + uVar9 * 4);
  if (*piVar1 == 0) {
    return (uint)piVar1 & 0xffffff00;
  }
  piVar1[5] = iVar4;
  *(uint *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x48) = uVar10;
  *(uint *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x50) = uVar8;
  *(uint *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x54) = uVar6;
  cVar3 = (*DAT_100142a8)(*(undefined4 *)(param_1 + 0x428 + uVar9 * 4),
                          *(undefined4 *)(param_1 + 0x390));
  if (cVar3 == '\0') {
    uVar6 = radfree(**(int **)(param_1 + 0x428 + uVar9 * 4));
    *(int *)(param_1 + 0x480) =
         *(int *)(param_1 + 0x480) - *(int *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x18);
    return uVar6 & 0xffffff00;
  }
  *(uint *)(*(int *)(param_1 + 0x428 + uVar9 * 4) + 0x38) =
       *(uint *)(param_1 + 0x18 + uVar9 * 4) & 0xfffffffc;
  if (*(int *)(param_1 + 0x444) == -1) {
    *(uint *)(param_1 + 0x444) = uVar9;
  }
  DAT_10014298 = DAT_10014298 + 1;
  return CONCAT31((int3)((uint)DAT_10014298 >> 8),1);
}



/* ==== _SmackSimulate@4 @ 100058b0 ==== 
 * signature: undefined __stdcall _SmackSimulate@4(undefined4 param_1)
 * body: 100058b0-100058bb
 */

void _SmackSimulate_4(undefined4 param_1)

{
                    /* 0x58b0  42  _SmackSimulate@4 */
  DAT_100142a0 = param_1;
  return;
}



/* ==== _SmackFrameRate@4 @ 100058c0 ==== 
 * signature: undefined __stdcall _SmackFrameRate@4(int param_1)
 * body: 100058c0-100058e0
 */

void _SmackFrameRate_4(int param_1)

{
                    /* 0x58c0  34  _SmackFrameRate@4 */
  if (0 < param_1) {
    DAT_100142a4 = (int)(-100000 / (longlong)param_1);
    return;
  }
  DAT_100142a4 = param_1;
  return;
}



/* ==== _SmackSoundOnOff@8 @ 100058f0 ==== 
 * signature: undefined4 __stdcall _SmackSoundOnOff@8(int param_1, uint param_2)
 * body: 100058f0-10005b15
 */

undefined4 _SmackSoundOnOff_8(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar13;
  int *local_10;
  uint local_c;
  
                    /* 0x58f0  45  _SmackSoundOnOff@8 */
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x444) == -1) {
    return 1;
  }
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x44c) == 0) {
      iVar10 = 7;
      *(undefined4 *)(param_1 + 0x50c) = *(undefined4 *)(param_1 + 0x374);
      *(undefined4 *)(param_1 + 0x44c) = 1;
      piVar11 = (int *)(param_1 + 0x428);
      do {
        if (*piVar11 != 0) {
          if (DAT_100142ac != (code *)0x0) {
            (*DAT_100142ac)(*piVar11);
          }
          iVar3 = *piVar11;
          iVar4 = *(int *)(iVar3 + 0x10);
          *(undefined4 *)(iVar3 + 0x10) = 0;
          *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 0xc);
          *(int *)(iVar3 + 0x2c) = *(int *)(iVar3 + 0x2c) - iVar4;
        }
        piVar11 = piVar11 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  else if (*(int *)(param_1 + 0x44c) != 0) {
    local_c = 0;
    local_10 = (int *)(param_1 + 0x428);
    do {
      puVar1 = (uint *)*local_10;
      if (puVar1 != (uint *)0x0) {
        uVar7 = (*DAT_10015f7c)(puVar1);
        if (*(int *)(param_1 + 0x374) != 0) {
          uVar2 = puVar1[4];
          puVar1[4] = 0;
          bVar5 = -(puVar1[0x14] == 0);
          puVar12 = (uint *)(puVar1[3] - puVar1[0xe]);
          puVar1[2] = (uint)puVar12;
          if (puVar12 < (uint *)*puVar1) {
            puVar12 = (uint *)((int)puVar12 + puVar1[6]);
            puVar1[2] = (uint)puVar12;
            if ((*(int *)(param_1 + 0x50c) != *(int *)(param_1 + 0x374)) ||
               ((param_2 & 0x80000000) != 0)) {
              uVar9 = puVar1[1];
              puVar13 = puVar12;
              for (uVar8 = uVar9 - (int)puVar12 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                *puVar13 = CONCAT22(CONCAT11(bVar5,bVar5),CONCAT11(bVar5,bVar5)) & 0x80808080;
                puVar13 = puVar13 + 1;
              }
              for (uVar9 = uVar9 - (int)puVar12 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
                *(byte *)puVar13 = bVar5 & 0x80;
                puVar13 = (uint *)((int)puVar13 + 1);
              }
              puVar12 = (uint *)*puVar1;
LAB_10005a04:
              uVar9 = puVar1[3];
              puVar13 = puVar12;
              for (uVar8 = uVar9 - (int)puVar12 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                *puVar13 = CONCAT22(CONCAT11(bVar5,bVar5),CONCAT11(bVar5,bVar5)) & 0x80808080;
                puVar13 = puVar13 + 1;
              }
              for (uVar9 = uVar9 - (int)puVar12 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
                *(byte *)puVar13 = bVar5 & 0x80;
                puVar13 = (uint *)((int)puVar13 + 1);
              }
            }
          }
          else if ((*(int *)(param_1 + 0x50c) != *(int *)(param_1 + 0x374)) ||
                  ((param_2 & 0x80000000) != 0)) goto LAB_10005a04;
          puVar1[4] = puVar1[0xe];
          puVar1[10] = puVar1[10] - puVar1[8];
          puVar1[8] = 0;
          puVar1[9] = uVar7;
          puVar1[0xb] = puVar1[0xb] + (puVar1[0xe] - uVar2);
        }
        if (DAT_100142b0 != (code *)0x0) {
          cVar6 = (*DAT_100142b0)(puVar1);
          if (cVar6 == '\0') {
            return 0;
          }
        }
        if (DAT_10014298 != 0) {
          (*DAT_10015f88)();
        }
        puVar1[0x16] = 0;
      }
      local_10 = local_10 + 1;
      local_c = local_c + 1;
    } while (local_c < 7);
    *(undefined4 *)(param_1 + 0x44c) = 0;
  }
  (*DAT_10015f88)();
  return 1;
}



/* ==== _SmackClose@4 @ 10005b20 ==== 
 * signature: undefined __stdcall _SmackClose@4(undefined4 * param_1)
 * body: 10005b20-10005c6f
 */

void _SmackClose_4(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  char local_10 [16];
  
                    /* 0x5b20  29  _SmackClose@4 */
  if (param_1 != (undefined4 *)0x0) {
    if (DAT_100142b8 == '\x01') {
      __itoa((int)param_1,local_10,10);
      OutputDebugStringA(s_SmackClose__10014448);
      OutputDebugStringA(local_10);
      OutputDebugStringA(&DAT_10014458);
    }
    if (param_1[0x111] != -1) {
      piVar2 = param_1 + 0x10a;
      iVar3 = 7;
      do {
        if (*piVar2 != 0) {
          (*DAT_10015f84)(*piVar2);
          radfree(*(int *)*piVar2);
          radfree(*piVar2);
          *piVar2 = 0;
          DAT_10014298 = DAT_10014298 + -1;
        }
        piVar2 = piVar2 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      param_1[0x111] = 0xffffffff;
    }
    if ((DAT_10014298 == 0) && (DAT_1001429c != 0)) {
      radfree(DAT_1001429c);
      DAT_1001429c = 0;
    }
    if (((HANDLE)param_1[0xec] != (HANDLE)0xffffffff) && ((param_1[0xe4] & 0x1000) == 0)) {
      CloseHandle((HANDLE)param_1[0xec]);
    }
    if (param_1[0xef] != 0) {
      radfree(param_1[0xef]);
    }
    if (param_1[0xee] != 0) {
      radfree(param_1[0xee]);
    }
    if (param_1[0xf8] != 0) {
      radfree(param_1[0xf8]);
    }
    if (param_1[0xf4] != 0) {
      radfree(param_1[0xf4]);
    }
    if (param_1[0x114] != 0) {
      radfree(param_1[0x114]);
    }
    uVar1 = param_1[0xe4];
    puVar4 = param_1;
    for (iVar3 = 0x186; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    if ((uVar1 & 0x2000000) == 0) {
      radfree((int)param_1);
    }
  }
  return;
}



/* ==== _SmackDoFrame@4 @ 10005c70 ==== 
 * signature: uint __stdcall _SmackDoFrame@4(int param_1)
 * body: 10005c70-10005dc5
 */

uint _SmackDoFrame_4(int param_1)

{
  char cVar1;
  undefined2 *puVar2;
  DWORD DVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
                    /* 0x5c70  33  _SmackDoFrame@4 */
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x3a8) == 0) {
    DVar3 = timeGetTime();
    *(DWORD *)(param_1 + 0x488) = DVar3;
    *(DWORD *)(param_1 + 0x484) = DVar3;
    if (*(int *)(param_1 + 0x490) == 0) {
      *(DWORD *)(param_1 + 0x490) = DVar3;
    }
    if (*(int *)(param_1 + 0x68) != 0) {
      *(undefined4 *)(param_1 + 0x3d8) = *(undefined4 *)(param_1 + 0x374);
    }
    uVar7 = 0;
    *(int *)(param_1 + 0x49c) = *(int *)(param_1 + 0x49c) + 1;
    FUN_10005dd0(param_1);
    bVar5 = 0;
    if (*(int *)(param_1 + 0x424) != 0) {
      uVar4 = FUN_10006180(param_1);
      uVar7 = uVar4 & 0xff;
      bVar5 = -((*(uint *)(param_1 + 0x390) & 0x400) == 0) & (byte)uVar4;
    }
    if (*(int *)(param_1 + 0x3bc) != 0) {
      if (bVar5 == 0) {
        *(undefined4 *)(param_1 + 0x408) = 1;
        puVar2 = *(undefined2 **)(param_1 + 0x3c8);
        if (puVar2 != (undefined2 *)0x0) {
          if (*(int *)(param_1 + 0x3c4) != 0) {
            cVar1 = *(char *)(*(int *)(param_1 + 0x3bc) + 2);
            if (cVar1 == -0x80) {
              FUN_10012a37(puVar2,(uint *)(param_1 + 0x6c));
            }
            else if (cVar1 == -0x40) {
              FUN_10012a75(puVar2,(uint *)(param_1 + 0x6c));
            }
          }
          puVar8 = *(undefined4 **)(param_1 + 0x3c8);
          puVar9 = &DAT_10015170;
          for (iVar6 = 0x80; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
        }
        FUN_10011ab0(*(undefined4 *)(param_1 + 0x3b8),*(undefined4 *)(param_1 + 0x404),
                     *(undefined4 *)(param_1 + 0x404),*(undefined4 *)(param_1 + 0x3b8),
                     *(byte **)(param_1 + 0x3bc));
      }
      else {
        *(int *)(param_1 + 0x4a0) = *(int *)(param_1 + 0x4a0) + 1;
      }
    }
    if (DAT_10014298 != 0) {
      (*DAT_10015f88)();
    }
    return uVar7;
  }
  return 0;
}



/* ==== FUN_10005dd0 @ 10005dd0 ==== 
 * signature: undefined __cdecl FUN_10005dd0(int param_1)
 * body: 10005dd0-1000617d
 */

void __cdecl FUN_10005dd0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint *puVar11;
  int *piVar12;
  uint local_14;
  int *local_c;
  uint local_4;
  
  if ((*(int *)(param_1 + 0x444) != -1) && (*(int *)(param_1 + 0x44c) == 0)) {
    if (*(int *)(param_1 + 0x424) != 0) {
      *(undefined4 *)(param_1 + 0x448) = 1;
    }
    iVar2 = *(int *)(param_1 + 0x428 + *(int *)(param_1 + 0x444) * 4);
    *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + *(int *)(iVar2 + 0x1c);
    uVar6 = *(int *)(iVar2 + 0x28) + *(int *)(iVar2 + 0x1c);
    *(uint *)(iVar2 + 0x28) = uVar6;
    if ((0xfa00000 < *(uint *)(iVar2 + 0x20)) && (0x2000000 < uVar6)) {
      *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) + 0xf0600000;
      *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) + -0xfa00000;
      *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + 0x3e800;
    }
    local_4 = *(uint *)(param_1 + 0x390);
    bVar5 = FUN_10005640(&local_4);
    iVar1 = param_1 + (uint)bVar5 * 4;
    local_c = *(int **)(param_1 + 1000 + (uint)bVar5 * 4);
    if (local_c == (int *)0x0) {
      local_14 = 0;
    }
    else if ((*(uint *)(iVar1 + 0x48) & 0x80000000) == 0) {
      local_14 = *local_c - 4;
    }
    else {
      local_14 = local_c[1];
    }
    *(uint *)(*(int *)(iVar1 + 0x428) + 0x4c) = (uint)(local_14 == 0);
    if (*(int *)(*(int *)(iVar1 + 0x428) + 0x4c) == 0) {
      if (DAT_10014298 != 0) {
        (*DAT_10015f88)();
      }
LAB_10005eeb:
      puVar3 = *(undefined4 **)(param_1 + 0x428 + (uint)bVar5 * 4);
      if ((uint)puVar3[6] < local_14 + puVar3[4]) {
        local_14 = puVar3[6] - puVar3[4];
        puVar3[0xc] = puVar3[0xc] + 1;
      }
      if (puVar3[0x17] != 0) {
        puVar3[0x16] = 0;
        puVar3[0x17] = 0;
      }
      if (puVar3[0x16] == 0) {
LAB_10006022:
        uVar6 = 0;
      }
      else {
        puVar3[0x17] = 1;
        if (((uint)puVar3[0xe] <= local_14) || (puVar3[0xb] == 0)) goto LAB_10006022;
        uVar6 = puVar3[0xe] - local_14;
        if ((uint)puVar3[6] < local_14 + uVar6 + puVar3[4]) {
          uVar6 = (puVar3[6] - local_14) - puVar3[4];
        }
        if (uVar6 != 0) {
          puVar3[0xd] = puVar3[0xd] + 1;
          puVar11 = (uint *)puVar3[3];
          bVar4 = -(puVar3[0x14] == 0);
          if ((byte *)puVar3[1] < (byte *)((int)puVar11 + uVar6)) {
            uVar8 = (int)puVar3[1] - (int)puVar11;
            for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              *puVar11 = CONCAT22(CONCAT11(bVar4,bVar4),CONCAT11(bVar4,bVar4)) & 0x80808080;
              puVar11 = puVar11 + 1;
            }
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(byte *)puVar11 = bVar4 & 0x80;
              puVar11 = (uint *)((int)puVar11 + 1);
            }
            uVar9 = (puVar3[3] - puVar3[1]) + uVar6;
            uVar7 = CONCAT22(CONCAT11(bVar4,bVar4),CONCAT11(bVar4,bVar4)) & 0x80808080;
            puVar11 = (uint *)*puVar3;
            for (uVar8 = uVar9 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar11 = uVar7;
              puVar11 = puVar11 + 1;
            }
          }
          else {
            uVar7 = CONCAT22(CONCAT11(bVar4,bVar4),CONCAT11(bVar4,bVar4)) & 0x80808080;
            for (uVar8 = uVar6 >> 2; uVar9 = uVar6, uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar11 = uVar7;
              puVar11 = puVar11 + 1;
            }
          }
          for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
            *(byte *)puVar11 = (byte)uVar7;
            puVar11 = (uint *)((int)puVar11 + 1);
          }
          puVar3[9] = puVar3[9] + uVar6;
          uVar7 = puVar3[3] + uVar6;
          puVar3[3] = uVar7;
          if ((uint)puVar3[1] <= uVar7) {
            puVar3[3] = uVar7 - puVar3[6];
          }
        }
      }
      if ((*(uint *)(param_1 + (uint)bVar5 * 4 + 0x48) & 0x80000000) == 0) {
        piVar12 = (int *)puVar3[3];
        if ((undefined1 *)puVar3[1] < (undefined1 *)(local_14 + (int)piVar12)) {
          uVar8 = (int)puVar3[1] - (int)piVar12;
          piVar10 = local_c;
          for (uVar7 = uVar8 >> 2; piVar10 = piVar10 + 1, uVar7 != 0; uVar7 = uVar7 - 1) {
            *piVar12 = *piVar10;
            piVar12 = piVar12 + 1;
          }
          for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(char *)piVar12 = (char)*piVar10;
            piVar10 = (int *)((int)piVar10 + 1);
            piVar12 = (int *)((int)piVar12 + 1);
          }
          uVar8 = (local_14 - puVar3[1]) + puVar3[3];
          local_c = local_c + (puVar3[1] - puVar3[3]) + 1;
          piVar12 = (int *)*puVar3;
          for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *piVar12 = *local_c;
            local_c = local_c + 1;
            piVar12 = piVar12 + 1;
          }
        }
        else {
          for (uVar7 = local_14 >> 2; local_c = local_c + 1, uVar8 = local_14, uVar7 != 0;
              uVar7 = uVar7 - 1) {
            *piVar12 = *local_c;
            piVar12 = piVar12 + 1;
          }
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(char *)piVar12 = (char)*local_c;
          local_c = (int *)((int)local_c + 1);
          piVar12 = (int *)((int)piVar12 + 1);
        }
      }
      else {
        FUN_10011f30((uint *)(local_c + 2),local_14,DAT_1001429c,(uint *)*puVar3,(uint *)puVar3[1],
                     (uint *)puVar3[3]);
      }
      puVar3[0xb] = puVar3[0xb] + local_14 + uVar6;
      puVar3[4] = puVar3[4] + local_14 + uVar6;
      local_14 = puVar3[3] + local_14;
      puVar3[3] = local_14;
      if ((uint)puVar3[1] <= local_14) {
        puVar3[3] = local_14 - puVar3[6];
      }
      bVar5 = FUN_10005640(&local_4);
      if (bVar5 != 0xff) {
        local_c = *(int **)(param_1 + 1000 + (uint)bVar5 * 4);
        if (local_c == (int *)0x0) {
          local_14 = 0;
        }
        else if ((*(uint *)(param_1 + (uint)bVar5 * 4 + 0x48) & 0x80000000) == 0) {
          local_14 = *local_c - 4;
        }
        else {
          local_14 = local_c[1];
        }
        goto LAB_10005eeb;
      }
    }
    if (*(uint *)(iVar2 + 0x2c) < (*(uint *)(iVar2 + 0x20) >> 10) + *(int *)(iVar2 + 0x24)) {
      *(int *)(iVar2 + 0x28) = *(int *)(iVar2 + 0x28) - *(uint *)(iVar2 + 0x20);
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x2c);
    }
  }
  return;
}



/* ==== FUN_10006180 @ 10006180 ==== 
 * signature: undefined4 __cdecl FUN_10006180(int param_1)
 * body: 10006180-100061f3
 */

undefined4 __cdecl FUN_10006180(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x444);
  if ((uVar2 != 0xffffffff) && (*(int *)(param_1 + 0x44c) == 0)) {
    if (*(int *)(param_1 + 0x448) == 0) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
    uVar2 = *(uint *)(param_1 + 0x428 + uVar2 * 4);
    if (*(int *)(uVar2 + 0x4c) != 0) {
      return uVar2 & 0xffffff00;
    }
    uVar2 = (*DAT_10015f7c)(uVar2);
    iVar1 = *(int *)(param_1 + 0x428 + *(int *)(param_1 + 0x444) * 4);
    if ((*(uint *)(iVar1 + 0x28) >> 10) + *(int *)(iVar1 + 0x24) <= uVar2) {
      *(undefined4 *)(param_1 + 0x448) = 0;
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}



/* ==== _SmackSummary@8 @ 10006200 ==== 
 * signature: undefined __stdcall _SmackSummary@8(int param_1, int * param_2)
 * body: 10006200-1000634f
 */

void _SmackSummary_8(int param_1,int *param_2)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  
                    /* 0x6200  51  _SmackSummary@8 */
  FUN_10006350(param_1);
  DVar2 = timeGetTime();
  *param_2 = DVar2 - *(int *)(param_1 + 0x490);
  param_2[1] = *(int *)(param_1 + 0x424);
  param_2[2] = *(int *)(param_1 + 0x494);
  param_2[3] = *(int *)(param_1 + 0x49c);
  param_2[4] = *(int *)(param_1 + 0x4a0);
  param_2[6] = *(int *)(param_1 + 0x4a4);
  param_2[7] = *(int *)(param_1 + 0x470) - *(int *)(param_1 + 0x498);
  param_2[9] = *(int *)(param_1 + 0x478);
  param_2[8] = *(int *)(param_1 + 0x4a8);
  uVar3 = *(int *)(param_1 + 0x470) + *(int *)(param_1 + 0x478);
  if (uVar3 == 0) {
    param_2[10] = 0;
  }
  else {
    param_2[10] = (int)(((ulonglong)(uint)(*(int *)(param_1 + 0x46c) + *(int *)(param_1 + 0x474)) *
                        1000) / (ulonglong)uVar3);
  }
  iVar1 = *(int *)(param_1 + 0x4ac);
  param_2[0xb] = 1000;
  if (iVar1 != 0) {
    param_2[0xb] = iVar1;
  }
  param_2[0xd] = *(int *)(param_1 + 0x4b4) + 1;
  iVar1 = *(int *)(param_1 + 0x4b0);
  param_2[0xc] = 1000;
  if (iVar1 != 0) {
    param_2[0xc] = iVar1;
  }
  param_2[0xe] = *(int *)(param_1 + 0x4b8) + 1;
  param_2[0xf] = *(int *)(param_1 + 0x4bc);
  param_2[0x10] = *(int *)(param_1 + 0x4c0);
  param_2[0x11] = *(int *)(param_1 + 0x464);
  param_2[0x12] = *(int *)(param_1 + 0x47c);
  if (*(int *)(param_1 + 0x444) != -1) {
    param_2[5] = *(int *)(*(int *)(param_1 + 0x428 + *(int *)(param_1 + 0x444) * 4) + 0x34);
    return;
  }
  param_2[5] = 0;
  return;
}



/* ==== FUN_10006350 @ 10006350 ==== 
 * signature: undefined __cdecl FUN_10006350(int param_1)
 * body: 10006350-10006445
 */

void __cdecl FUN_10006350(int param_1)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  
  DVar2 = 0xffffffff;
  if (*(int *)(param_1 + 0x484) != 0) {
    DVar2 = timeGetTime();
    uVar3 = DVar2 - *(int *)(param_1 + 0x484);
    *(undefined4 *)(param_1 + 0x484) = 0;
    if (*(uint *)(param_1 + 0x4ac) < uVar3) {
      if (*(int *)(param_1 + 0x4b4) != *(int *)(param_1 + 0x374)) {
        *(uint *)(param_1 + 0x4b0) = *(uint *)(param_1 + 0x4ac);
        *(int *)(param_1 + 0x4b8) = *(int *)(param_1 + 0x4b4);
        *(int *)(param_1 + 0x4b4) = *(int *)(param_1 + 0x374);
      }
      *(uint *)(param_1 + 0x4ac) = uVar3;
    }
    else if ((*(uint *)(param_1 + 0x4b0) < uVar3) &&
            (*(int *)(param_1 + 0x4b4) != *(int *)(param_1 + 0x374))) {
      *(uint *)(param_1 + 0x4b0) = uVar3;
      *(int *)(param_1 + 0x4b8) = *(int *)(param_1 + 0x374);
    }
  }
  if (*(int *)(param_1 + 0x48c) != 0) {
    if (DVar2 == 0xffffffff) {
      DVar2 = timeGetTime();
    }
    iVar1 = *(int *)(param_1 + 0x48c);
    *(undefined4 *)(param_1 + 0x48c) = 0;
    *(DWORD *)(param_1 + 0x4a4) = *(int *)(param_1 + 0x4a4) + (DVar2 - iVar1);
  }
  if (*(int *)(param_1 + 0x488) != 0) {
    if (DVar2 == 0xffffffff) {
      DVar2 = timeGetTime();
    }
    iVar1 = *(int *)(param_1 + 0x488);
    *(undefined4 *)(param_1 + 0x488) = 0;
    *(DWORD *)(param_1 + 0x4a8) = *(int *)(param_1 + 0x4a8) + (DVar2 - iVar1);
  }
  return;
}



/* ==== _SmackNextFrame@4 @ 10006450 ==== 
 * signature: undefined __stdcall _SmackNextFrame@4(int param_1)
 * body: 10006450-100064e5
 */

void _SmackNextFrame_4(int param_1)

{
  int iVar1;
  uint uVar2;
  
                    /* 0x6450  38  _SmackNextFrame@4 */
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x3a8) != 0) {
      *(int *)(param_1 + 0x374) = *(int *)(param_1 + 0x374) + 1;
      return;
    }
    if (DAT_10014298 != 0) {
      (*DAT_10015f88)();
    }
    FUN_10006350(param_1);
    iVar1 = *(int *)(*(int *)(param_1 + 0x3dc) + *(int *)(param_1 + 0x374) * 4);
    uVar2 = *(int *)(param_1 + 0x374) + 1;
    *(uint *)(param_1 + 0x374) = uVar2;
    *(int *)(param_1 + 0x3d4) = *(int *)(param_1 + 0x3d4) + iVar1;
    if (uVar2 < *(uint *)(param_1 + 0xc)) {
      FUN_100050a0(param_1);
    }
    FUN_100050f0(param_1);
    if (DAT_10014298 != 0) {
      (*DAT_10015f88)();
    }
  }
  return;
}



/* ==== _SmackToScreen@28 @ 100064f0 ==== 
 * signature: undefined __stdcall _SmackToScreen@28(int param_1, uint param_2, int param_3, int param_4, int param_5, int param_6, uint param_7)
 * body: 100064f0-10006a9b
 */

void _SmackToScreen_28(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
                      uint param_7)

{
  ushort uVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  short sVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  undefined4 *puVar19;
  short sVar20;
  short local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  int local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  short local_14;
  int local_10;
  int local_c;
  char *local_8;
  int local_4;
  
                    /* 0x64f0  54  _SmackToScreen@28 */
  puVar15 = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  local_8 = (char *)0x0;
  if (param_1 != 0) {
    if (param_4 == 0x140) {
      param_5 = 0xa0000;
      param_6 = 0;
    }
    pcVar2 = *(char **)(param_1 + 0x3bc);
    if (pcVar2 != (char *)0x0) {
      puVar15 = *(undefined4 **)(param_1 + 0x3c8);
      if (*pcVar2 == '\x01') {
        local_4 = *(int *)(pcVar2 + 0x18);
        local_20 = *(undefined4 **)(pcVar2 + 4);
      }
      *(int *)(param_1 + 0x480) = *(int *)(param_1 + 0x480) - *(int *)(param_1 + 0x3c0);
      local_8 = pcVar2;
    }
    local_10 = param_4;
    uVar6 = param_7 & 0xc0000000;
    local_24 = param_4;
    local_2c = *(uint *)(param_1 + 8);
    iVar12 = 2 - (uint)(uVar6 == 0);
    local_34 = 4;
    local_c = 0;
    local_14 = 3;
    if ((*(uint *)(param_1 + 0x390) & 0x100000) == 0) {
      if ((*(uint *)(param_1 + 0x390) & 0x200000) != 0) {
        local_10 = param_4 * 2;
        local_2c = local_2c >> 1;
        local_c = param_4;
        local_34 = 8;
        local_14 = 7;
      }
    }
    else {
      local_24 = param_4 * 2;
      local_2c = local_2c >> 1;
      local_10 = local_24;
    }
    iVar3 = *(int *)(param_1 + 4);
    iVar18 = (-(uint)(uVar6 == 0) & 0xfffffe00) + 0x600;
    iVar7 = (local_10 * local_2c + param_4 * param_3 >> 0x10) * iVar12 * local_34 * iVar3 + iVar18;
    *(int *)(param_1 + 0x3c0) = iVar7;
    iVar7 = FUN_10004c90(param_1,iVar7);
    *(int *)(param_1 + 0x3bc) = iVar7;
    if (iVar7 != 0) {
      local_1c = (undefined4 *)(iVar18 + iVar7);
      *(int *)(param_1 + 0x398) = param_3;
      *(uint *)(param_1 + 0x394) = param_2 & 0xfffffffc;
      piVar8 = (int *)(param_1 + 0x3c8);
      if (uVar6 == 0) {
        *piVar8 = 0;
      }
      else {
        *piVar8 = iVar7 + 0x400;
      }
      if ((puVar15 != (undefined4 *)0x0) &&
         (puVar16 = (undefined4 *)*piVar8, puVar16 != (undefined4 *)0x0)) {
        if (puVar15 < puVar16) {
          FID_conflict__memcpy(puVar16,puVar15,0x200);
        }
        else if (puVar16 < puVar15) {
          for (iVar7 = 0x80; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar16 = *puVar15;
            puVar15 = puVar15 + 1;
            puVar16 = puVar16 + 1;
          }
        }
      }
      puVar4 = *(undefined1 **)(param_1 + 0x3bc);
      *puVar4 = 0;
      puVar4[1] = (*(uint *)(param_1 + 0x390) & 0x200000) != 0;
      if (uVar6 == 0) {
        puVar4[2] = 0;
      }
      else {
        puVar4[2] = (char)(param_7 >> 0x18);
      }
      uVar6 = param_4 * param_3 + iVar12 * (param_2 & 0xfffffffc);
      *(int *)(puVar4 + 4) = param_6;
      local_30 = uVar6 >> 0x10;
      local_38 = (short)iVar12;
      sVar5 = (short)local_24;
      *(short *)(puVar4 + 8) = sVar5 - (short)*(undefined4 *)(param_1 + 4) * local_38;
      if (param_6 == 0) {
        *(undefined2 *)(puVar4 + 10) = 0xfffe;
      }
      else {
        iVar7 = local_30 * 2;
        local_30 = local_30 + 1;
        *(undefined2 *)(puVar4 + 10) = *(undefined2 *)(param_5 + iVar7);
      }
      sVar20 = (short)local_34;
      piVar8 = (int *)FUN_10006aa0((short *)(puVar4 + 0xc),sVar5,*(uint *)(param_1 + 4),local_14,
                                   sVar20,local_38);
      if (param_6 == 0) {
        piVar9 = piVar8 + 1;
        sVar10 = (short)(local_2c >> 2);
        *piVar8 = uVar6 + param_5;
      }
      else {
        uVar6 = uVar6 & 0xffff;
        piVar9 = piVar8 + 1;
        sVar10 = 0;
        *piVar8 = uVar6 + 0xa0000;
        iVar7 = *(int *)(param_1 + 4) * local_2c;
        while (iVar7 != 0) {
          if (uVar6 < 0x10001) {
            if (local_c + iVar12 * iVar3 + local_10 * 3 + uVar6 < 0x10001) {
              if (local_20 != (undefined4 *)0x0) {
                local_20 = (undefined4 *)((int)local_20 + local_34 * local_4);
              }
              sVar10 = sVar10 + 1;
              uVar6 = uVar6 + local_10 * 4;
            }
            else {
              *(short *)piVar9 = sVar10;
              *(undefined2 *)((int)piVar9 + 2) = 0xfffe;
              sVar10 = 0;
              puVar15 = (undefined4 *)
                        FUN_10006aa0((short *)(piVar9 + 1),local_38 * (short)*(uint *)(param_1 + 4),
                                     *(uint *)(param_1 + 4),local_14,sVar20,local_38);
              *puVar15 = local_1c;
              *(undefined2 *)(puVar15 + 1) = 1;
              *(undefined2 *)((int)puVar15 + 6) = 0xfffd;
              puVar15[2] = local_1c;
              if (local_20 == (undefined4 *)0x0) {
                local_1c = (undefined4 *)((int)local_1c + *(int *)(param_1 + 4) * iVar12 * local_34)
                ;
              }
              else {
                uVar1 = 0;
                if (local_34 != 0) {
                  do {
                    uVar14 = *(int *)(param_1 + 4) * iVar12;
                    puVar16 = local_20;
                    puVar19 = local_1c;
                    for (uVar13 = uVar14 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
                      *puVar19 = *puVar16;
                      puVar16 = puVar16 + 1;
                      puVar19 = puVar19 + 1;
                    }
                    for (uVar14 = uVar14 & 3; uVar14 != 0; uVar14 = uVar14 - 1) {
                      *(undefined1 *)puVar19 = *(undefined1 *)puVar16;
                      puVar16 = (undefined4 *)((int)puVar16 + 1);
                      puVar19 = (undefined4 *)((int)puVar19 + 1);
                    }
                    uVar1 = uVar1 + 1;
                    local_1c = (undefined4 *)((int)local_1c + *(int *)(param_1 + 4) * iVar12);
                    local_20 = (undefined4 *)((int)local_20 + local_4);
                  } while (uVar1 < local_34);
                }
              }
              uVar13 = 0;
              puVar15[3] = uVar6 + 0xa0000;
              for (; sVar11 = (short)uVar13, local_24 + uVar6 < 0x10001; uVar6 = uVar6 + local_24) {
                uVar13 = (uint)(ushort)(sVar11 + 1);
              }
              *(short *)(puVar15 + 4) = sVar11;
              if (uVar6 < 0x10001) {
                uVar17 = *(int *)(param_1 + 4) * iVar12;
                uVar14 = 0x10000 - uVar6;
                if (uVar17 < 0x10000 - uVar6) {
                  uVar14 = uVar17;
                }
                *(short *)((int)puVar15 + 0x12) = (short)(uVar14 >> 2);
                *(undefined2 *)(puVar15 + 5) = *(undefined2 *)(param_5 + -2 + (local_30 + 1) * 2);
                sVar11 = (sVar20 - sVar11) + -1;
                *(short *)((int)puVar15 + 0x16) =
                     (short)(*(int *)(param_1 + 4) * iVar12 - uVar14 >> 2);
              }
              else {
                *(undefined2 *)((int)puVar15 + 0x12) = 0;
                *(undefined2 *)(puVar15 + 5) = *(undefined2 *)(param_5 + local_30 * 2);
                *(undefined2 *)((int)puVar15 + 0x16) = 0;
                sVar11 = sVar20 - sVar11;
              }
              local_30 = local_30 + 1;
              *(short *)(puVar15 + 6) = sVar11;
              uVar6 = (local_34 - uVar13) * local_24 + uVar6 & 0xffff;
              piVar9 = (int *)FUN_10006aa0((short *)((int)puVar15 + 0x1a),sVar5,
                                           *(uint *)(param_1 + 4),local_14,sVar20,local_38);
            }
            iVar7 = iVar7 + *(int *)(param_1 + 4) * -4;
          }
          else {
            *(short *)piVar9 = sVar10;
            iVar18 = local_30 * 2;
            local_30 = local_30 + 1;
            *(undefined2 *)((int)piVar9 + 2) = *(undefined2 *)(param_5 + iVar18);
            uVar6 = uVar6 & 0xffff;
            sVar10 = 0;
            piVar9 = (int *)FUN_10006aa0((short *)(piVar9 + 1),sVar5,*(uint *)(param_1 + 4),local_14
                                         ,sVar20,local_38);
            *piVar9 = uVar6 + 0xa0000;
            piVar9 = piVar9 + 1;
          }
        }
      }
      *(short *)piVar9 = sVar10;
      *(undefined2 *)((int)piVar9 + 2) = 0xffff;
    }
    if (local_8 != (char *)0x0) {
      radfree((int)local_8);
    }
  }
  return;
}



/* ==== FUN_10006aa0 @ 10006aa0 ==== 
 * signature: undefined __cdecl FUN_10006aa0(short * param_1, short param_2, uint param_3, short param_4, short param_5, short param_6)
 * body: 10006aa0-10006b09
 */

void __cdecl
FUN_10006aa0(short *param_1,short param_2,uint param_3,short param_4,short param_5,short param_6)

{
  *param_1 = param_2;
  param_1[1] = (short)(param_3 >> 2);
  param_1[2] = param_2 * param_4 + param_6 * -4;
  param_1[3] = param_2 * param_4;
  param_1[4] = param_5 * param_2 - param_6 * (short)param_3;
  return;
}



/* ==== _SmackToBuffer@28 @ 10006b10 ==== 
 * signature: undefined __stdcall _SmackToBuffer@28(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, uint param_7)
 * body: 10006b10-10006dea
 */

void _SmackToBuffer_28(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                      uint param_7)

{
  int *piVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *_Src;
  undefined8 uVar10;
  int local_18;
  uint local_14;
  int local_10;
  char *local_4;
  
                    /* 0x6b10  52  _SmackToBuffer@28 */
  _Src = (undefined4 *)0x0;
  local_4 = (char *)0x0;
  if (param_1 == 0) {
    return;
  }
  if (param_6 == 0) {
    if (*(int *)(param_1 + 0x3bc) == 0) {
      return;
    }
    radfree(*(int *)(param_1 + 0x3bc));
    *(int *)(param_1 + 0x480) = *(int *)(param_1 + 0x480) - *(int *)(param_1 + 0x3c0);
    *(undefined4 *)(param_1 + 0x3bc) = 0;
    return;
  }
  local_14 = *(uint *)(param_1 + 8);
  local_18 = param_4;
  local_10 = 3;
  if ((*(uint *)(param_1 + 0x390) & 0x100000) == 0) {
    if ((*(uint *)(param_1 + 0x390) & 0x200000) != 0) {
      local_10 = 7;
      local_14 = local_14 >> 1;
    }
  }
  else {
    local_14 = local_14 >> 1;
    local_18 = param_4 * 2;
  }
  uVar5 = param_7 & 0xc0000000;
  iVar7 = 2 - (uint)(uVar5 == 0);
  uVar10 = FUN_10012740(iVar7,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 4),local_14);
  uVar2 = ((int)uVar10 + 0x23U & 0xfffffffc) + ((uVar5 == 0) - 1 & 0x200);
  pcVar3 = *(char **)(param_1 + 0x3bc);
  if (pcVar3 == (char *)0x0) {
LAB_10006c31:
    *(uint *)(param_1 + 0x3c0) = uVar2;
    puVar6 = (undefined4 *)FUN_10004c90(param_1,uVar2);
    *(undefined4 **)(param_1 + 0x3bc) = puVar6;
    if (puVar6 == (undefined4 *)0x0) goto LAB_10006dd3;
    for (uVar8 = uVar2 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
  }
  else {
    _Src = *(undefined4 **)(param_1 + 0x3c8);
    if ((*pcVar3 != '\x01') || (*(uint *)(param_1 + 0x3c0) < uVar2)) {
      *(int *)(param_1 + 0x480) = *(int *)(param_1 + 0x480) - *(int *)(param_1 + 0x3c0);
      local_4 = pcVar3;
      goto LAB_10006c31;
    }
  }
  piVar1 = (int *)(param_1 + 0x3c8);
  if (uVar5 == 0) {
    *piVar1 = 0;
  }
  else {
    *piVar1 = *(int *)(param_1 + 0x3bc) + uVar2 + -0x200;
  }
  if ((_Src != (undefined4 *)0x0) && (puVar6 = (undefined4 *)*piVar1, puVar6 != (undefined4 *)0x0))
  {
    if (_Src < puVar6) {
      FID_conflict__memcpy(puVar6,_Src,0x200);
    }
    else if (puVar6 < _Src) {
      for (iVar9 = 0x80; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar6 = *_Src;
        _Src = _Src + 1;
        puVar6 = puVar6 + 1;
      }
    }
  }
  puVar4 = *(undefined1 **)(param_1 + 0x3bc);
  *(int *)(param_1 + 0x398) = param_3;
  *(int *)(param_1 + 0x394) = param_2;
  *puVar4 = 1;
  puVar4[1] = (*(uint *)(param_1 + 0x390) & 0x200000) != 0;
  if (uVar5 == 0) {
    puVar4[2] = 0;
  }
  else {
    puVar4[2] = (char)(param_7 >> 0x18);
  }
  if ((param_7 & 1) != 0) {
    param_3 = (param_5 - param_3) + -1;
  }
  *(int *)(puVar4 + 4) = iVar7 * param_2 + param_4 * param_3 + param_6;
  *(uint *)(puVar4 + 8) = *(uint *)(param_1 + 4) >> 2;
  *(uint *)(puVar4 + 0xc) = local_14 >> 2;
  if ((param_7 & 1) == 0) {
    *(int *)(puVar4 + 0x10) = local_10 * local_18 + iVar7 * -4;
    *(int *)(puVar4 + 0x14) = local_10 * local_18;
    *(int *)(puVar4 + 0x18) = local_18;
    local_10 = local_10 + 1;
    iVar9 = *(int *)(param_1 + 4);
  }
  else {
    *(int *)(puVar4 + 0x10) = -(local_10 * local_18 + iVar7 * 4);
    *(int *)(puVar4 + 0x14) = -(local_10 * local_18);
    *(int *)(puVar4 + 0x18) = -local_18;
    local_10 = -1 - local_10;
    iVar9 = *(int *)(param_1 + 4);
  }
  *(int *)(puVar4 + 0x1c) = local_10 * local_18 - iVar9 * iVar7;
  *(undefined4 *)(puVar4 + 0x24) = *(undefined4 *)(param_1 + 4);
  *(uint *)(puVar4 + 0x28) = local_14;
LAB_10006dd3:
  if (local_4 != (char *)0x0) {
    radfree((int)local_4);
  }
  return;
}



/* ==== _SmackColorTrans@8 @ 10006df0 ==== 
 * signature: undefined __stdcall _SmackColorTrans@8(int param_1, undefined1 * param_2)
 * body: 10006df0-10006ea9
 */

void _SmackColorTrans_8(int param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
                    /* 0x6df0  31  _SmackColorTrans@8 */
  if (param_1 != 0) {
    if (DAT_10014298 != 0) {
      (*DAT_10015f88)();
    }
    if (*(int *)(param_1 + 0x514) == 0) {
      FUN_10012960(*(int **)(param_1 + 0x3b8),(undefined1 *)(param_1 + 0x518));
      *(undefined4 *)(param_1 + 0x514) = 1;
    }
    if (DAT_10014298 != 0) {
      (*DAT_10015f88)();
    }
    uVar2 = 0;
    uVar1 = 0;
    do {
      if ((*(char *)(param_1 + 0x518 + uVar1) != '\0') && ((byte)param_2[uVar1] != uVar1)) {
        uVar2 = 1;
        goto LAB_10006e78;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x100);
    if (*(int *)(param_1 + 0x510) != 0) {
LAB_10006e78:
      FUN_10012880(*(int **)(param_1 + 0x3b8),param_2);
      *(undefined4 *)(param_1 + 0x510) = uVar2;
      if (DAT_10014298 != 0) {
        (*DAT_10015f88)();
      }
    }
  }
  return;
}



/* ==== _SmackColorRemapWithTrans@20 @ 10006eb0 ==== 
 * signature: undefined __stdcall _SmackColorRemapWithTrans@20(int param_1, uint param_2, uint param_3, uint param_4, uint param_5)
 * body: 10006eb0-1000718a
 */

void _SmackColorRemapWithTrans_20(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 uStack_149;
  byte *pbStack_148;
  int local_144;
  int local_140;
  uint uStack_13c;
  int local_138;
  uint uStack_134;
  uint uStack_12c;
  undefined1 auStack_100 [256];
  
                    /* 0x6eb0  30  _SmackColorRemapWithTrans@20 */
  if (param_1 != 0) {
    if (DAT_10014298 != 0) {
      (*DAT_10015f88)();
    }
    if (0x100 < param_3) {
      param_3 = 0x100;
    }
    iVar5 = 2;
    local_138 = 1;
    local_140 = 0;
    local_144 = 3;
    if (((param_4 & 4) != 0) && (local_144 = 4, (param_4 & 8) != 0)) {
      local_140 = 1;
      local_138 = 2;
      iVar5 = 3;
    }
    iVar6 = iVar5;
    if ((param_4 & 2) != 0) {
      iVar6 = local_140;
      local_140 = iVar5;
    }
    if ((param_4 & 1) != 0) {
      local_140 = local_140 * 2;
      local_138 = local_138 * 2;
      iVar6 = iVar6 * 2;
      local_144 = local_144 * 2;
    }
    uStack_13c = 0;
    uVar1 = param_2 + param_3 * local_144;
    uStack_134 = param_2;
    pbStack_148 = (byte *)(param_1 + 0x6c);
    do {
      if (uStack_13c == param_5) {
        auStack_100[uStack_13c] = (char)uStack_13c;
      }
      else {
        uVar9 = uStack_134;
        if (uVar1 <= uStack_134) {
          uVar9 = param_2;
        }
        iVar5 = ((int)(uint)*pbStack_148 >> 2) - (uint)(*(byte *)(local_140 + uVar9) >> 2);
        iVar7 = ((int)(uint)pbStack_148[1] >> 2) - (uint)(*(byte *)(local_138 + uVar9) >> 2);
        iVar4 = ((int)(uint)pbStack_148[2] >> 2) - (uint)(*(byte *)(iVar6 + uVar9) >> 2);
        if (iVar4 * iVar4 + iVar7 * iVar7 + iVar5 * iVar5 == 0) {
          uStack_149 = (undefined1)((int)(uVar9 - param_2) / local_144);
        }
        else {
          uStack_12c = 0x7fffffff;
          uVar3 = param_3;
          while ((uVar3 != 0 &&
                 (((iVar5 = (uint)*pbStack_148 - (uint)*(byte *)(local_140 + uVar9),
                   iVar7 = (uint)pbStack_148[1] - (uint)*(byte *)(local_138 + uVar9),
                   iVar4 = (uint)pbStack_148[2] - (uint)*(byte *)(iVar6 + uVar9),
                   uVar8 = iVar5 * iVar5 + iVar4 * iVar4 + iVar7 * iVar7, uStack_12c <= uVar8 ||
                   (uVar2 = (int)(uVar9 - param_2) / local_144, uStack_149 = (undefined1)uVar2,
                   (uVar2 & 0xff) == param_5)) || (uStack_12c = uVar8, uVar8 != 0))))) {
            uVar9 = uVar9 + local_144;
            if (uVar1 <= uVar9) {
              uVar9 = param_2;
            }
            uVar3 = uVar3 - 1;
          }
        }
        auStack_100[uStack_13c] = uStack_149;
      }
      uStack_134 = uStack_134 + local_144;
      uStack_13c = uStack_13c + 1;
      pbStack_148 = pbStack_148 + 3;
    } while (uStack_13c < 0x100);
    _SmackColorTrans_8(param_1,auStack_100);
  }
  return;
}



/* ==== _SmackGetTrackData@12 @ 10007190 ==== 
 * signature: uint __stdcall _SmackGetTrackData@12(int param_1, uint * param_2)
 * body: 10007190-1000728a
 */

uint _SmackGetTrackData_12(int param_1,uint *param_2)

{
  uint *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
                    /* 0x7190  35  _SmackGetTrackData@12 */
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x3a8) != 0) {
    return 0;
  }
  bVar2 = FUN_10005640((uint *)&stack0x0000000c);
  if (6 < bVar2) {
    return 0;
  }
  puVar1 = *(uint **)(param_1 + 1000 + (uint)bVar2 * 4);
  if (puVar1 == (uint *)0x0) {
    return 0;
  }
  if ((*(uint *)(param_1 + (uint)bVar2 * 4 + 0x48) & 0x80000000) == 0) {
    uVar4 = *puVar1;
    if ((uVar4 != 4) && (uVar4 != 3)) {
      puVar5 = puVar1;
      for (uVar3 = uVar4 - 4 >> 2; puVar5 = puVar5 + 1, uVar3 != 0; uVar3 = uVar3 - 1) {
        *param_2 = *puVar5;
        param_2 = param_2 + 1;
      }
      for (uVar4 = uVar4 - 4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)param_2 = (char)*puVar5;
        puVar5 = (uint *)((int)puVar5 + 1);
        param_2 = (uint *)((int)param_2 + 1);
      }
    }
    return *puVar1 - 4;
  }
  if ((puVar1[1] != 0) && (puVar1[1] != 0xffffffff)) {
    if (DAT_1001429c == (uint *)0x0) {
      DAT_1001429c = (uint *)FUN_10004c90(param_1,0x2000);
      if (DAT_1001429c == (uint *)0x0) {
        return 0;
      }
    }
    FUN_10011f30(puVar1 + 2,puVar1[1],DAT_1001429c,param_2,param_2 + 0x400000,param_2);
  }
  return puVar1[1];
}



/* ==== _SmackGoto@8 @ 10007290 ==== 
 * signature: undefined __stdcall _SmackGoto@8(int param_1, int param_2)
 * body: 10007290-100072d1
 */

void _SmackGoto_8(int param_1,int param_2)

{
                    /* 0x7290  36  _SmackGoto@8 */
  if ((param_1 != 0) && (*(int *)(param_1 + 0x3a8) == 0)) {
    if (param_2 != 0) {
      param_2 = param_2 + -1;
    }
    if (*(int *)(param_1 + 0x374) != param_2) {
      *(int *)(param_1 + 0x374) = param_2;
      FUN_10005440(param_1);
      FUN_100050f0(param_1);
    }
  }
  return;
}



/* ==== _SmackToBufferRect@8 @ 100072e0 ==== 
 * signature: undefined4 __fastcall _SmackToBufferRect@8(uint param_1, undefined4 param_2, int param_3, int param_4)
 * body: 100072e0-10007412
 */

undefined4 __fastcall _SmackToBufferRect_8(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  DWORD DVar3;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
                    /* 0x72e0  53  _SmackToBufferRect@8 */
  if (param_3 == 0) {
    return 0;
  }
  if (*(int *)(param_3 + 0x48c) == 0) {
    DVar3 = timeGetTime();
    *(DWORD *)(param_3 + 0x48c) = DVar3;
    iVar2 = *(int *)(param_3 + 0x488);
    param_1 = extraout_ECX;
    param_2 = extraout_EDX;
    if (iVar2 != 0) {
      *(undefined4 *)(param_3 + 0x488) = 0;
      param_1 = *(int *)(param_3 + 0x48c) - iVar2;
      *(uint *)(param_3 + 0x4a8) = *(int *)(param_3 + 0x4a8) + param_1;
    }
  }
  if (*(int *)(param_3 + 0x408) == 0) {
    if (*(int *)(param_3 + 0x4c8) == 0) {
      return 0;
    }
  }
  else {
    if (param_4 == 2) {
      return 0;
    }
    puVar1 = (uint *)(param_3 + 0x4c8);
    do {
      uVar7 = FUN_10007420(param_1,param_2,param_3,param_4,(uint *)(param_3 + *puVar1 * 4 + 0x4cc));
      if ((int)uVar7 == 0) break;
      uVar4 = *puVar1;
      *puVar1 = uVar4 + 4;
      FUN_10007690((int *)(param_3 + 0x4cc),uVar4,puVar1);
      param_1 = *puVar1;
      param_2 = extraout_EDX_00;
    } while (param_1 < 0x10);
    if (*puVar1 == 0) {
      return 0;
    }
  }
  uVar4 = *(uint *)(param_3 + 0x4c8) - 4;
  *(uint *)(param_3 + 0x4c8) = uVar4;
  *(int *)(param_3 + 900) = *(int *)(param_3 + 0x4d0);
  *(int *)(param_3 + 0x380) = *(int *)(param_3 + 0x4cc);
  *(int *)(param_3 + 0x388) = *(int *)(param_3 + 0x4d4) - *(int *)(param_3 + 0x4cc);
  *(int *)(param_3 + 0x38c) = *(int *)(param_3 + 0x4d8) - *(int *)(param_3 + 0x4d0);
  puVar5 = (undefined4 *)(param_3 + 0x4dc);
  puVar6 = (undefined4 *)(param_3 + 0x4cc);
  for (uVar4 = uVar4 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  return 1;
}



/* ==== FUN_10007420 @ 10007420 ==== 
 * signature: undefined8 __fastcall FUN_10007420(undefined4 param_1, undefined4 param_2, int param_3, int param_4, uint * param_5)
 * body: 10007420-1000768d
 */

longlong __fastcall
FUN_10007420(undefined4 param_1,uint param_2,int param_3,int param_4,uint *param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  uint local_14;
  int local_10;
  
  if (*(int *)(param_3 + 0x408) == 3) {
    *(undefined4 *)(param_3 + 0x408) = 0;
    return (ulonglong)param_2 << 0x20;
  }
  if (*(int *)(param_3 + 0x408) == 1) {
    uVar10 = FUN_10012760(*(undefined4 *)(param_3 + 0x3bc),param_2,*(undefined4 *)(param_3 + 0x3bc),
                          (uint *)(param_3 + 0x40c));
    uVar9 = (uint)((ulonglong)uVar10 >> 0x20);
    if ((char)uVar10 == '\0') {
      *(undefined4 *)(param_3 + 0x408) = 0;
      if (*(int *)(param_3 + 0x68) == 0) {
        return (ulonglong)uVar9 << 0x20;
      }
      *param_5 = 0;
      param_5[1] = 0;
      param_5[2] = 0;
      param_5[3] = 0;
      return CONCAT44(uVar9,1);
    }
    *(undefined4 *)(param_3 + 0x408) = 2;
  }
  uVar6 = *(uint *)(param_3 + 0x40c);
  local_10 = *(int *)(param_3 + 0x410);
  iVar2 = *(int *)(param_3 + 0x414);
  iVar8 = local_10 + *(int *)(param_3 + 0x418);
  uVar9 = iVar2 + uVar6;
  if (param_4 == 1) {
    uVar10 = FUN_10012760(*(undefined4 *)(param_3 + 0x3bc),iVar2,*(undefined4 *)(param_3 + 0x3bc),
                          (uint *)(param_3 + 0x40c));
    uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
    cVar1 = (char)uVar10;
    while (cVar1 != '\0') {
      uVar5 = *(uint *)(param_3 + 0x40c);
      if (uVar5 < uVar6) {
        uVar6 = uVar5;
      }
      uVar5 = uVar5 + *(int *)(param_3 + 0x414);
      if (uVar9 < uVar5) {
        uVar9 = uVar5;
      }
      iVar8 = *(int *)(param_3 + 0x418) + *(int *)(param_3 + 0x410);
      uVar10 = FUN_10012760(param_3 + 0x40c,uVar7,*(int *)(param_3 + 0x3bc),
                            (uint *)(param_3 + 0x40c));
      uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
      cVar1 = (char)uVar10;
    }
  }
  else {
    uVar5 = (uint)(*(int *)(param_3 + 0x418) * iVar2 * 5) >> 2;
    uVar10 = FUN_10012760(uVar5,*(undefined4 *)(param_3 + 0x3bc),*(undefined4 *)(param_3 + 0x3bc),
                          (uint *)(param_3 + 0x40c));
    cVar1 = (char)uVar10;
    while (cVar1 != '\0') {
      uVar5 = uVar5 + ((uint)(*(int *)(param_3 + 0x418) * *(int *)(param_3 + 0x414) * 5) >> 2);
      local_14 = *(uint *)(param_3 + 0x40c);
      uVar4 = uVar6;
      if (local_14 <= uVar6) {
        uVar4 = local_14;
      }
      local_14 = local_14 + *(int *)(param_3 + 0x414);
      if (local_14 < uVar9) {
        local_14 = uVar9;
      }
      iVar2 = *(int *)(param_3 + 0x418) + *(int *)(param_3 + 0x410);
      uVar3 = (local_14 - uVar4) * (iVar2 - local_10);
      if (uVar5 <= uVar3 && uVar3 - uVar5 != 0) goto LAB_10007603;
      uVar10 = FUN_10012760(*(undefined4 *)(param_3 + 0x3bc),uVar5,*(undefined4 *)(param_3 + 0x3bc),
                            (uint *)(param_3 + 0x40c));
      uVar6 = uVar4;
      iVar8 = iVar2;
      uVar9 = local_14;
      cVar1 = (char)uVar10;
    }
  }
  *(undefined4 *)(param_3 + 0x408) = 3;
LAB_10007603:
  if ((*(uint *)(param_3 + 0x390) & 0x300000) != 0) {
    iVar8 = iVar8 * 2;
    local_10 = local_10 * 2;
  }
  uVar9 = uVar9 - uVar6;
  uVar5 = uVar6 + *(uint *)(param_3 + 0x394);
  if (((uVar5 & 7) != 0) && (uVar4 = uVar5 & 0xfffffff8, *(uint *)(param_3 + 0x394) < uVar4)) {
    uVar9 = (uVar9 - uVar4) + uVar5;
    uVar6 = (uVar6 - uVar5) + uVar4;
    uVar5 = uVar4;
  }
  if (((uVar9 & 7) != 0) && (uVar4 = uVar9 + 7 & 0xfffffff8, uVar4 < *(int *)(param_3 + 4) - uVar6))
  {
    uVar9 = uVar4;
  }
  *param_5 = uVar5;
  iVar2 = *(int *)(param_3 + 0x398);
  param_5[2] = uVar5 + uVar9;
  param_5[1] = iVar2 + local_10;
  param_5[3] = *(int *)(param_3 + 0x398) + iVar8;
  return CONCAT44(local_10,1);
}



/* ==== FUN_10007690 @ 10007690 ==== 
 * signature: undefined __cdecl FUN_10007690(int * param_1, uint param_2, uint * param_3)
 * body: 10007690-1000774e
 */

void __cdecl FUN_10007690(int *param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
LAB_100076a0:
  uVar2 = 0;
  piVar3 = param_1;
  if (*param_3 == 0) {
    return;
  }
  do {
    if (uVar2 != param_2) {
      if ((*piVar3 == param_1[param_2]) && (piVar3[2] == param_1[param_2 + 2])) {
        if (param_1[param_2 + 1] == piVar3[3]) {
          param_1[uVar2 + 3] = param_1[param_2 + 3];
          goto LAB_1000772b;
        }
        if (piVar3[1] == param_1[param_2 + 3]) break;
      }
      else if ((piVar3[1] == param_1[param_2 + 1]) && (piVar3[3] == param_1[param_2 + 3])) {
        if (piVar3[2] == param_1[param_2]) {
          param_1[uVar2 + 2] = param_1[param_2 + 2];
          goto LAB_1000772b;
        }
        if (param_1[param_2 + 2] == *piVar3) {
          param_1[uVar2] = param_1[param_2];
          goto LAB_1000772b;
        }
      }
    }
    uVar2 = uVar2 + 4;
    piVar3 = piVar3 + 4;
    if (*param_3 <= uVar2) {
      return;
    }
  } while( true );
  param_1[uVar2 + 1] = param_1[param_2 + 1];
LAB_1000772b:
  uVar1 = *param_3;
  *param_3 = uVar1 - 4;
  piVar3 = param_1 + param_2 + 4;
  piVar4 = param_1 + param_2;
  for (uVar1 = (uVar1 - 4) - param_2 & 0x3fffffff; param_2 = uVar2, uVar1 != 0; uVar1 = uVar1 - 1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  goto LAB_100076a0;
}



/* ==== _SmackSoundInTrack@8 @ 10007750 ==== 
 * signature: undefined4 __stdcall _SmackSoundInTrack@8(int param_1, uint param_2)
 * body: 10007750-100077a1
 */

undefined4 _SmackSoundInTrack_8(int param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  
                    /* 0x7750  44  _SmackSoundInTrack@8 */
  if (param_1 == 0) {
    return 0;
  }
  do {
    if ((param_2 & 0xfe000) == 0) {
      return 0;
    }
    bVar2 = FUN_10005640(&param_2);
    uVar1 = *(uint *)(param_1 + 0x48 + (uint)bVar2 * 4);
  } while (((uVar1 & 0x40000000) == 0) || ((uVar1 & 0xffffff) == 0));
  return 1;
}



/* ==== _SmackVolumePan@16 @ 100077b0 ==== 
 * signature: undefined __stdcall _SmackVolumePan@16(int param_1, uint param_2, uint param_3, uint param_4)
 * body: 100077b0-10007833
 */

void _SmackVolumePan_16(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
                    /* 0x77b0  56  _SmackVolumePan@16 */
  if ((param_1 != 0) && (*(int *)(param_1 + 0x444) != -1)) {
    uVar4 = param_3;
    if (0x10000 < param_3) {
      uVar4 = 0x10000;
    }
    uVar3 = param_4;
    if (0x10000 < param_4) {
      uVar3 = 0x10000;
    }
    while ((param_2 & 0xfe000) != 0) {
      bVar2 = FUN_10005640(&param_2);
      if (((bVar2 < 7) && (iVar1 = *(int *)(param_1 + 0x428 + (uint)bVar2 * 4), iVar1 != 0)) &&
         (DAT_100142b4 != (code *)0x0)) {
        (*DAT_100142b4)(iVar1,uVar4,uVar3);
      }
    }
  }
  return;
}



/* ==== _SmackSoundCheck@0 @ 10007840 ==== 
 * signature: undefined __stdcall _SmackSoundCheck@0(void)
 * body: 10007840-1000784f
 */

void _SmackSoundCheck_0(void)

{
                    /* 0x7840  43  _SmackSoundCheck@0 */
  if (DAT_10014298 != 0) {
                    /* WARNING: Could not recover jumptable at 0x10007849. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_10015f88)();
    return;
  }
  return;
}



/* ==== _SmackWait@4 @ 10007850 ==== 
 * signature: undefined4 __stdcall _SmackWait@4(int param_1)
 * body: 10007850-10007970
 */

undefined4 _SmackWait_4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  DWORD DVar6;
  
                    /* 0x7850  57  _SmackWait@4 */
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x3a8) != 0) {
    return 0;
  }
  if (DAT_10014298 != 0) {
    (*DAT_10015f88)();
  }
  if (*(int *)(param_1 + 0x444) == -1) {
    if (*(int *)(param_1 + 0x41c) != 0) {
      return 0;
    }
    DVar6 = timeGetTime();
    uVar4 = DVar6 * 100;
    uVar2 = *(uint *)(param_1 + 0x420);
    if (uVar2 == 0xffffffff) {
      *(uint *)(param_1 + 0x420) = *(int *)(param_1 + 0x424) + uVar4;
    }
    else if (uVar2 <= uVar4) {
      uVar3 = *(uint *)(param_1 + 0x424);
      *(uint *)(param_1 + 0x420) = uVar2 + uVar3;
      if (uVar3 < uVar4 - (uVar2 + uVar3)) {
        *(uint *)(param_1 + 0x420) = uVar4 + uVar3;
      }
      if (uVar3 != 0) {
        *(undefined4 *)(param_1 + 0x41c) = 1;
      }
      return 0;
    }
  }
  else {
    if ((*(int *)(param_1 + 0x448) == 0) || (*(int *)(param_1 + 0x44c) != 0)) {
      return 0;
    }
    iVar5 = (*DAT_10015f7c)(*(undefined4 *)(param_1 + 0x428 + *(int *)(param_1 + 0x444) * 4));
    iVar1 = *(int *)(param_1 + 0x428 + *(int *)(param_1 + 0x444) * 4);
    if ((*(uint *)(iVar1 + 0x20) >> 10) + *(int *)(iVar1 + 0x24) <= iVar5 + 8U) {
      *(undefined4 *)(param_1 + 0x448) = 0;
      return 0;
    }
  }
  FUN_10004cc0(param_1);
  return 1;
}



/* ==== FUN_10007980 @ 10007980 ==== 
 * signature: undefined4 * __stdcall FUN_10007980(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, int param_4, uint param_5)
 * body: 10007980-100079e2
 */

undefined4 *
FUN_10007980(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,uint param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  uVar3 = param_4 - (int)param_2;
  puVar1 = param_2;
  if ((uVar3 <= param_5) && (puVar1 = param_3, uVar3 != 0)) {
    puVar4 = param_1;
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
    param_1 = (undefined4 *)((int)param_1 + uVar3);
    param_5 = param_5 - uVar3;
    for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  if (param_5 != 0) {
    puVar4 = puVar1;
    for (uVar3 = param_5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_1 = *puVar4;
      puVar4 = puVar4 + 1;
      param_1 = param_1 + 1;
    }
    for (uVar3 = param_5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
    puVar1 = (undefined4 *)((int)puVar1 + param_5);
  }
  return puVar1;
}



/* ==== _SmackUseMMX@4 @ 100079f0 ==== 
 * signature: undefined __stdcall _SmackUseMMX@4(uint param_1)
 * body: 100079f0-100079ff
 */

void _SmackUseMMX_4(uint param_1)

{
                    /* 0x79f0  55  _SmackUseMMX@4 */
  FUN_10012b27(param_1);
  return;
}



/* ==== _SmackSoundUseMSS@4 @ 10007a00 ==== 
 * signature: bool __stdcall _SmackSoundUseMSS@4(int param_1)
 * body: 10007a00-10007d5a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool _SmackSoundUseMSS_4(int param_1)

{
  bool bVar1;
  int iVar2;
  UINT uMode;
  CHAR local_40 [64];
  
                    /* 0x7a00  49  _SmackSoundUseMSS@4 */
  if (DAT_10014460 != 0) {
    return false;
  }
  DAT_10015e00 = param_1;
  if (DAT_100142a8 == (code *)0x0) {
    if (param_1 != 0) {
      if (DAT_1001445c == (HINSTANCE)0x0) {
        uMode = SetErrorMode(0x8000);
        DAT_1001445c = LoadLibraryA(s_MSS32_DLL_10014464);
        SetErrorMode(uMode);
      }
      if (DAT_1001445c < (HINSTANCE)0x20) {
        DAT_1001445c = (HINSTANCE)0x1;
        return false;
      }
      LoadStringA(DAT_1001445c,1,local_40,0x40);
      iVar2 = __strcmpi(local_40,s_3_50F_10014470);
      if (iVar2 < 0) {
        MessageBoxA((HWND)0x0,s_Smacker_needs_at_least_version_3_10014490,
                    s_Smacker_Version_Error_10014478,0);
        goto LAB_10007d2f;
      }
      DAT_10015e20 = GetProcAddress(DAT_1001445c,s__AIL_minimum_sample_buffer_size__100144d8);
      DAT_10015e24 = GetProcAddress(DAT_1001445c,s__AIL_allocate_sample_handle_4_100144fc);
      DAT_10015dfc = GetProcAddress(DAT_1001445c,s__AIL_init_sample_4_1001451c);
      DAT_10015df8 = GetProcAddress(DAT_1001445c,s__AIL_set_sample_type_12_10014530);
      DAT_10015e08 = GetProcAddress(DAT_1001445c,s__AIL_set_sample_playback_rate_8_10014548);
      DAT_10015e18 = GetProcAddress(DAT_1001445c,s__AIL_set_sample_user_data_12_10014568);
      DAT_10015e04 = GetProcAddress(DAT_1001445c,s__AIL_set_sample_volume_8_10014588);
      DAT_10015e2c = GetProcAddress(DAT_1001445c,s__AIL_set_sample_pan_8_100145a4);
      DAT_10015e14 = GetProcAddress(DAT_1001445c,s__AIL_serve_0_100145bc);
      DAT_10015df0 = GetProcAddress(DAT_1001445c,s__AIL_sample_buffer_ready_4_100145cc);
      DAT_10015df4 = GetProcAddress(DAT_1001445c,s__AIL_load_sample_buffer_16_100145e8);
      DAT_10015e28 = GetProcAddress(DAT_1001445c,s__AIL_end_sample_4_10014604);
      DAT_10015e10 = GetProcAddress(DAT_1001445c,s__AIL_release_sample_handle_4_10014618);
      _DAT_10015e0c = GetProcAddress(DAT_1001445c,s__AIL_sample_status_4_10014638);
      DAT_10015de4 = GetProcAddress(DAT_1001445c,s__AIL_sample_buffer_info_20_10014650);
      DAT_100148d4 = GetProcAddress(DAT_1001445c,s__AIL_lock_0_1001466c);
      DAT_100148d8 = GetProcAddress(DAT_1001445c,s__AIL_unlock_0_10014678);
      DAT_10015f70 = GetProcAddress(DAT_1001445c,s__AIL_register_timer_4_10014688);
      DAT_10015f78 = GetProcAddress(DAT_1001445c,s__AIL_set_timer_frequency_8_100146a0);
      DAT_10015f6c = GetProcAddress(DAT_1001445c,s__AIL_start_timer_4_100146bc);
      DAT_10015f74 = GetProcAddress(DAT_1001445c,s__AIL_release_timer_handle_4_100146d0);
      DAT_10015e1c = GetProcAddress(DAT_1001445c,s__AIL_mem_alloc_lock_4_100146ec);
      DAT_10015dec = GetProcAddress(DAT_1001445c,s__AIL_mem_free_lock_4_10014704);
      DAT_10015de8 = GetProcAddress(DAT_1001445c,s__AIL_get_preference_4_1001471c);
      iVar2 = (*DAT_10015de8)(0xf);
      if (iVar2 == 0) {
        bVar1 = _SmackSoundUseDirectSound_4(*(undefined4 *)(param_1 + 0xa0));
        return bVar1;
      }
      DAT_10015f88 = FUN_10007d60;
      DAT_10015f84 = FUN_10008090;
      DAT_10015f7c = FUN_10007e60;
      DAT_100142b0 = 0;
      DAT_100142b4 = FUN_10008120;
      DAT_10015f80 = FUN_10008060;
      DAT_100142ac = FUN_10008060;
    }
    DAT_100142a8 = FUN_10007eb0;
    if (DAT_10015de4 == (FARPROC)0x0) {
LAB_10007d2f:
      FreeLibrary(DAT_1001445c);
      DAT_1001445c = (HINSTANCE)0x0;
      return false;
    }
  }
  else {
    iVar2 = (*DAT_10015de8)(0xf);
    if (iVar2 == 0) {
      bVar1 = _SmackSoundUseDirectSound_4(*(undefined4 *)(param_1 + 0xa0));
      return bVar1;
    }
    if (DAT_100142a8 != FUN_10007eb0) {
      return false;
    }
  }
  return true;
}



/* ==== FUN_10007d60 @ 10007d60 ==== 
 * signature: undefined __stdcall FUN_10007d60(void)
 * body: 10007d60-10007e53
 */

void FUN_10007d60(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  DWORD DVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  for (puVar1 = DAT_10014460; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[0xf]) {
    iVar2 = (*DAT_10015de4)(puVar1[0x10],0,0,0,0);
    if (iVar2 != 0) {
      puVar1[0x16] = 1;
    }
    uVar3 = puVar1[4];
    if (((((uint)puVar1[0x1d] < uVar3) || ((puVar1[0x20] != 0 && (3 < uVar3)))) ||
        ((puVar1[0x13] != 0 && (3 < uVar3)))) && (uVar3 = (*DAT_10015df0)(puVar1[0x10]), uVar3 < 2))
    {
      uVar6 = puVar1[4] & 0xfffffffc;
      if ((uint)puVar1[0x11] < uVar6) {
        uVar6 = puVar1[0x11] & 0xfffffffc;
      }
      if ((puVar1[0x1f] == 0) || (iVar2 = (*DAT_10015de4)(puVar1[0x10],0,0,0,0), iVar2 != 0)) {
        DVar4 = timeGetTime();
        puVar1[0x1f] = DVar4;
        puVar1[0x18] = puVar1[0x18] + puVar1[0x1e];
        puVar1[0x1e] = 0;
      }
      puVar5 = FUN_10007980((undefined4 *)puVar1[uVar3 + 0x19],(undefined4 *)puVar1[2],
                            (undefined4 *)*puVar1,puVar1[1],uVar6);
      puVar1[2] = puVar5;
      (*DAT_10015df4)(puVar1[0x10],uVar3,puVar1[uVar3 + 0x19],uVar6);
      puVar1[0x1e] = puVar1[0x1e] + uVar6;
      puVar1[0x20] = 0;
      puVar1[4] = puVar1[4] - uVar6;
    }
  }
  (*DAT_10015e14)();
  return;
}



/* ==== FUN_10007e60 @ 10007e60 ==== 
 * signature: int __stdcall FUN_10007e60(int param_1)
 * body: 10007e60-10007eaf
 */

int FUN_10007e60(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_10007d60();
  DVar1 = timeGetTime();
  uVar2 = (uint)(((ulonglong)*(uint *)(param_1 + 0x14) *
                 (ulonglong)(DVar1 - *(int *)(param_1 + 0x7c))) / 1000);
  uVar3 = *(uint *)(param_1 + 0x78);
  if (uVar2 <= *(uint *)(param_1 + 0x78)) {
    uVar3 = uVar2;
  }
  return *(int *)(param_1 + 0x60) + uVar3;
}



/* ==== FUN_10007eb0 @ 10007eb0 ==== 
 * signature: undefined4 __stdcall FUN_10007eb0(int param_1)
 * body: 10007eb0-10007fe9
 */

undefined4 FUN_10007eb0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint3 uVar4;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint uVar5;
  
  if (DAT_100142b8 == '\x01') {
    OutputDebugStringA(s_Using_Miles_Sound_System_10014734);
  }
  if (DAT_10015e00 != 0) {
    if (*(int *)(param_1 + 0x50) == 0) {
      uVar1 = (*(int *)(param_1 + 0x54) == 0) - 1 & 2;
    }
    else {
      uVar1 = (-(uint)(*(int *)(param_1 + 0x54) == 0) & 0xfffffffe) + 3;
    }
    iVar2 = (*DAT_10015e20)(DAT_10015e00,*(undefined4 *)(param_1 + 0x48),uVar1);
    uVar1 = iVar2 + 3U & 0xfffffffc;
    *(uint *)(param_1 + 0x74) = uVar1;
    uVar5 = (*(uint *)(param_1 + 0x14) >> 2) + 0xfff & 0xfffff000;
    *(uint *)(param_1 + 0x44) = uVar5;
    if (uVar5 < uVar1) {
      *(uint *)(param_1 + 0x44) = uVar1;
    }
    iVar2 = (*DAT_10015e1c)(*(undefined4 *)(param_1 + 0x44));
    *(int *)(param_1 + 100) = iVar2;
    uVar3 = 0;
    if (iVar2 != 0) {
      iVar2 = (*DAT_10015e1c)(*(undefined4 *)(param_1 + 0x44));
      *(int *)(param_1 + 0x68) = iVar2;
      if (iVar2 != 0) {
        iVar2 = (*DAT_10015e24)(DAT_10015e00);
        *(int *)(param_1 + 0x40) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(param_1 + 0x80) = 1;
          uVar3 = FUN_10007ff0(param_1);
          *(int *)(param_1 + 0x3c) = DAT_10014460;
          DAT_10014460 = param_1;
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        (*DAT_10015dec)(*(undefined4 *)(param_1 + 100));
        uVar3 = (*DAT_10015dec)(*(undefined4 *)(param_1 + 0x68));
        uVar4 = (uint3)((uint)uVar3 >> 8);
        if (DAT_100142b8 == '\x01') {
          OutputDebugStringA(s_Couldn_t_allocate_sample_handle_10014770);
          uVar4 = extraout_var_00;
        }
        return (uint)uVar4 << 8;
      }
      uVar3 = (*DAT_10015dec)(*(undefined4 *)(param_1 + 100));
    }
    uVar4 = (uint3)((uint)uVar3 >> 8);
    if (DAT_100142b8 == '\x01') {
      OutputDebugStringA(s_Couldn_t_allocate_MSS_memory_10014750);
      uVar4 = extraout_var;
    }
    return (uint)uVar4 << 8;
  }
  return 0;
}



/* ==== __break @ 10007fea ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007fea-10007fea
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007feb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007feb-10007feb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007fec ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007fec-10007fec
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007fed ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007fed-10007fed
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007fee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007fee-10007fee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== __break @ 10007fef ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007fef-10007fef
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ==== FUN_10007ff0 @ 10007ff0 ==== 
 * signature: undefined __cdecl FUN_10007ff0(int param_1)
 * body: 10007ff0-1000805e
 */

void __cdecl FUN_10007ff0(int param_1)

{
  uint uVar1;
  
  (*DAT_10015dfc)(*(undefined4 *)(param_1 + 0x40));
  if (*(int *)(param_1 + 0x50) == 0) {
    uVar1 = (*(int *)(param_1 + 0x54) == 0) - 1 & 2;
  }
  else {
    uVar1 = (-(uint)(*(int *)(param_1 + 0x54) == 0) & 0xfffffffe) + 3;
  }
  (*DAT_10015df8)(*(undefined4 *)(param_1 + 0x40),uVar1,*(int *)(param_1 + 0x50) != 0);
  (*DAT_10015e08)(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x48));
  (*DAT_10015e18)(*(undefined4 *)(param_1 + 0x40),0,param_1);
  (*DAT_10015e04)(*(undefined4 *)(param_1 + 0x40),0x7f);
  return;
}



/* ==== FUN_10008060 @ 10008060 ==== 
 * signature: undefined __stdcall FUN_10008060(int param_1)
 * body: 10008060-10008086
 */

void FUN_10008060(int param_1)

{
  (*DAT_10015e28)(*(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  FUN_10007ff0(param_1);
  return;
}



/* ==== FUN_10008090 @ 10008090 ==== 
 * signature: undefined __stdcall FUN_10008090(int param_1)
 * body: 10008090-10008115
 */

void FUN_10008090(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_10014460 != 0) {
    (*DAT_10015e28)(*(undefined4 *)(param_1 + 0x40));
    (*DAT_10015e14)();
    (*DAT_10015e10)(*(undefined4 *)(param_1 + 0x40));
    (*DAT_10015e14)();
    (*DAT_10015dec)(*(undefined4 *)(param_1 + 100));
    (*DAT_10015dec)(*(undefined4 *)(param_1 + 0x68));
    if (param_1 == DAT_10014460) {
      DAT_10014460 = *(undefined4 *)(param_1 + 0x3c);
      return;
    }
    iVar2 = DAT_10014460;
    if (*(int *)(DAT_10014460 + 0x3c) != 0) {
      while (iVar1 = *(int *)(iVar2 + 0x3c), param_1 != iVar1) {
        iVar2 = iVar1;
        if (*(int *)(iVar1 + 0x3c) == 0) {
          return;
        }
      }
      *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0x3c);
    }
  }
  return;
}



/* ==== FUN_10008120 @ 10008120 ==== 
 * signature: undefined __stdcall FUN_10008120(uint param_1, uint param_2)
 * body: 10008120-100081b9
 */

void FUN_10008120(uint param_1,uint param_2)

{
  if (0x8000 < param_2) {
    param_2 = 0x8000;
  }
  (*DAT_10015e04)(*(undefined4 *)(param_1 + 0x40),
                  ((int)(((ulonglong)param_2 * 0x4f6) / 0x8000) + 5U) / 10);
  (*DAT_10015e2c)(*(undefined4 *)(param_1 + 0x40),
                  ((int)(((ulonglong)param_1 * 0x4f6) / 0x10000) + 5U) / 10);
  return;
}



/* ==== _SmackSoundUseDW@12 @ 100081c0 ==== 
 * signature: uint __stdcall _SmackSoundUseDW@12(int param_1, uint param_2, int param_3)
 * body: 100081c0-100083d2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint _SmackSoundUseDW_12(int param_1,uint param_2,int param_3)

{
  DWORD DVar1;
  char *lpLibFileName;
  
                    /* 0x81c0  47  _SmackSoundUseDW@12 */
  if (DAT_100142a8 != (code *)0x0) {
    return (uint)DAT_100142a8 & 0xffffff00;
  }
  DVar1 = GetVersion();
  if (((DVar1 & 0x80000000) == 0) || (3 < (byte)DVar1)) {
    lpLibFileName = s_DWSW32_DLL_100147b8;
  }
  else {
    lpLibFileName = s_DWSW32S_DLL_100147ac;
  }
  DAT_10014794 = LoadLibraryA(lpLibFileName);
  if (DAT_10014794 < (HMODULE)0x20) {
    DAT_10014794 = (HMODULE)0x0;
    return 0;
  }
  DAT_10015e3c = GetProcAddress(DAT_10014794,s_dws_ErrNo_100147c4);
  DAT_10015e34 = GetProcAddress(DAT_10014794,s_dws_DGetInfo_100147d0);
  DAT_10015e54 = GetProcAddress(DAT_10014794,s_dws_DPlay_100147e0);
  DAT_10015e40 = GetProcAddress(DAT_10014794,s_dws_DDiscard_100147ec);
  DAT_10015e58 = GetProcAddress(DAT_10014794,s_dws_DPause_100147fc);
  DAT_10015e50 = GetProcAddress(DAT_10014794,s_dws_DUnPause_10014808);
  DAT_10015e48 = GetProcAddress(DAT_10014794,s_dws_XDig_10014818);
  DAT_10015e4c = GetProcAddress(DAT_10014794,s_dws_DetectHardWare_10014824);
  DAT_10015e30 = GetProcAddress(DAT_10014794,s_dws_Init_10014838);
  DAT_10015e38 = GetProcAddress(DAT_10014794,s_dws_Kill_10014844);
  DAT_10015e44 = GetProcAddress(DAT_10014794,s_dws_DClear_10014850);
  if ((((((DAT_10015e3c != (FARPROC)0x0) && (DAT_10015e34 != (FARPROC)0x0)) &&
        (DAT_10015e54 != (FARPROC)0x0)) &&
       ((DAT_10015e40 != (FARPROC)0x0 && (DAT_10015e58 != (FARPROC)0x0)))) &&
      ((DAT_10015e50 != (FARPROC)0x0 &&
       ((DAT_10015e48 != (FARPROC)0x0 && (DAT_10015e4c != (FARPROC)0x0)))))) &&
     ((DAT_10015e30 != (FARPROC)0x0 &&
      ((DAT_10015e38 != (FARPROC)0x0 && (DAT_10015e44 != (FARPROC)0x0)))))) {
    DAT_10014798 = param_1;
    _DAT_1001479c = param_2;
    _DAT_100147a0 = param_3;
    DAT_10015f88 = FUN_100085d0;
    DAT_100142a8 = FUN_100083e0;
    DAT_10015f84 = FUN_100084e0;
    DAT_10015f7c = FUN_10008560;
    DAT_10015f80 = FUN_10008790;
    DAT_100147a4 = (param_2 >> 3) * param_3 * param_1;
    DAT_100142b4 = FUN_100087c0;
    return 0x10008701;
  }
  return 0;
}



/* ==== FUN_100083e0 @ 100083e0 ==== 
 * signature: uint __stdcall FUN_100083e0(void)
 * body: 100083e0-100084d7
 */

uint FUN_100083e0(void)

{
  ulonglong uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_30;
  ushort uStack_2a;
  undefined2 local_22;
  int iStack_4;
  
  local_22 = 2;
  local_30 = 0;
  uVar2 = (*DAT_10015e34)(&local_30,0);
  if (((short)uVar2 != 0) && ((short)uVar2 != 0xcb)) {
    return uVar2 & 0xffffff00;
  }
  *(int *)(iStack_4 + 0x44) =
       (int)(((ulonglong)uStack_2a * (ulonglong)*(uint *)(iStack_4 + 0x14)) /
            (ulonglong)DAT_100147a4);
  puVar3 = (undefined4 *)radmalloc(0x30);
  *(undefined4 **)(iStack_4 + 0x60) = puVar3;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  iVar4 = radmalloc(*(int *)(iStack_4 + 0x44) + 0x38);
  *(int *)(*(int *)(iStack_4 + 0x60) + 4) = iVar4;
  puVar3 = *(undefined4 **)(iStack_4 + 0x60);
  if (puVar3[1] == 0) {
    return (uint)puVar3 & 0xffffff00;
  }
  *(undefined4 *)(iStack_4 + 0x68) = *(undefined4 *)(iStack_4 + 0x44);
  *puVar3 = 0x81000000;
  uVar1 = ((ulonglong)DAT_10014798 * 0x100) / (ulonglong)*(uint *)(iStack_4 + 0x48);
  *(short *)(*(int *)(iStack_4 + 0x60) + 0x14) = (short)uVar1;
  *(int *)(iStack_4 + 0x3c) = DAT_100147a8;
  DAT_100147a8 = iStack_4;
  return CONCAT31((int3)(uVar1 >> 8),1);
}



/* ==== FUN_100084e0 @ 100084e0 ==== 
 * signature: undefined __stdcall FUN_100084e0(int param_1)
 * body: 100084e0-10008556
 */

void FUN_100084e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_100147a8 != 0) {
    (*DAT_10015e40)(*(undefined2 *)(*(int *)(param_1 + 0x60) + 0xe));
    radfree(*(int *)(*(int *)(param_1 + 0x60) + 4));
    radfree(*(int *)(param_1 + 0x60));
    if (param_1 == DAT_100147a8) {
      DAT_100147a8 = *(undefined4 *)(param_1 + 0x3c);
      return;
    }
    iVar2 = DAT_100147a8;
    if (*(int *)(DAT_100147a8 + 0x3c) != 0) {
      while (iVar1 = *(int *)(iVar2 + 0x3c), param_1 != iVar1) {
        iVar2 = iVar1;
        if (*(int *)(iVar1 + 0x3c) == 0) {
          return;
        }
      }
      *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0x3c);
    }
  }
  return;
}



/* ==== FUN_10008560 @ 10008560 ==== 
 * signature: int __stdcall FUN_10008560(int param_1)
 * body: 10008560-100085c1
 */

int FUN_10008560(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  
  (*DAT_10015f88)();
  iVar3 = *(int *)(param_1 + 0x70);
  if (iVar3 == 0) {
    return 0;
  }
  DVar1 = timeGetTime();
  uVar2 = DVar1 - iVar3;
  if (uVar2 < *(uint *)(param_1 + 0x74)) {
    iVar3 = (int)(((ulonglong)*(uint *)(param_1 + 0x78) * (ulonglong)uVar2) /
                 (ulonglong)*(uint *)(param_1 + 0x74));
  }
  else {
    iVar3 = *(int *)(param_1 + 0x78);
  }
  return *(int *)(param_1 + 0x6c) + iVar3;
}



/* ==== FUN_100085d0 @ 100085d0 ==== 
 * signature: undefined __stdcall FUN_100085d0(void)
 * body: 100085d0-10008786
 */

void FUN_100085d0(void)

{
  LPSTR lpString1;
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 local_30 [3];
  short local_22;
  
  for (puVar1 = DAT_100147a8; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[0xf]) {
    uVar6 = puVar1[4];
    if (((uint)puVar1[0x11] <= uVar6) || ((puVar1[0x1a] == uVar6 && (uVar6 != 0)))) {
      local_30[0] = 0x8000000;
      local_22 = *(short *)(puVar1[0x18] + 0xe);
      (*DAT_10015e34)(local_30,0);
      if (local_22 == 0) {
        uVar6 = puVar1[4];
        if ((uint)puVar1[0x11] <= (uint)puVar1[4]) {
          uVar6 = puVar1[0x11];
        }
        pcVar5 = (char *)(*(int *)(puVar1[0x18] + 4) + 0x38);
        puVar3 = FUN_10007980((undefined4 *)pcVar5,(undefined4 *)puVar1[2],(undefined4 *)*puVar1,
                              puVar1[1],uVar6);
        puVar1[2] = puVar3;
        puVar1[4] = puVar1[4] - uVar6;
        if ((puVar1[0x14] == 0) && (uVar2 = 0, uVar6 != 0)) {
          do {
            uVar2 = uVar2 + 1;
            *pcVar5 = *pcVar5 + -0x80;
            pcVar5 = pcVar5 + 1;
          } while (uVar2 < uVar6);
        }
        lpString1 = *(LPSTR *)(puVar1[0x18] + 4);
        lstrcpyA(lpString1,s_DiamondWare_Digitized_1001485c);
        lpString1[0x18] = '\x01';
        lpString1[0x19] = '\x01';
        lpString1[0x1a] = '\0';
        lpString1[0x1b] = '\0';
        lpString1[0x1c] = '\0';
        lpString1[0x1d] = '\0';
        lpString1[0x1f] = '\0';
        *(short *)(lpString1 + 0x20) = (short)puVar1[0x12];
        lpString1[0x22] = '\x02' - (puVar1[0x15] == 0);
        lpString1[0x23] = (-(puVar1[0x14] == 0) & 0xf8U) + 0x10;
        lpString1[0x24] = '\0';
        lpString1[0x25] = '\0';
        *(uint *)(lpString1 + 0x26) = uVar6;
        *(uint *)(lpString1 + 0x2a) =
             uVar6 / ((2 - (uint)(puVar1[0x14] == 0)) * (2 - (uint)(puVar1[0x15] == 0)));
        lpString1[0x2e] = '8';
        lpString1[0x2f] = '\0';
        lpString1[0x30] = '\0';
        lpString1[0x31] = '\0';
        (*DAT_10015e54)(puVar1[0x18]);
        if (puVar1[0x1c] == 0) {
          DVar4 = timeGetTime();
          puVar1[0x1c] = DVar4;
          puVar1[0x1e] = uVar6;
        }
        else {
          DVar4 = timeGetTime();
          if ((uint)(puVar1[0x1d] + puVar1[0x1c]) < DVar4) {
            puVar1[0x1c] = DVar4;
            puVar1[0x1b] = puVar1[0x1b] + puVar1[0x1e];
            puVar1[0x1e] = uVar6;
          }
          else {
            puVar1[0x1e] = puVar1[0x1e] + uVar6;
          }
        }
        puVar1[0x1d] = (int)(((ulonglong)(uint)puVar1[0x1e] * 1000) / (ulonglong)(uint)puVar1[5]);
      }
    }
    puVar1[0x1a] = puVar1[4];
  }
  return;
}



/* ==== FUN_10008790 @ 10008790 ==== 
 * signature: undefined __stdcall FUN_10008790(int param_1)
 * body: 10008790-100087b6
 */

void FUN_10008790(int param_1)

{
  (*DAT_10015e40)(*(undefined2 *)(*(int *)(param_1 + 0x60) + 0xe));
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}



/* ==== FUN_100087c0 @ 100087c0 ==== 
 * signature: undefined __stdcall FUN_100087c0(undefined4 param_1, uint param_2, uint param_3)
 * body: 100087c0-1000884e
 */

void FUN_100087c0(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  if (0xffff < param_2) {
    param_2 = 0xffff;
  }
  uVar1 = param_2;
  if (param_3 < 0x8000) {
    uVar1 = (uint)(((ulonglong)param_2 * (ulonglong)param_3) / 0x8000);
  }
  if (0x8000 < param_3) {
    param_2 = (uint)(((ulonglong)param_2 * (ulonglong)(0x10000 - param_3)) / 0x8000);
  }
  (*DAT_10015e48)(param_2 >> 8,uVar1 >> 8);
  return;
}



/* ==== _SmackSoundUseWin@0 @ 10008850 ==== 
 * signature: uint __stdcall _SmackSoundUseWin@0(void)
 * body: 10008850-100088ae
 */

uint _SmackSoundUseWin_0(void)

{
                    /* 0x8850  50  _SmackSoundUseWin@0 */
  if (DAT_100142a8 == (code *)0x0) {
    DAT_10015f88 = FUN_10008bc0;
    DAT_100142a8 = FUN_100088b0;
    DAT_10015f84 = FUN_10008d40;
    DAT_10015f7c = FUN_10008b60;
    DAT_10015f80 = FUN_10008d10;
    DAT_100142ac = FUN_10008db0;
    DAT_100142b0 = FUN_10008dc0;
    DAT_100142b4 = FUN_10008dd0;
    return 0x10008d01;
  }
  return (uint)DAT_100142a8 & 0xffffff00;
}



/* ==== FUN_100088b0 @ 100088b0 ==== 
 * signature: undefined4 __stdcall FUN_100088b0(int param_1, undefined4 param_2)
 * body: 100088b0-10008923
 */

undefined4 FUN_100088b0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (*(uint *)(param_1 + 0x14) >> 2) + 0xfff & 0xfffff000;
  *(uint *)(param_1 + 0x44) = uVar1;
  iVar2 = radmalloc(uVar1 * 2 + 0x40);
  *(int *)(param_1 + 100) = iVar2;
  if (iVar2 == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x78) = param_2;
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x44) + iVar2 + 0x20;
  uVar1 = FUN_10008930(param_1);
  if ((char)uVar1 == '\0') {
    uVar1 = radfree(*(int *)(param_1 + 100));
    return uVar1 & 0xffffff00;
  }
  *(int *)(param_1 + 0x3c) = DAT_10014874;
  uVar1 = (uint)DAT_10014874 >> 8;
  DAT_10014874 = param_1;
  return CONCAT31((int3)uVar1,1);
}



/* ==== FUN_10008930 @ 10008930 ==== 
 * signature: uint __cdecl FUN_10008930(int param_1)
 * body: 10008930-10008aff
 */

uint __cdecl FUN_10008930(int param_1)

{
  LPHWAVEOUT phwo;
  byte bVar1;
  uint uVar2;
  uint extraout_EAX;
  DWORD DVar3;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  WAVEFORMATEX local_20;
  
  local_20.wFormatTag = 1;
  local_20.nChannels = (WORD)(byte)((char)*(undefined4 *)(param_1 + 0x54) + 1);
  local_20.wBitsPerSample = (-(ushort)(*(int *)(param_1 + 0x50) == 0) & 0xfff8) + 0x10;
  local_20.nSamplesPerSec = *(DWORD *)(param_1 + 0x48);
  local_20.nAvgBytesPerSec =
       (uint)local_20.nChannels * (uint)(local_20.wBitsPerSample >> 3) * local_20.nSamplesPerSec;
  local_20.nBlockAlign = local_20.nChannels * (local_20.wBitsPerSample >> 3);
  if (DAT_100142b8 == '\x01') {
    OutputDebugStringA(s_Using_standard_waveOut_10014878);
  }
  phwo = (LPHWAVEOUT)(param_1 + 0x40);
  uVar2 = waveOutOpen(phwo,0xffffffff,&local_20,0,*(DWORD_PTR *)(param_1 + 0x78),0);
  if (uVar2 == 0) {
    puVar7 = *(undefined4 **)(param_1 + 100);
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    puVar7 = *(undefined4 **)(param_1 + 0x68);
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    **(int **)(param_1 + 100) = (int)(*(int **)(param_1 + 100) + 8);
    **(int **)(param_1 + 0x68) = (int)(*(int **)(param_1 + 0x68) + 8);
    *(undefined4 *)(*(int *)(param_1 + 100) + 4) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(*(int *)(param_1 + 0x68) + 4) = *(undefined4 *)(param_1 + 0x44);
    waveOutPrepareHeader(*phwo,*(LPWAVEHDR *)(param_1 + 100),0x20);
    waveOutPrepareHeader(*phwo,*(LPWAVEHDR *)(param_1 + 0x68),0x20);
    puVar8 = (uint *)(*(int *)(param_1 + 0x68) + 0x10);
    *puVar8 = *puVar8 | 1;
    *(undefined4 *)(*(int *)(param_1 + 100) + 4) = 4;
    uVar2 = *(uint *)(param_1 + 0x44);
    bVar1 = -(*(int *)(param_1 + 0x50) == 0);
    puVar8 = (uint *)(*(int *)(param_1 + 100) + 0x20);
    for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar8 = CONCAT22(CONCAT11(bVar1,bVar1),CONCAT11(bVar1,bVar1)) & 0x80808080;
      puVar8 = puVar8 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(byte *)puVar8 = bVar1 & 0x80;
      puVar8 = (uint *)((int)puVar8 + 1);
    }
    waveOutWrite(*phwo,*(LPWAVEHDR *)(param_1 + 100),0x20);
    DVar3 = timeGetTime();
    do {
      DVar4 = timeGetTime();
      iVar5 = *(int *)(param_1 + 100);
      if (DVar3 + 1000 <= DVar4) {
        *(uint *)(iVar5 + 0x10) = *(uint *)(iVar5 + 0x10) | 1;
        uVar2 = FUN_10008b00(param_1);
        return uVar2 & 0xffffff00;
      }
    } while ((*(uint *)(iVar5 + 0x10) & 1) == 0);
    return CONCAT31((int3)((uint)iVar5 >> 8),1);
  }
  if (DAT_100142b8 == '\x01') {
    __itoa(uVar2,(char *)&local_20.cbSize,10);
    OutputDebugStringA(s_WaveOut_open_failed___error____10014894);
    OutputDebugStringA((LPCSTR)&local_20.nBlockAlign);
    OutputDebugStringA(&DAT_100148b4);
    uVar2 = extraout_EAX;
  }
  return uVar2 & 0xffffff00;
}



/* ==== FUN_10008b00 @ 10008b00 ==== 
 * signature: undefined __cdecl FUN_10008b00(int param_1)
 * body: 10008b00-10008b5e
 */

void __cdecl FUN_10008b00(int param_1)

{
  if (*(HWAVEOUT *)(param_1 + 0x40) != (HWAVEOUT)0x0) {
    waveOutReset(*(HWAVEOUT *)(param_1 + 0x40));
    do {
      do {
      } while (((*(LPWAVEHDR *)(param_1 + 100))->dwFlags & 1) == 0);
    } while ((*(uint *)(*(int *)(param_1 + 0x68) + 0x10) & 1) == 0);
    waveOutUnprepareHeader(*(HWAVEOUT *)(param_1 + 0x40),*(LPWAVEHDR *)(param_1 + 100),0x20);
    waveOutUnprepareHeader(*(HWAVEOUT *)(param_1 + 0x40),*(LPWAVEHDR *)(param_1 + 0x68),0x20);
    waveOutClose(*(HWAVEOUT *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}



/* ==== FUN_10008b60 @ 10008b60 ==== 
 * signature: int __stdcall FUN_10008b60(int param_1)
 * body: 10008b60-10008bbf
 */

int FUN_10008b60(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  
  (*DAT_10015f88)();
  iVar3 = *(int *)(param_1 + 0x6c);
  if (iVar3 == 0) {
    return 0;
  }
  DVar1 = timeGetTime();
  uVar2 = DVar1 - iVar3;
  if (uVar2 < *(uint *)(param_1 + 0x70)) {
    iVar3 = (int)(((ulonglong)*(uint *)(param_1 + 0x74) * (ulonglong)uVar2) /
                 (ulonglong)*(uint *)(param_1 + 0x70));
  }
  else {
    iVar3 = *(int *)(param_1 + 0x74);
  }
  return iVar3 + *(int *)(param_1 + 0x60);
}



/* ==== FUN_10008bc0 @ 10008bc0 ==== 
 * signature: undefined __stdcall FUN_10008bc0(void)
 * body: 10008bc0-10008d0d
 */

void FUN_10008bc0(void)

{
  int iVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 *puVar4;
  DWORD DVar5;
  uint uVar6;
  uint uVar7;
  LPWAVEHDR pwh;
  uint *puVar8;
  
  for (puVar2 = DAT_10014874; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[0xf]) {
    if (((*(uint *)(puVar2[0x19] + 0x10) & 1) != 0) && ((*(uint *)(puVar2[0x1a] + 0x10) & 1) != 0))
    {
      puVar2[0x16] = 1;
    }
    uVar7 = puVar2[4];
    if ((3 < uVar7) &&
       ((pwh = (LPWAVEHDR)puVar2[0x19], (pwh->dwFlags & 1) != 0 ||
        (pwh = (LPWAVEHDR)puVar2[0x1a], (pwh->dwFlags & 1) != 0)))) {
      if ((uint)puVar2[0x11] < uVar7) {
        uVar7 = puVar2[0x11];
      }
      puVar4 = FUN_10007980(&pwh[1].lpData,(undefined4 *)puVar2[2],(undefined4 *)*puVar2,puVar2[1],
                            uVar7);
      puVar2[2] = puVar4;
      puVar2[4] = puVar2[4] - uVar7;
      pwh->dwBufferLength = uVar7;
      pwh->dwFlags = pwh->dwFlags & 0xfffffffe;
      iVar1 = puVar2[0x11];
      bVar3 = -(puVar2[0x14] == 0);
      puVar8 = (uint *)((int)&pwh[1].lpData + uVar7);
      for (uVar6 = iVar1 - uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar8 = CONCAT22(CONCAT11(bVar3,bVar3),CONCAT11(bVar3,bVar3)) & 0x80808080;
        puVar8 = puVar8 + 1;
      }
      for (uVar6 = iVar1 - uVar7 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(byte *)puVar8 = bVar3 & 0x80;
        puVar8 = (uint *)((int)puVar8 + 1);
      }
      waveOutWrite((HWAVEOUT)puVar2[0x10],pwh,0x20);
      if (puVar2[0x1b] == 0) {
        DVar5 = timeGetTime();
        puVar2[0x1b] = DVar5;
        puVar2[0x1d] = uVar7;
      }
      else {
        DVar5 = timeGetTime();
        if ((uint)(puVar2[0x1c] + puVar2[0x1b]) < DVar5) {
          puVar2[0x1b] = DVar5;
          puVar2[0x18] = puVar2[0x18] + puVar2[0x1d];
          puVar2[0x1d] = uVar7;
        }
        else {
          puVar2[0x1d] = puVar2[0x1d] + uVar7;
        }
      }
      puVar2[0x1c] = (int)(((ulonglong)(uint)puVar2[0x1d] * 1000) / (ulonglong)(uint)puVar2[5]);
    }
  }
  return;
}



/* ==== FUN_10008d10 @ 10008d10 ==== 
 * signature: undefined __stdcall FUN_10008d10(int param_1)
 * body: 10008d10-10008d34
 */

void FUN_10008d10(int param_1)

{
  if (*(HWAVEOUT *)(param_1 + 0x40) != (HWAVEOUT)0x0) {
    waveOutReset(*(HWAVEOUT *)(param_1 + 0x40));
  }
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}



/* ==== FUN_10008d40 @ 10008d40 ==== 
 * signature: undefined __stdcall FUN_10008d40(int param_1)
 * body: 10008d40-10008da3
 */

void FUN_10008d40(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_10014874 != 0) {
    FUN_10008b00(param_1);
    radfree(*(int *)(param_1 + 100));
    if (DAT_10014874 == param_1) {
      DAT_10014874 = *(undefined4 *)(param_1 + 0x3c);
      return;
    }
    iVar2 = DAT_10014874;
    if (*(int *)(DAT_10014874 + 0x3c) != 0) {
      while (iVar1 = *(int *)(iVar2 + 0x3c), param_1 != iVar1) {
        iVar2 = iVar1;
        if (*(int *)(iVar1 + 0x3c) == 0) {
          return;
        }
      }
      *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0x3c);
    }
  }
  return;
}



/* ==== FUN_10008db0 @ 10008db0 ==== 
 * signature: undefined __stdcall FUN_10008db0(int param_1)
 * body: 10008db0-10008dbf
 */

void FUN_10008db0(int param_1)

{
  FUN_10008b00(param_1);
  return;
}



/* ==== FUN_10008dc0 @ 10008dc0 ==== 
 * signature: undefined __stdcall FUN_10008dc0(int param_1)
 * body: 10008dc0-10008dcf
 */

void FUN_10008dc0(int param_1)

{
  FUN_10008930(param_1);
  return;
}



/* ==== FUN_10008dd0 @ 10008dd0 ==== 
 * signature: undefined __stdcall FUN_10008dd0(int param_1, uint param_2, uint param_3)
 * body: 10008dd0-10008e74
 */

void FUN_10008dd0(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  HWAVEOUT local_1c;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  if (0xffff < param_2) {
    param_2 = 0xffff;
  }
  uVar1 = param_2;
  if (param_3 < 0x8000) {
    local_8 = param_3;
    local_c = 0x8000;
    uVar1 = (uint)(((ulonglong)param_2 * (ulonglong)param_3) / 0x8000);
    local_4 = param_2;
  }
  uVar2 = param_2;
  if (0x8000 < param_3) {
    local_18 = 0x8000;
    local_14 = 0x10000 - param_3;
    uVar2 = (uint)(((ulonglong)param_2 * (ulonglong)local_14) / 0x8000);
    local_10 = param_2;
  }
  waveOutGetID(*(HWAVEOUT *)(param_1 + 0x40),(LPUINT)&local_1c);
  waveOutSetVolume(local_1c,uVar1 * 0x10000 + uVar2);
  return;
}



/* ==== _SmackSoundSetDirectSoundHWND@4 @ 10008e80 ==== 
 * signature: undefined __stdcall _SmackSoundSetDirectSoundHWND@4(int param_1)
 * body: 10008e80-10008f48
 */

void _SmackSoundSetDirectSoundHWND_4(int param_1)

{
  int _Value;
  code *pcVar1;
  undefined4 uStack_30;
  char acStack_1c [28];
  
                    /* 0x8e80  46  _SmackSoundSetDirectSoundHWND@4 */
  DAT_100148c0 = param_1;
  if (DAT_100148c4 != (int *)0x0) {
    LOCK();
    DAT_100148e0 = DAT_100148e0 + 1;
    UNLOCK();
    if (DAT_100148d4 != (code *)0x0) {
      uStack_30 = 0x10008eb0;
      (*DAT_100148d4)();
    }
    uStack_30 = 2;
    _Value = (**(code **)(*DAT_100148c4 + 0x18))(DAT_100148c4,param_1);
    LOCK();
    DAT_100148e0 = DAT_100148e0 + -1;
    UNLOCK();
    if (DAT_100148d8 != (code *)0x0) {
      (*DAT_100148d8)();
    }
    pcVar1 = OutputDebugStringA_exref;
    if ((_Value != 0) && (DAT_100142b8 == '\x01')) {
      __itoa(_Value,acStack_1c,10);
      pcVar1 = OutputDebugStringA_exref;
      OutputDebugStringA(s_Unable_to_set_cooperative_level___100149e8);
      OutputDebugStringA(acStack_1c);
      OutputDebugStringA(&DAT_10014a14);
    }
    if (DAT_100142b8 == '\x01') {
      __itoa(param_1,&stack0xffffffd4,10);
      (*pcVar1)(s_DirectSound_using_HWND__10014a18);
      (*pcVar1)(&uStack_30);
      (*pcVar1)(&DAT_10014a34);
    }
  }
  return;
}



/* ==== _TimerFunc@20 @ 10008f50 ==== 
 * signature: undefined __stdcall _TimerFunc@20(void)
 * body: 10008f50-10008f57
 */

void _TimerFunc_20(void)

{
                    /* 0x8f50  58  _TimerFunc@20 */
  FUN_10008f60();
  return;
}



/* ==== FUN_10008f60 @ 10008f60 ==== 
 * signature: undefined __stdcall FUN_10008f60(void)
 * body: 10008f60-100094b9
 */

void FUN_10008f60(void)

{
  uint uVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uStack_30;
  DWORD local_2c;
  uint uStack_28;
  uint *puStack_24;
  int local_20;
  uint *puStack_1c;
  uint *puStack_18;
  uint uStack_14;
  uint *puStack_10;
  uint uStack_c;
  
  LOCK();
  DAT_100148e0 = DAT_100148e0 + 1;
  UNLOCK();
  if (DAT_100148e0 == 1) {
    local_2c = timeGetTime();
    if (DAT_100148e4 == 0) {
      DAT_100148e4 = local_2c;
    }
    if (DAT_100148e4 <= local_2c) {
      DAT_100148e4 = local_2c + 10;
      for (puVar2 = DAT_100148dc; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[0xf]) {
        if (puVar2[0x18] != 0) {
          if (puVar2[0x1b] == 0) {
            LOCK();
            DAT_100148e0 = DAT_100148e0 + 1;
            UNLOCK();
            if (DAT_100148d4 != (code *)0x0) {
              (*DAT_100148d4)();
            }
            (**(code **)(*(int *)puVar2[0x18] + 0x10))((int *)puVar2[0x18],&local_2c,&local_20);
            LOCK();
            DAT_100148e0 = DAT_100148e0 + -1;
            UNLOCK();
            if (DAT_100148d8 != (code *)0x0) {
              (*DAT_100148d8)();
            }
            uVar8 = puVar2[0x1f];
            if (uVar8 == 0xffffffff) {
LAB_100091e0:
              uVar8 = puVar2[0x1e];
              if (local_2c < uVar8) {
                iVar4 = puVar2[0x11] - uVar8;
              }
              else {
                iVar4 = -uVar8;
              }
              puVar2[0x1e] = local_2c;
              uVar8 = local_2c + iVar4 + puVar2[0x1d];
              if (uVar8 < (uint)puVar2[0x11]) {
                local_20 = puVar2[0x1a];
                goto LAB_100090b2;
              }
            }
            else {
              if (uVar8 <= (uint)puVar2[0x20]) {
                if (uVar8 <= local_2c) {
joined_r0x100091da:
                  if (local_2c < (uint)puVar2[0x20]) goto LAB_1000905a;
                }
                goto LAB_100091e0;
              }
              if (local_2c < uVar8) goto LAB_100091e0;
              if ((uint)puVar2[0x11] <= local_2c) goto joined_r0x100091da;
            }
LAB_1000905a:
            puVar2[0x16] = 1;
            LOCK();
            DAT_100148e0 = DAT_100148e0 + 1;
            UNLOCK();
            if (DAT_100148d4 != (code *)0x0) {
              (*DAT_100148d4)();
            }
            (**(code **)(*(int *)puVar2[0x18] + 0x48))((int *)puVar2[0x18]);
            (**(code **)(*(int *)puVar2[0x18] + 0x34))((int *)puVar2[0x18],0);
            LOCK();
            DAT_100148e0 = DAT_100148e0 + -1;
            UNLOCK();
            if (DAT_100148d8 != (code *)0x0) {
              (*DAT_100148d8)();
            }
            puVar2[0x1b] = 1;
            local_20 = 0;
            puVar2[0x1f] = 0xffffffff;
            uVar8 = puVar2[0x11];
          }
          else {
            local_20 = 0;
            uVar8 = puVar2[0x11];
            puVar2[0x1f] = 0xffffffff;
          }
LAB_100090b2:
          puVar2[0x1d] = uVar8;
          uVar7 = puVar2[0x11];
          if ((uVar7 >> 2 < uVar8) && (puVar2[0x1f] == -1)) {
            uVar1 = puVar2[4];
            if (uVar1 < 4) {
              if (puVar2[0x1b] != 0) goto LAB_100094a0;
              if (uVar8 <= (uVar7 * 4) / 5) goto LAB_1000943f;
              iVar4 = ((uVar7 & 0xfffffff3) >> 2) + uVar1;
              LOCK();
              DAT_100148e0 = DAT_100148e0 + 1;
              UNLOCK();
              if (DAT_100148d4 != (code *)0x0) {
                (*DAT_100148d4)();
              }
              iVar6 = (**(code **)(*(int *)puVar2[0x18] + 0x2c))
                                ((int *)puVar2[0x18],local_20,iVar4,&puStack_1c,&uStack_28,
                                 &puStack_24,&uStack_30,0);
              if (iVar6 == 0) {
                uVar8 = puVar2[4];
                puStack_18 = puStack_1c;
                puStack_10 = puStack_24;
                uStack_14 = uStack_28;
                uStack_c = uStack_30;
                iVar6 = iVar4;
                if (uVar8 != 0) {
                  if (uStack_28 < uVar8) {
                    uVar8 = uStack_28;
                  }
                  puVar5 = FUN_10007980(puStack_1c,(undefined4 *)puVar2[2],(undefined4 *)*puVar2,
                                        puVar2[1],uVar8);
                  puVar2[2] = puVar5;
                  puVar2[4] = puVar2[4] - uVar8;
                  puStack_1c = (uint *)((int)puStack_1c + uVar8);
                  uStack_28 = uStack_28 - uVar8;
                  iVar6 = iVar4 - uVar8;
                  uVar8 = puVar2[4];
                  if (((uVar8 != 0) && (puStack_24 != (uint *)0x0)) && (uStack_30 != 0)) {
                    if (uStack_30 < uVar8) {
                      uVar8 = uStack_30;
                    }
                    iVar6 = iVar6 - uVar8;
                    puVar5 = FUN_10007980(puStack_24,(undefined4 *)puVar2[2],(undefined4 *)*puVar2,
                                          puVar2[1],uVar8);
                    puVar2[2] = puVar5;
                    puVar2[4] = puVar2[4] - uVar8;
                    puStack_24 = (uint *)((int)puStack_24 + uVar8);
                    uStack_30 = uStack_30 - uVar8;
                  }
                }
                iVar4 = iVar4 - iVar6;
                uVar8 = local_20 + iVar4;
                puVar2[0x1a] = uVar8;
                if ((uint)puVar2[0x11] <= uVar8) {
                  puVar2[0x1a] = uVar8 - puVar2[0x11];
                }
                puVar2[0x1c] = puVar2[0x1c] + iVar4;
                puVar2[0x1d] = puVar2[0x1d] - iVar4;
                puVar2[0x1f] = puVar2[0x1a];
                if (uStack_28 != 0) {
                  bVar3 = -(puVar2[0x14] == 0);
                  puVar9 = puStack_1c;
                  for (uVar8 = uStack_28 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                    *puVar9 = CONCAT22(CONCAT11(bVar3,bVar3),CONCAT11(bVar3,bVar3)) & 0x80808080;
                    puVar9 = puVar9 + 1;
                  }
                  for (uVar8 = uStack_28 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                    *(byte *)puVar9 = bVar3 & 0x80;
                    puVar9 = (uint *)((int)puVar9 + 1);
                  }
                }
                if ((puStack_24 == (uint *)0x0) || (uStack_30 == 0)) {
                  uStack_30 = 0;
                }
                else {
                  bVar3 = -(puVar2[0x14] == 0);
                  puVar9 = puStack_24;
                  for (uVar8 = uStack_30 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                    *puVar9 = CONCAT22(CONCAT11(bVar3,bVar3),CONCAT11(bVar3,bVar3)) & 0x80808080;
                    puVar9 = puVar9 + 1;
                  }
                  for (uVar8 = uStack_30 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                    *(byte *)puVar9 = bVar3 & 0x80;
                    puVar9 = (uint *)((int)puVar9 + 1);
                  }
                }
                uVar8 = uStack_30 + uStack_28 + local_20;
                puVar2[0x1a] = uVar8;
                if ((uint)puVar2[0x11] <= uVar8) {
                  puVar2[0x1a] = uVar8 - puVar2[0x11];
                }
                puVar2[0x20] = puVar2[0x1a];
                (**(code **)(*(int *)puVar2[0x18] + 0x4c))
                          ((int *)puVar2[0x18],puStack_18,uStack_14,puStack_10,uStack_c);
                puVar2[0x16] = 1;
              }
              LOCK();
              UNLOCK();
            }
            else {
              if (uVar1 < uVar8) {
                uVar8 = uVar1;
              }
              uVar8 = uVar8 & 0xfffffffc;
              LOCK();
              DAT_100148e0 = DAT_100148e0 + 1;
              UNLOCK();
              if (DAT_100148d4 != (code *)0x0) {
                (*DAT_100148d4)();
              }
              iVar4 = (**(code **)(*(int *)puVar2[0x18] + 0x2c))
                                ((int *)puVar2[0x18],local_20,uVar8,&puStack_1c,&uStack_28,
                                 &puStack_24,&uStack_30,0);
              if (iVar4 == 0) {
                puVar5 = FUN_10007980(puStack_1c,(undefined4 *)puVar2[2],(undefined4 *)*puVar2,
                                      puVar2[1],uStack_28);
                puVar2[2] = puVar5;
                puVar2[4] = puVar2[4] - uStack_28;
                if ((puStack_24 != (uint *)0x0) && (uStack_30 != 0)) {
                  puVar5 = FUN_10007980(puStack_24,(undefined4 *)puVar2[2],(undefined4 *)*puVar2,
                                        puVar2[1],uStack_30);
                  puVar2[2] = puVar5;
                  puVar2[4] = puVar2[4] - uStack_30;
                }
                (**(code **)(*(int *)puVar2[0x18] + 0x4c))
                          ((int *)puVar2[0x18],puStack_1c,uStack_28,puStack_24,uStack_30);
                uVar7 = local_20 + uVar8;
                puVar2[0x1a] = uVar7;
                if ((uint)puVar2[0x11] <= uVar7) {
                  puVar2[0x1a] = uVar7 - puVar2[0x11];
                }
                puVar2[0x1c] = puVar2[0x1c] + uVar8;
                puVar2[0x1d] = puVar2[0x1d] - uVar8;
              }
              LOCK();
              UNLOCK();
            }
            DAT_100148e0 = DAT_100148e0 + -1;
            if (DAT_100148d8 != (code *)0x0) {
              (*DAT_100148d8)();
            }
          }
LAB_1000943f:
          if (puVar2[0x1b] != 0) {
            if (DAT_100148cc != 0) {
              DAT_100148cc = 0;
              FUN_100094c0((int)puVar2);
            }
            puVar2[0x1b] = 0;
            LOCK();
            DAT_100148e0 = DAT_100148e0 + 1;
            UNLOCK();
            if (DAT_100148d4 != (code *)0x0) {
              (*DAT_100148d4)();
            }
            (**(code **)(*(int *)puVar2[0x18] + 0x30))((int *)puVar2[0x18],0,0,1);
            LOCK();
            DAT_100148e0 = DAT_100148e0 + -1;
            UNLOCK();
            if (DAT_100148d8 != (code *)0x0) {
              (*DAT_100148d8)();
            }
            puVar2[0x1e] = 0;
          }
        }
LAB_100094a0:
      }
    }
  }
  LOCK();
  DAT_100148e0 = DAT_100148e0 + -1;
  UNLOCK();
  return;
}



/* ==== FUN_100094c0 @ 100094c0 ==== 
 * signature: undefined __stdcall FUN_100094c0(int param_1)
 * body: 100094c0-100095ba
 */

void FUN_100094c0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_28 [4];
  undefined2 local_24;
  ushort local_22;
  int local_20;
  int local_1c;
  short local_18;
  ushort local_16;
  int local_14 [5];
  
  local_24 = 1;
  local_22 = (ushort)(byte)((char)*(undefined4 *)(param_1 + 0x54) + 1);
  local_20 = *(int *)(param_1 + 0x48);
  local_16 = (-(ushort)(*(int *)(param_1 + 0x50) == 0) & 0xfff8) + 0x10;
  local_1c = (uint)local_22 * (uint)(local_16 >> 3) * local_20;
  local_18 = local_22 * (local_16 >> 3);
  local_14[3] = 0;
  local_14[1] = 1;
  local_14[2] = 0;
  local_14[0] = 0x14;
  local_14[4] = 0;
  LOCK();
  DAT_100148e0 = DAT_100148e0 + 1;
  UNLOCK();
  if (DAT_100148d4 != (code *)0x0) {
    (*DAT_100148d4)();
  }
  piVar2 = local_14;
  iVar1 = (**(code **)(*DAT_100148c4 + 0xc))(DAT_100148c4,piVar2,local_28);
  if (iVar1 == 0) {
    (**(code **)(iRam00000000 + 0x38))(0,&stack0xffffffcc);
    (**(code **)(*piVar2 + 0x30))(piVar2,0,0,1);
  }
  LOCK();
  DAT_100148e0 = DAT_100148e0 + -1;
  UNLOCK();
  if (DAT_100148d8 != (code *)0x0) {
    (*DAT_100148d8)();
  }
  return;
}



/* ==== ailcallback @ 100095c0 ==== 
 * signature: undefined __stdcall ailcallback(void)
 * body: 100095c0-100095c7
 * note: __stdcall ailcallback,4
 */

/* __stdcall ailcallback,4 */

void ailcallback(void)

{
                    /* 0x95c0  59  _ailcallback@4 */
  FUN_10008f60();
  return;
}



/* ==== _SmackSoundUseDirectSound@4 @ 100095d0 ==== 
 * signature: bool __stdcall _SmackSoundUseDirectSound@4(undefined4 param_1)
 * body: 100095d0-100096a3
 */

bool _SmackSoundUseDirectSound_4(undefined4 param_1)

{
  UINT uMode;
  
                    /* 0x95d0  48  _SmackSoundUseDirectSound@4 */
  DAT_100148c4 = param_1;
  DAT_100148c8 = 0;
  if (DAT_100142a8 != (code *)0x0) {
    return DAT_100142a8 == FUN_10009760;
  }
  uMode = SetErrorMode(0x8000);
  DAT_100148b8 = LoadLibraryA(s_DSOUND_DLL_10014a38);
  SetErrorMode(uMode);
  if ((HMODULE)0x1f < DAT_100148b8) {
    DAT_10015e5c = GetProcAddress(DAT_100148b8,s_DirectSoundCreate_10014a44);
    DAT_10015f88 = FUN_10008f60;
    DAT_100142a8 = FUN_10009760;
    DAT_10015f84 = FUN_10009cc0;
    DAT_10015f7c = FUN_100096b0;
    DAT_10015f80 = FUN_10009b20;
    DAT_100142ac = FUN_10009b90;
    DAT_100142b0 = FUN_10009c70;
    DAT_100142b4 = FUN_10009d60;
    return true;
  }
  DAT_100148c4 = 0;
  return false;
}



/* ==== FUN_100096b0 @ 100096b0 ==== 
 * signature: uint __stdcall FUN_100096b0(int param_1)
 * body: 100096b0-10009754
 */

uint FUN_100096b0(int param_1)

{
  uint *puVar1;
  DWORD DVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_10008f60();
  puVar1 = (uint *)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x60) == 0) {
    uVar4 = *puVar1;
  }
  else {
    uVar4 = (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x44)) + *puVar1;
  }
  if ((int)uVar4 < 0) {
    uVar4 = 0;
  }
  DVar2 = timeGetTime();
  uVar3 = *(uint *)(param_1 + 0x84);
  if ((uVar3 == uVar4) && (uVar3 != 0)) {
    uVar4 = uVar3 + (int)(((ulonglong)(DVar2 - *(int *)(param_1 + 0x88)) *
                          (ulonglong)*(uint *)(param_1 + 0x14)) / 1000);
    if (*puVar1 < uVar4) {
      uVar4 = *puVar1;
    }
  }
  else {
    *(uint *)(param_1 + 0x84) = uVar4;
    *(DWORD *)(param_1 + 0x88) = DVar2;
  }
  uVar3 = *(uint *)(param_1 + 0x8c);
  if (*(uint *)(param_1 + 0x8c) <= uVar4) {
    *(uint *)(param_1 + 0x8c) = uVar4;
    uVar3 = uVar4;
  }
  return uVar3;
}



/* ==== FUN_10009760 @ 10009760 ==== 
 * signature: undefined4 __stdcall FUN_10009760(int param_1, uint param_2)
 * body: 10009760-10009890
 */

uint FUN_10009760(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  char *lpOutputString;
  
  *(uint *)(param_1 + 0x44) = (*(uint *)(param_1 + 0x14) >> 1) + 0xfff & 0xfffff000;
  if (DAT_100142b8 == '\x01') {
    lpOutputString = s_Using_DirectSound_under_MSS_10014a58;
    if (DAT_100148d4 == (code *)0x0) {
      lpOutputString = s_Using_DirectSound_10014a74;
    }
    OutputDebugStringA(lpOutputString);
  }
  uVar1 = FUN_10009a40();
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(uint *)(param_1 + 0x90) = (param_2 & 0x20) * 2 | (param_2 & 0x40) * 2 | 0x18000;
  iVar2 = FUN_100098a0(param_1);
  if (iVar2 == 0) {
    if (DAT_100148c8 != 0) {
      LOCK();
      DAT_100148e0 = DAT_100148e0 + 1;
      UNLOCK();
      if (DAT_100148d4 != (code *)0x0) {
        (*DAT_100148d4)();
      }
      (**(code **)(*DAT_100148c4 + 8))(DAT_100148c4);
      LOCK();
      DAT_100148e0 = DAT_100148e0 + -1;
      UNLOCK();
      if (DAT_100148d8 != (code *)0x0) {
        (*DAT_100148d8)();
      }
      DAT_100148c4 = (int *)0x0;
      DAT_100148c8 = 0;
    }
    return DAT_100148c8 & 0xffffff00;
  }
  if (DAT_100148dc == 0) {
    if (DAT_100148d4 == (code *)0x0) {
      DAT_10015e60 = timeSetEvent(0x4b,0x19,_TimerFunc_20,0,1);
    }
    else {
      DAT_10015e60 = (*DAT_10015f70)(ailcallback);
      (*DAT_10015f78)(DAT_10015e60,0xd);
      (*DAT_10015f6c)(DAT_10015e60);
    }
  }
  *(int *)(param_1 + 0x3c) = DAT_100148dc;
  uVar1 = (uint)DAT_100148dc >> 8;
  DAT_100148dc = param_1;
  return CONCAT31((int3)uVar1,1);
}



/* ==== FUN_100098a0 @ 100098a0 ==== 
 * signature: undefined4 __cdecl FUN_100098a0(int param_1)
 * body: 100098a0-10009a34
 */

undefined4 __cdecl FUN_100098a0(int param_1)

{
  int iVar1;
  char acStack_44 [4];
  undefined2 local_34;
  ushort local_32;
  int local_30;
  int local_2c;
  short local_28;
  ushort local_26;
  undefined1 auStack_24 [4];
  uint uStack_20;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 *local_4;
  
  local_34 = 1;
  local_32 = (ushort)(byte)((char)*(undefined4 *)(param_1 + 0x54) + 1);
  local_26 = (-(ushort)(*(int *)(param_1 + 0x50) == 0) & 0xfff8) + 0x10;
  local_30 = *(int *)(param_1 + 0x48);
  local_2c = (uint)local_32 * (uint)(local_26 >> 3) * local_30;
  local_28 = local_32 * (local_26 >> 3);
  local_10 = *(undefined4 *)(param_1 + 0x90);
  local_8 = 0;
  local_4 = &local_34;
  local_c = *(undefined4 *)(param_1 + 0x44);
  local_14 = 0x14;
  LOCK();
  DAT_100148e0 = DAT_100148e0 + 1;
  UNLOCK();
  if (DAT_100148d4 != (code *)0x0) {
    acStack_44[0] = 'Q';
    acStack_44[1] = -0x67;
    acStack_44[2] = '\0';
    acStack_44[3] = '\x10';
    (*DAT_100148d4)();
  }
  acStack_44[0] = '\0';
  acStack_44[1] = '\0';
  acStack_44[2] = '\0';
  acStack_44[3] = '\0';
  iVar1 = (**(code **)(*DAT_100148c4 + 0xc))(DAT_100148c4,&local_14,param_1 + 0x60);
  LOCK();
  DAT_100148e0 = DAT_100148e0 + -1;
  UNLOCK();
  if (DAT_100148d8 != (code *)0x0) {
    (*DAT_100148d8)();
  }
  if (iVar1 != 0) {
    uStack_20 = uStack_20 & 0xffff7fff;
    LOCK();
    DAT_100148e0 = DAT_100148e0 + 1;
    UNLOCK();
    if (DAT_100148d4 != (code *)0x0) {
      (*DAT_100148d4)();
    }
    iVar1 = (**(code **)(*DAT_100148c4 + 0xc))(DAT_100148c4,auStack_24,param_1 + 0x60,0);
    LOCK();
    DAT_100148e0 = DAT_100148e0 + -1;
    UNLOCK();
    if (DAT_100148d8 != (code *)0x0) {
      (*DAT_100148d8)();
    }
    if (iVar1 != 0) {
      if (DAT_100142b8 == '\x01') {
        __itoa(iVar1,acStack_44,10);
        OutputDebugStringA(s_Unable_to_create_sound_buffer___E_10014a88);
        OutputDebugStringA(acStack_44);
        OutputDebugStringA(&DAT_10014ab4);
      }
      return 0;
    }
  }
  DAT_100148d0 = DAT_100148d0 + 1;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return 1;
}



/* ==== FUN_10009a40 @ 10009a40 ==== 
 * signature: undefined4 __stdcall FUN_10009a40(void)
 * body: 10009a40-10009a4a
 */

uint FUN_10009a40(void)

{
  uint _Value;
  uint extraout_EAX;
  HWND hWnd;
  DWORD DVar1;
  int iVar2;
  DWORD unaff_EDI;
  
  iVar2 = DAT_100148c4;
  if (DAT_100148c4 != 0) goto LAB_10009b0e;
  _Value = (*DAT_10015e5c)(0,&DAT_100148c4,0);
  if (_Value != 0) {
    if (DAT_100142b8 == '\x01') {
      __itoa(_Value,&stack0xffffffe4,10);
      OutputDebugStringA(s_Unable_to_create_DirectSound_obj_10014ab8);
      OutputDebugStringA(&stack0xffffffe4);
      OutputDebugStringA(&DAT_10014ae8);
      _Value = extraout_EAX;
    }
    return _Value & 0xffffff00;
  }
  hWnd = DAT_100148c0;
  if (DAT_100148c0 == (HWND)0x0) {
    hWnd = GetTopWindow((HWND)0x0);
    DVar1 = GetCurrentProcessId();
    if (hWnd != (HWND)0x0) {
      do {
        GetWindowThreadProcessId(hWnd,(LPDWORD)&stack0xffffffe0);
        if (DVar1 == unaff_EDI) break;
        hWnd = GetWindow(hWnd,2);
      } while (hWnd != (HWND)0x0);
      if (hWnd != (HWND)0x0) goto LAB_10009af7;
    }
    hWnd = GetActiveWindow();
  }
LAB_10009af7:
  DAT_100148c8 = 1;
  iVar2 = _SmackSoundSetDirectSoundHWND_4((int)hWnd);
  DAT_100148cc = 1;
LAB_10009b0e:
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



/* ==== FUN_10009a4b @ 10009a4b ==== 
 * signature: undefined4 __stdcall FUN_10009a4b(void)
 * body: 10009a4b-10009b17
 */

uint FUN_10009a4b(void)

{
  undefined4 in_EAX;
  uint _Value;
  uint extraout_EAX;
  HWND hWnd;
  DWORD DVar1;
  DWORD unaff_EDI;
  bool in_ZF;
  
  if (!in_ZF) goto LAB_10009b0e;
  _Value = (*DAT_10015e5c)(0,&DAT_100148c4,0);
  if (_Value != 0) {
    if (DAT_100142b8 == '\x01') {
      __itoa(_Value,&stack0xfffffff8,10);
      OutputDebugStringA(s_Unable_to_create_DirectSound_obj_10014ab8);
      OutputDebugStringA(&stack0xfffffff8);
      OutputDebugStringA(&DAT_10014ae8);
      _Value = extraout_EAX;
    }
    return _Value & 0xffffff00;
  }
  hWnd = DAT_100148c0;
  if (DAT_100148c0 == (HWND)0x0) {
    hWnd = GetTopWindow((HWND)0x0);
    DVar1 = GetCurrentProcessId();
    if (hWnd != (HWND)0x0) {
      do {
        GetWindowThreadProcessId(hWnd,(LPDWORD)&stack0xfffffff4);
        if (DVar1 == unaff_EDI) break;
        hWnd = GetWindow(hWnd,2);
      } while (hWnd != (HWND)0x0);
      if (hWnd != (HWND)0x0) goto LAB_10009af7;
    }
    hWnd = GetActiveWindow();
  }
LAB_10009af7:
  DAT_100148c8 = 1;
  in_EAX = _SmackSoundSetDirectSoundHWND_4((int)hWnd);
  DAT_100148cc = 1;
LAB_10009b0e:
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



/* ==== FUN_10009b20 @ 10009b20 ==== 
 * signature: undefined __stdcall FUN_10009b20(int param_1)
 * body: 10009b20-10009b88
 */

void FUN_10009b20(int param_1)

{
  if (*(int *)(param_1 + 0x60) != 0) {
    LOCK();
    DAT_100148e0 = DAT_100148e0 + 1;
    UNLOCK();
    if (DAT_100148d4 != (code *)0x0) {
      (*DAT_100148d4)();
    }
    (**(code **)(**(int **)(param_1 + 0x60) + 0x48))(*(int **)(param_1 + 0x60));
    (**(code **)(**(int **)(param_1 + 0x60) + 0x34))(*(int **)(param_1 + 0x60),0);
    LOCK();
    DAT_100148e0 = DAT_100148e0 + -1;
    UNLOCK();
    if (DAT_100148d8 != (code *)0x0) {
      (*DAT_100148d8)();
    }
  }
  *(undefined4 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x7c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}



/* ==== FUN_10009b90 @ 10009b90 ==== 
 * signature: undefined __stdcall FUN_10009b90(int param_1)
 * body: 10009b90-10009bb4
 */

void FUN_10009b90(int param_1)

{
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_10009c10(param_1);
    if (DAT_100148d0 == 0) {
      FUN_10009bc0();
    }
  }
  return;
}



/* ==== FUN_10009bc0 @ 10009bc0 ==== 
 * signature: undefined __stdcall FUN_10009bc0(void)
 * body: 10009bc0-10009c0d
 */

void FUN_10009bc0(void)

{
  if ((DAT_100148c8 != 0) && (DAT_100148c4 != (int *)0x0)) {
    LOCK();
    DAT_100148e0 = DAT_100148e0 + 1;
    UNLOCK();
    if (DAT_100148d4 != (code *)0x0) {
      (*DAT_100148d4)();
    }
    (**(code **)(*DAT_100148c4 + 8))(DAT_100148c4);
    LOCK();
    DAT_100148e0 = DAT_100148e0 + -1;
    UNLOCK();
    if (DAT_100148d8 != (code *)0x0) {
      (*DAT_100148d8)();
    }
    DAT_100148c4 = (int *)0x0;
  }
  return;
}



/* ==== FUN_10009c10 @ 10009c10 ==== 
 * signature: undefined __cdecl FUN_10009c10(int param_1)
 * body: 10009c10-10009c62
 */

void __cdecl FUN_10009c10(int param_1)

{
  if (*(int *)(param_1 + 0x60) != 0) {
    LOCK();
    DAT_100148e0 = DAT_100148e0 + 1;
    UNLOCK();
    if (DAT_100148d4 != (code *)0x0) {
      (*DAT_100148d4)();
    }
    (**(code **)(**(int **)(param_1 + 0x60) + 0x48))(*(int **)(param_1 + 0x60));
    (**(code **)(**(int **)(param_1 + 0x60) + 8))(*(int **)(param_1 + 0x60));
    LOCK();
    DAT_100148e0 = DAT_100148e0 + -1;
    UNLOCK();
    if (DAT_100148d8 != (code *)0x0) {
      (*DAT_100148d8)();
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
    DAT_100148d0 = DAT_100148d0 + -1;
  }
  return;
}



/* ==== FUN_10009c70 @ 10009c70 ==== 
 * signature: undefined4 __stdcall FUN_10009c70(int param_1)
 * body: 10009c70-10009cba
 */

uint FUN_10009c70(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x60);
  if (iVar2 == 0) {
    if (DAT_100148d0 == 0) {
      uVar1 = FUN_10009a40();
      if ((char)uVar1 == '\0') {
        return uVar1 & 0xffffff00;
      }
    }
    iVar2 = FUN_100098a0(param_1);
    if (iVar2 == 0) {
      uVar1 = DAT_100148d0;
      if (DAT_100148d0 == 0) {
        uVar1 = FUN_10009bc0();
      }
      return uVar1 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



/* ==== FUN_10009cc0 @ 10009cc0 ==== 
 * signature: undefined __stdcall FUN_10009cc0(int param_1)
 * body: 10009cc0-10009d56
 */

void FUN_10009cc0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_100148dc != 0) {
    if (param_1 == DAT_100148dc) {
      DAT_100148dc = *(int *)(param_1 + 0x3c);
    }
    else {
      iVar1 = *(int *)(DAT_100148dc + 0x3c);
      iVar3 = DAT_100148dc;
      while (iVar1 != 0) {
        iVar2 = *(int *)(iVar3 + 0x3c);
        if (param_1 == iVar2) {
          *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(*(int *)(iVar3 + 0x3c) + 0x3c);
          break;
        }
        iVar3 = iVar2;
        iVar1 = *(int *)(iVar2 + 0x3c);
      }
    }
    if (DAT_100148dc == 0) {
      if (DAT_100148d4 == 0) {
        timeKillEvent(DAT_10015e60);
      }
      else {
        (*DAT_10015f74)();
      }
    }
    FUN_10009c10(param_1);
    if (DAT_100148dc == 0) {
      FUN_10009bc0();
      DAT_100148cc = 0;
    }
  }
  return;
}



/* ==== FUN_10009d60 @ 10009d60 ==== 
 * signature: undefined __stdcall FUN_10009d60(int param_1, uint param_2, uint param_3)
 * body: 10009d60-10009e1c
 */

void FUN_10009d60(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x60) != 0) {
    if (0x8000 < param_2) {
      param_2 = 0x8000;
    }
    uVar1 = 0x7f;
    if (param_3 < 0x10000) {
      uVar1 = (param_3 * 0x7f) / 0xffff;
    }
    if (uVar1 < 0x41) {
      iVar2 = 0;
      if (uVar1 < 0x40) {
        iVar2 = (int)(short)(&DAT_100148e8)[uVar1 * 2];
      }
    }
    else {
      iVar2 = -(int)*(short *)(s_Unable_to_create_DirectSound_obj_10014ab8 + uVar1 * -4 + 0x2c);
    }
    LOCK();
    DAT_100148e0 = DAT_100148e0 + 1;
    UNLOCK();
    if (DAT_100148d4 != (code *)0x0) {
      (*DAT_100148d4)();
    }
    (**(code **)(**(int **)(param_1 + 0x60) + 0x40))(*(int **)(param_1 + 0x60),iVar2);
    (**(code **)(**(int **)(param_1 + 0x60) + 0x3c))
              (*(int **)(param_1 + 0x60),
               (int)*(short *)((int)&DAT_100148e8 + ((param_2 * 0x7f & 0xffffbfff) >> 0xe)));
    LOCK();
    DAT_100148e0 = DAT_100148e0 + -1;
    UNLOCK();
    if (DAT_100148d8 != (code *)0x0) {
      (*DAT_100148d8)();
    }
  }
  return;
}



/* ==== FUN_10009e20 @ 10009e20 ==== 
 * signature: undefined __cdecl FUN_10009e20(undefined2 * param_1, int param_2, undefined2 * param_3, int param_4, uint param_5, int param_6)
 * body: 10009e20-10009e57
 */

void __cdecl
FUN_10009e20(undefined2 *param_1,int param_2,undefined2 *param_3,int param_4,uint param_5,
            int param_6)

{
  uint uVar1;
  
  do {
    uVar1 = param_5 >> 1;
    if (uVar1 != 0) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *param_1 = *param_3;
        param_3 = param_3 + 1;
        param_1 = param_1 + 1;
      }
    }
    for (uVar1 = param_5 & 1; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)param_3;
      param_3 = (undefined2 *)((int)param_3 + 1);
      param_1 = (undefined2 *)((int)param_1 + 1);
    }
    param_1 = (undefined2 *)((int)param_1 + param_2);
    param_3 = (undefined2 *)((int)param_3 + param_4);
    param_6 = param_6 + -1;
  } while (param_6 != 0);
  return;
}



/* ==== FUN_10009e58 @ 10009e58 ==== 
 * signature: undefined8 __fastcall FUN_10009e58(undefined4 param_1, undefined4 param_2, uint * param_3, int param_4, int * param_5, int param_6, uint param_7, int param_8)
 * body: 10009e58-10009fa6
 */

undefined8 __fastcall
FUN_10009e58(undefined4 param_1,undefined4 param_2,uint *param_3,int param_4,int *param_5,
            int param_6,uint param_7,int param_8)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar12;
  undefined8 uVar14;
  undefined8 uVar15;
  int local_40;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar13;
  
  uVar3 = param_4 * 2 + param_7 * -2;
  local_40 = param_8;
  uVar6 = uVar3;
  if ((DAT_10015370 < 2) && ((DAT_10015370 == 1 || (uVar4 = FUN_10012aae(), uVar4 < 2)))) {
    uVar5 = param_7 >> 2;
    uVar4 = uVar5;
    uVar6 = uVar5;
    do {
      for (; uVar7 = param_7 & 3, uVar4 != 0; uVar4 = uVar4 - 1) {
        iVar1 = *param_5;
        param_5 = param_5 + 1;
        uVar7 = (uint)CONCAT12((char)((uint)iVar1 >> 0x18),(ushort)((uint)iVar1 >> 8) >> 8);
        uVar6 = (uint)CONCAT12((char)((uint)iVar1 >> 8),(ushort)((uint)(iVar1 << 0x10) >> 8) >> 8);
        uVar7 = uVar7 << 8 | uVar7;
        uVar6 = uVar6 << 8 | uVar6;
        *param_3 = uVar6;
        param_3[1] = uVar7;
        *(uint *)(param_4 + (int)param_3) = uVar6;
        *(uint *)(param_4 + 4 + (int)param_3) = uVar7;
        param_3 = param_3 + 2;
      }
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        uVar2 = CONCAT11((char)*param_5,(char)*param_5);
        uVar6 = CONCAT22((short)(uVar6 >> 0x10),uVar2);
        param_5 = (int *)((int)param_5 + 1);
        *(undefined2 *)param_3 = uVar2;
        *(undefined2 *)(param_4 + (int)param_3) = uVar2;
        param_3 = (uint *)((int)param_3 + 2);
      }
      param_3 = (uint *)((int)param_3 + uVar3);
      param_5 = (int *)((int)param_5 + param_6);
      local_40 = local_40 + -1;
      uVar4 = uVar5;
    } while (local_40 != 0);
  }
  else {
    do {
      for (uVar4 = param_7 >> 4; uVar4 != 0; uVar4 = uVar4 - 1) {
        uVar12 = *(undefined8 *)param_5;
        uVar15 = *(undefined8 *)(param_5 + 2);
        param_5 = param_5 + 4;
        uVar11 = (undefined1)((ulonglong)uVar12 >> 0x18);
        uVar10 = (undefined1)((ulonglong)uVar12 >> 0x10);
        uVar9 = (undefined1)((ulonglong)uVar12 >> 8);
        uVar8 = CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar11,uVar11),uVar10),uVar10)
                                           ,uVar9),uVar9),CONCAT11((char)uVar12,(char)uVar12));
        uVar9 = (undefined1)((ulonglong)uVar12 >> 0x20);
        uVar10 = (undefined1)((ulonglong)uVar12 >> 0x28);
        uVar11 = (undefined1)((ulonglong)uVar12 >> 0x30);
        uVar13 = (undefined1)((ulonglong)uVar12 >> 0x38);
        uVar12 = CONCAT17(uVar13,CONCAT16(uVar13,CONCAT15(uVar11,CONCAT14(uVar11,CONCAT13(uVar10,
                                                  CONCAT12(uVar10,CONCAT11(uVar9,uVar9)))))));
        uVar11 = (undefined1)((ulonglong)uVar15 >> 0x18);
        uVar10 = (undefined1)((ulonglong)uVar15 >> 0x10);
        uVar9 = (undefined1)((ulonglong)uVar15 >> 8);
        uVar14 = CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar11,uVar11),uVar10),uVar10
                                                    ),uVar9),uVar9),
                          CONCAT11((char)uVar15,(char)uVar15));
        uVar9 = (undefined1)((ulonglong)uVar15 >> 0x20);
        uVar10 = (undefined1)((ulonglong)uVar15 >> 0x28);
        uVar11 = (undefined1)((ulonglong)uVar15 >> 0x30);
        uVar13 = (undefined1)((ulonglong)uVar15 >> 0x38);
        uVar15 = CONCAT17(uVar13,CONCAT16(uVar13,CONCAT15(uVar11,CONCAT14(uVar11,CONCAT13(uVar10,
                                                  CONCAT12(uVar10,CONCAT11(uVar9,uVar9)))))));
        *(undefined8 *)param_3 = uVar8;
        *(undefined8 *)(param_3 + 2) = uVar12;
        *(undefined8 *)(param_3 + 4) = uVar14;
        *(undefined8 *)(param_3 + 6) = uVar15;
        *(undefined8 *)(param_4 + (int)param_3) = uVar8;
        *(undefined8 *)(param_4 + 8 + (int)param_3) = uVar12;
        *(undefined8 *)(param_4 + 0x10 + (int)param_3) = uVar14;
        *(undefined8 *)(param_4 + 0x18 + (int)param_3) = uVar15;
        param_3 = param_3 + 8;
      }
      for (uVar4 = param_7 & 0xf; uVar4 != 0; uVar4 = uVar4 - 1) {
        uVar2 = CONCAT11((char)*param_5,(char)*param_5);
        uVar6 = CONCAT22((short)(uVar6 >> 0x10),uVar2);
        param_5 = (int *)((int)param_5 + 1);
        *(undefined2 *)param_3 = uVar2;
        *(undefined2 *)(param_4 + (int)param_3) = uVar2;
        param_3 = (uint *)((int)param_3 + 2);
      }
      param_3 = (uint *)((int)param_3 + uVar3);
      param_5 = (int *)((int)param_5 + param_6);
      local_40 = local_40 + -1;
    } while (local_40 != 0);
  }
  return CONCAT44(param_2,uVar6);
}



/* ==== FUN_10009fa7 @ 10009fa7 ==== 
 * signature: undefined __cdecl FUN_10009fa7(uint * param_1, int param_2, int * param_3, int param_4, uint param_5, int param_6)
 * body: 10009fa7-1000a0c0
 */

void __cdecl
FUN_10009fa7(uint *param_1,int param_2,int *param_3,int param_4,uint param_5,int param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  int local_40;
  
  local_40 = param_6;
  if ((DAT_10015370 < 2) && ((DAT_10015370 == 1 || (uVar4 = FUN_10012aae(), uVar4 < 2)))) {
    uVar4 = param_5 >> 2;
    do {
      for (; uVar5 = param_5 & 3, uVar4 != 0; uVar4 = uVar4 - 1) {
        iVar3 = *param_3;
        param_3 = param_3 + 1;
        uVar5 = (uint)CONCAT12((char)((uint)iVar3 >> 0x18),(ushort)((uint)iVar3 >> 8) >> 8);
        uVar6 = (uint)CONCAT12((char)((uint)iVar3 >> 8),(ushort)((uint)(iVar3 << 0x10) >> 8) >> 8);
        *param_1 = uVar6 << 8 | uVar6;
        param_1[1] = uVar5 << 8 | uVar5;
        param_1 = param_1 + 2;
      }
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        iVar3 = *param_3;
        param_3 = (int *)((int)param_3 + 1);
        *(ushort *)param_1 = CONCAT11((char)iVar3,(char)iVar3);
        param_1 = (uint *)((int)param_1 + 2);
      }
      param_1 = (uint *)((int)param_1 + param_2);
      param_3 = (int *)((int)param_3 + param_4);
      local_40 = local_40 + -1;
      uVar4 = param_5 >> 2;
    } while (local_40 != 0);
  }
  else {
    do {
      for (uVar4 = param_5 >> 4; uVar4 != 0; uVar4 = uVar4 - 1) {
        uVar1 = *(undefined8 *)param_3;
        uVar2 = *(undefined8 *)(param_3 + 2);
        param_3 = param_3 + 4;
        uVar9 = (undefined1)((ulonglong)uVar1 >> 0x18);
        uVar8 = (undefined1)((ulonglong)uVar1 >> 0x10);
        uVar7 = (undefined1)((ulonglong)uVar1 >> 8);
        uVar10 = (undefined1)((ulonglong)uVar1 >> 0x20);
        uVar11 = (undefined1)((ulonglong)uVar1 >> 0x28);
        uVar12 = (undefined1)((ulonglong)uVar1 >> 0x30);
        uVar13 = (undefined1)((ulonglong)uVar1 >> 0x38);
        uVar16 = (undefined1)((ulonglong)uVar2 >> 0x18);
        uVar15 = (undefined1)((ulonglong)uVar2 >> 0x10);
        uVar14 = (undefined1)((ulonglong)uVar2 >> 8);
        uVar17 = (undefined1)((ulonglong)uVar2 >> 0x20);
        uVar18 = (undefined1)((ulonglong)uVar2 >> 0x28);
        uVar19 = (undefined1)((ulonglong)uVar2 >> 0x30);
        uVar20 = (undefined1)((ulonglong)uVar2 >> 0x38);
        *(ulonglong *)param_1 =
             CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar9,uVar9),uVar8),uVar8),uVar7)
                               ,uVar7),CONCAT11((char)uVar1,(char)uVar1));
        *(ulonglong *)(param_1 + 2) =
             CONCAT17(uVar13,CONCAT16(uVar13,CONCAT15(uVar12,CONCAT14(uVar12,CONCAT13(uVar11,
                                                  CONCAT12(uVar11,CONCAT11(uVar10,uVar10)))))));
        *(ulonglong *)(param_1 + 4) =
             CONCAT62(CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(uVar16,uVar16),uVar15),uVar15),
                                        uVar14),uVar14),CONCAT11((char)uVar2,(char)uVar2));
        *(ulonglong *)(param_1 + 6) =
             CONCAT17(uVar20,CONCAT16(uVar20,CONCAT15(uVar19,CONCAT14(uVar19,CONCAT13(uVar18,
                                                  CONCAT12(uVar18,CONCAT11(uVar17,uVar17)))))));
        param_1 = param_1 + 8;
      }
      for (uVar4 = param_5 & 0xf; uVar4 != 0; uVar4 = uVar4 - 1) {
        iVar3 = *param_3;
        param_3 = (int *)((int)param_3 + 1);
        *(ushort *)param_1 = CONCAT11((char)iVar3,(char)iVar3);
        param_1 = (uint *)((int)param_1 + 2);
      }
      param_1 = (uint *)((int)param_1 + param_2);
      param_3 = (int *)((int)param_3 + param_4);
      local_40 = local_40 + -1;
    } while (local_40 != 0);
  }
  return;
}



/* ==== FUN_1000a0c1 @ 1000a0c1 ==== 
 * signature: undefined __cdecl FUN_1000a0c1(undefined2 * param_1, int param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 1000a0c1-1000a161
 */

void __cdecl
FUN_1000a0c1(undefined2 *param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int local_40;
  int local_3c;
  
  local_40 = param_6;
  pbVar4 = param_3;
  do {
    local_3c = param_5;
    uVar3 = (uint)*pbVar4 << 8;
    do {
      bVar1 = *param_3;
      param_3 = param_3 + 1;
      bVar2 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      *param_1 = CONCAT11(*(undefined1 *)((uint)CONCAT11(bVar2,bVar1) + param_7),
                          *(undefined1 *)(CONCAT31((int3)(uVar3 >> 8),bVar1) + param_7));
      uVar3 = (uint)CONCAT11(bVar2,(char)(uVar3 >> 8));
      *(undefined2 *)((int)param_1 + param_2) = CONCAT11(bVar2,*(undefined1 *)(uVar3 + param_7));
      param_1 = (undefined2 *)(((int)param_1 + param_2) - (param_2 + -2));
      local_3c = local_3c + -1;
    } while (local_3c != 0);
    pbVar4 = pbVar4 + (param_4 - param_5);
    param_1 = (undefined2 *)((int)param_1 - (param_5 * 2 + param_2 * -2));
    param_3 = pbVar4 + -param_4;
    local_40 = local_40 + -1;
  } while (local_40 != 0);
  return;
}



/* ==== FUN_1000a162 @ 1000a162 ==== 
 * signature: undefined __cdecl FUN_1000a162(undefined4 * param_1, int param_2, uint * param_3, int param_4, uint param_5, int param_6, int param_7)
 * body: 1000a162-1000a218
 */

void __cdecl
FUN_1000a162(undefined4 *param_1,int param_2,uint *param_3,int param_4,uint param_5,int param_6,
            int param_7)

{
  uint uVar1;
  uint uVar2;
  int local_40;
  
  local_40 = param_6;
  uVar2 = param_5 >> 2;
  do {
    for (; uVar1 = param_5 & 3, uVar2 != 0; uVar2 = uVar2 - 1) {
      uVar1 = *param_3;
      param_3 = param_3 + 1;
      *param_1 = CONCAT22(*(undefined2 *)(param_7 + (uVar1 >> 8 & 0xff) * 2),
                          *(undefined2 *)(param_7 + (uVar1 & 0xff) * 2));
      param_1[1] = CONCAT22(*(undefined2 *)(param_7 + (uVar1 >> 0x18) * 2),
                            *(undefined2 *)(param_7 + (uVar1 >> 0x10 & 0xff) * 2));
      param_1 = param_1 + 2;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      uVar2 = *param_3;
      param_3 = (uint *)((int)param_3 + 1);
      *(undefined2 *)param_1 = *(undefined2 *)(param_7 + (uint)(byte)uVar2 * 2);
      param_1 = (undefined4 *)((int)param_1 + 2);
    }
    param_1 = (undefined4 *)((int)param_1 + param_2);
    param_3 = (uint *)((int)param_3 + param_4);
    local_40 = local_40 + -1;
    uVar2 = param_5 >> 2;
  } while (local_40 != 0);
  return;
}



/* ==== FUN_1000a219 @ 1000a219 ==== 
 * signature: undefined __cdecl FUN_1000a219(undefined8 * param_1, int param_2, uint * param_3, int param_4, uint param_5, int param_6, int param_7)
 * body: 1000a219-1000a442
 */

void __cdecl
FUN_1000a219(undefined8 *param_1,int param_2,uint *param_3,int param_4,uint param_5,int param_6,
            int param_7)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int extraout_ECX;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int local_40;
  
  iVar4 = -(param_5 * 4 + param_2 * -2);
  local_40 = param_6;
  if ((DAT_10015370 < 2) &&
     ((DAT_10015370 == 1 || (uVar5 = FUN_10012aae(), param_2 = extraout_ECX, uVar5 < 2)))) {
    uVar5 = param_5 >> 2;
    do {
      for (; uVar3 = param_5 & 3, uVar5 != 0; uVar5 = uVar5 - 1) {
        uVar3 = *param_3;
        param_3 = param_3 + 1;
        uVar1 = *(undefined2 *)(param_7 + (uVar3 & 0xff) * 2);
        uVar2 = *(undefined2 *)(param_7 + (uVar3 >> 8 & 0xff) * 2);
        uVar7 = CONCAT22(uVar2,uVar2);
        uVar6 = CONCAT22(uVar1,uVar1);
        *(undefined4 *)param_1 = uVar6;
        *(undefined4 *)((int)param_1 + 4) = uVar7;
        *(undefined4 *)(param_2 + (int)param_1) = uVar6;
        *(undefined4 *)(param_2 + 4 + (int)param_1) = uVar7;
        puVar8 = param_1 + 1;
        uVar1 = *(undefined2 *)(param_7 + (uVar3 >> 0x10 & 0xff) * 2);
        uVar2 = *(undefined2 *)(param_7 + (uVar3 >> 0x18) * 2);
        uVar7 = CONCAT22(uVar2,uVar2);
        uVar6 = CONCAT22(uVar1,uVar1);
        *(undefined4 *)puVar8 = uVar6;
        *(undefined4 *)((int)param_1 + 0xc) = uVar7;
        *(undefined4 *)(param_2 + (int)puVar8) = uVar6;
        *(undefined4 *)(param_2 + 4 + (int)puVar8) = uVar7;
        param_1 = param_1 + 2;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        uVar1 = *(undefined2 *)(param_7 + (uint)(byte)*param_3 * 2);
        param_3 = (uint *)((int)param_3 + 1);
        uVar6 = CONCAT22(uVar1,uVar1);
        *(undefined4 *)param_1 = uVar6;
        *(undefined4 *)(param_2 + (int)param_1) = uVar6;
        param_1 = (undefined8 *)((int)param_1 + 4);
      }
      param_1 = (undefined8 *)((int)param_1 + iVar4);
      param_3 = (uint *)((int)param_3 + param_4);
      local_40 = local_40 + -1;
      uVar5 = param_5 >> 2;
    } while (local_40 != 0);
  }
  else {
    uVar5 = param_5 >> 3;
    do {
      for (; uVar3 = param_5 & 7, uVar5 != 0; uVar5 = uVar5 - 1) {
        uVar3 = *param_3;
        uVar1 = *(undefined2 *)(param_7 + (uVar3 >> 8 & 0xff) * 2);
        uVar2 = *(undefined2 *)(param_7 + (uVar3 & 0xff) * 2);
        uVar9 = CONCAT44(CONCAT22(uVar1,uVar1),CONCAT22(uVar2,uVar2));
        uVar1 = *(undefined2 *)(param_7 + (uVar3 >> 0x18) * 2);
        uVar2 = *(undefined2 *)(param_7 + (uVar3 >> 0x10 & 0xff) * 2);
        uVar10 = CONCAT44(CONCAT22(uVar1,uVar1),CONCAT22(uVar2,uVar2));
        uVar3 = param_3[1];
        param_3 = param_3 + 2;
        uVar1 = *(undefined2 *)(param_7 + (uVar3 >> 8 & 0xff) * 2);
        uVar2 = *(undefined2 *)(param_7 + (uVar3 & 0xff) * 2);
        uVar11 = CONCAT44(CONCAT22(uVar1,uVar1),CONCAT22(uVar2,uVar2));
        uVar1 = *(undefined2 *)(param_7 + (uVar3 >> 0x18) * 2);
        uVar2 = *(undefined2 *)(param_7 + (uVar3 >> 0x10 & 0xff) * 2);
        uVar12 = CONCAT44(CONCAT22(uVar1,uVar1),CONCAT22(uVar2,uVar2));
        *param_1 = uVar9;
        param_1[1] = uVar10;
        param_1[2] = uVar11;
        param_1[3] = uVar12;
        *(undefined8 *)(param_2 + (int)param_1) = uVar9;
        *(undefined8 *)(param_2 + 8 + (int)param_1) = uVar10;
        *(undefined8 *)(param_2 + 0x10 + (int)param_1) = uVar11;
        *(undefined8 *)(param_2 + 0x18 + (int)param_1) = uVar12;
        param_1 = param_1 + 4;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        uVar1 = *(undefined2 *)(param_7 + (uint)(byte)*param_3 * 2);
        param_3 = (uint *)((int)param_3 + 1);
        uVar6 = CONCAT22(uVar1,uVar1);
        *(undefined4 *)param_1 = uVar6;
        *(undefined4 *)(param_2 + (int)param_1) = uVar6;
        param_1 = (undefined8 *)((int)param_1 + 4);
      }
      param_1 = (undefined8 *)((int)param_1 + iVar4);
      param_3 = (uint *)((int)param_3 + param_4);
      local_40 = local_40 + -1;
      uVar5 = param_5 >> 3;
    } while (local_40 != 0);
  }
  return;
}



/* ==== FUN_1000a443 @ 1000a443 ==== 
 * signature: undefined8 __fastcall FUN_1000a443(undefined4 param_1, int param_2, undefined8 * param_3, int param_4, uint * param_5, int param_6, uint param_7, uint param_8, int param_9)
 * body: 1000a443-1000a5b2
 */

undefined8 __fastcall
FUN_1000a443(undefined4 param_1,int param_2,undefined8 *param_3,int param_4,uint *param_5,
            int param_6,uint param_7,uint param_8,int param_9)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  uint local_40;
  
  uVar6 = param_7 >> 2;
  local_40 = param_8;
  uVar5 = uVar6;
  if (DAT_10015370 < 2) {
    iVar7 = param_2;
    if (DAT_10015370 != 1) {
      uVar8 = FUN_10012aae();
      iVar7 = (int)((ulonglong)uVar8 >> 0x20);
      if (1 < (uint)uVar8) goto joined_r0x1000a533;
    }
    do {
      for (; uVar4 = param_7 & 3, uVar5 != 0; uVar5 = uVar5 - 1) {
        uVar4 = *param_5;
        param_5 = param_5 + 1;
        uVar1 = *(undefined2 *)(param_9 + (uVar4 & 0xff) * 2);
        uVar2 = *(undefined2 *)(param_9 + (uVar4 >> 8 & 0xff) * 2);
        *(uint *)param_3 = CONCAT22(uVar1,uVar1);
        *(uint *)((int)param_3 + 4) = CONCAT22(uVar2,uVar2);
        uVar1 = *(undefined2 *)(param_9 + (uVar4 >> 0x10 & 0xff) * 2);
        uVar2 = *(undefined2 *)(param_9 + (uVar4 >> 0x18) * 2);
        param_8 = 0;
        *(uint *)(param_3 + 1) = CONCAT22(uVar1,uVar1);
        *(uint *)((int)param_3 + 0xc) = CONCAT22(uVar2,uVar2);
        param_3 = param_3 + 2;
        iVar7 = 0;
      }
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),(char)*param_5);
        uVar1 = *(undefined2 *)(param_9 + iVar7 * 2);
        param_8 = CONCAT22((short)(param_8 >> 0x10),uVar1);
        param_5 = (uint *)((int)param_5 + 1);
        *(uint *)param_3 = CONCAT22(uVar1,uVar1);
        param_3 = (undefined8 *)((int)param_3 + 4);
      }
      param_3 = (undefined8 *)((int)param_3 + param_4);
      param_5 = (uint *)((int)param_5 + param_6);
      local_40 = local_40 - 1;
      uVar5 = uVar6;
    } while (local_40 != 0);
  }
  else {
joined_r0x1000a533:
    do {
      for (; uVar4 = param_7 & 3, uVar5 != 0; uVar5 = uVar5 - 1) {
        uVar4 = *param_5;
        param_5 = param_5 + 1;
        uVar1 = *(undefined2 *)(param_9 + (uVar4 >> 8 & 0xff) * 2);
        param_8 = uVar4 >> 0x10;
        uVar2 = *(undefined2 *)(param_9 + (uVar4 & 0xff) * 2);
        uVar3 = *(undefined2 *)(param_9 + (uVar4 >> 0x18) * 2);
        *param_3 = CONCAT44(CONCAT22(uVar1,uVar1),CONCAT22(uVar2,uVar2));
        uVar1 = *(undefined2 *)(param_9 + (uVar4 >> 0x10 & 0xff) * 2);
        param_3[1] = CONCAT44(CONCAT22(uVar3,uVar3),CONCAT22(uVar1,uVar1));
        param_3 = param_3 + 2;
      }
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        uVar1 = *(undefined2 *)(param_9 + (uint)(byte)*param_5 * 2);
        param_8 = CONCAT22((short)(param_8 >> 0x10),uVar1);
        param_5 = (uint *)((int)param_5 + 1);
        *(uint *)param_3 = CONCAT22(uVar1,uVar1);
        param_3 = (undefined8 *)((int)param_3 + 4);
      }
      param_3 = (undefined8 *)((int)param_3 + param_4);
      param_5 = (uint *)((int)param_5 + param_6);
      local_40 = local_40 - 1;
      uVar5 = uVar6;
    } while (local_40 != 0);
  }
  return CONCAT44(param_2,param_8);
}



/* ==== FUN_1000a5b3 @ 1000a5b3 ==== 
 * signature: undefined __cdecl FUN_1000a5b3(uint * param_1, int param_2, byte * param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 1000a5b3-1000a669
 */

void __cdecl
FUN_1000a5b3(uint *param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,int param_7
            )

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  byte *pbVar5;
  int local_40;
  int local_3c;
  
  local_40 = param_6;
  pbVar5 = param_3;
  do {
    local_3c = param_5;
    uVar4 = (uint)*pbVar5 << 8;
    do {
      bVar1 = *param_3;
      param_3 = param_3 + 1;
      uVar3 = *(ushort *)(param_7 + CONCAT31((int3)(uVar4 >> 8),bVar1) * 2);
      bVar2 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      *param_1 = (uint)uVar3 |
                 CONCAT22(uVar3,*(undefined2 *)(param_7 + (uint)CONCAT11(bVar2,bVar1) * 2)) << 0x10;
      uVar3 = *(ushort *)(param_7 + (uint)CONCAT11(bVar2,(char)(uVar4 >> 8)) * 2);
      uVar4 = (uint)CONCAT11(bVar2,bVar2);
      *(uint *)((int)param_1 + param_2) =
           (uint)uVar3 | CONCAT22(uVar3,*(undefined2 *)(param_7 + uVar4 * 2)) << 0x10;
      param_1 = (uint *)(((int)param_1 + param_2) - (param_2 + -4));
      local_3c = local_3c + -1;
    } while (local_3c != 0);
    pbVar5 = pbVar5 + (param_4 - param_5);
    param_1 = (uint *)((int)param_1 - (param_5 * 4 + param_2 * -2));
    param_3 = pbVar5 + -param_4;
    local_40 = local_40 + -1;
  } while (local_40 != 0);
  return;
}



/* ==== FUN_1000a66a @ 1000a66a ==== 
 * signature: undefined __cdecl FUN_1000a66a(ulonglong * param_1, int param_2, ulonglong * param_3, int param_4, uint param_5, int param_6, char param_7)
 * body: 1000a66a-1000a70f
 */

void __cdecl
FUN_1000a66a(ulonglong *param_1,int param_2,ulonglong *param_3,int param_4,uint param_5,int param_6,
            char param_7)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  if (DAT_10015370 < 2) {
    uVar2 = param_5;
    if (DAT_10015370 == 1) goto LAB_1000a69a;
    uVar4 = FUN_10012aae();
    param_5 = (uint)((ulonglong)uVar4 >> 0x20);
    uVar2 = param_5;
    if ((uint)uVar4 < 2) goto LAB_1000a69a;
  }
  uVar2 = param_5;
  if (7 < (int)param_5) {
    do {
      uVar2 = param_5 >> 3;
      do {
        uVar1 = *param_3;
        param_3 = param_3 + 1;
        uVar3 = CONCAT17(-((char)(uVar1 >> 0x38) == param_7),
                         CONCAT16(-((char)(uVar1 >> 0x30) == param_7),
                                  CONCAT15(-((char)(uVar1 >> 0x28) == param_7),
                                           CONCAT14(-((char)(uVar1 >> 0x20) == param_7),
                                                    CONCAT13(-((char)(uVar1 >> 0x18) == param_7),
                                                             CONCAT12(-((char)(uVar1 >> 0x10) ==
                                                                       param_7),
                                                                      CONCAT11(-((char)(uVar1 >> 8)
                                                                                == param_7),
                                                                               -((char)uVar1 ==
                                                                                param_7))))))));
        *param_1 = ~uVar3 & uVar1 | *param_1 & uVar3;
        param_1 = param_1 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      for (uVar2 = param_5 & 7; uVar2 != 0; uVar2 = uVar2 - 1) {
        uVar1 = *param_3;
        param_3 = (ulonglong *)((int)param_3 + 1);
        if ((char)uVar1 != param_7) {
          *(char *)param_1 = (char)uVar1;
        }
        param_1 = (ulonglong *)((int)param_1 + 1);
      }
      param_1 = (ulonglong *)((int)param_1 + param_2);
      param_3 = (ulonglong *)((int)param_3 + param_4);
      param_6 = param_6 + -1;
    } while (param_6 != 0);
    return;
  }
LAB_1000a69a:
  do {
    do {
      uVar1 = *param_3;
      param_3 = (ulonglong *)((int)param_3 + 1);
      if ((char)uVar1 != param_7) {
        *(char *)param_1 = (char)uVar1;
      }
      param_1 = (ulonglong *)((int)param_1 + 1);
      param_5 = param_5 - 1;
    } while (param_5 != 0);
    param_1 = (ulonglong *)((int)param_1 + param_2);
    param_3 = (ulonglong *)((int)param_3 + param_4);
    param_6 = param_6 + -1;
    param_5 = uVar2;
  } while (param_6 != 0);
  return;
}



/* ==== FUN_1000a710 @ 1000a710 ==== 
 * signature: undefined __cdecl FUN_1000a710(ulonglong * param_1, int param_2, ulonglong * param_3, int param_4, uint param_5, int param_6, char param_7, ulonglong * param_8)
 * body: 1000a710-1000a7dd
 */

void __cdecl
FUN_1000a710(ulonglong *param_1,int param_2,ulonglong *param_3,int param_4,uint param_5,int param_6,
            char param_7,ulonglong *param_8)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char cVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  int local_54;
  
  local_54 = param_6;
  if (DAT_10015370 < 2) {
    uVar4 = param_5;
    if (DAT_10015370 == 1) goto LAB_1000a753;
    uVar6 = FUN_10012aae();
    param_5 = (uint)((ulonglong)uVar6 >> 0x20);
    uVar4 = param_5;
    if ((uint)uVar6 < 2) goto LAB_1000a753;
  }
  uVar4 = param_5;
  if (7 < (int)param_5) {
    do {
      uVar4 = param_5 >> 3;
      do {
        uVar1 = *param_3;
        uVar2 = *param_8;
        uVar5 = CONCAT17(-(param_7 == (char)(uVar1 >> 0x38)),
                         CONCAT16(-(param_7 == (char)(uVar1 >> 0x30)),
                                  CONCAT15(-(param_7 == (char)(uVar1 >> 0x28)),
                                           CONCAT14(-(param_7 == (char)(uVar1 >> 0x20)),
                                                    CONCAT13(-(param_7 == (char)(uVar1 >> 0x18)),
                                                             CONCAT12(-(param_7 ==
                                                                       (char)(uVar1 >> 0x10)),
                                                                      CONCAT11(-(param_7 ==
                                                                                (char)(uVar1 >> 8)),
                                                                               -(param_7 ==
                                                                                (char)uVar1))))))));
        param_3 = param_3 + 1;
        param_8 = param_8 + 1;
        *param_1 = ~uVar5 & uVar1 | uVar2 & uVar5;
        param_1 = param_1 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      for (uVar4 = param_5 & 7; uVar4 != 0; uVar4 = uVar4 - 1) {
        cVar3 = (char)*param_3;
        param_3 = (ulonglong *)((int)param_3 + 1);
        if (cVar3 == param_7) {
          cVar3 = (char)*param_8;
        }
        *(char *)param_1 = cVar3;
        param_8 = (ulonglong *)((int)param_8 + 1);
        param_1 = (ulonglong *)((int)param_1 + 1);
      }
      param_1 = (ulonglong *)((int)param_1 + param_2);
      param_3 = (ulonglong *)((int)param_3 + param_4);
      param_8 = (ulonglong *)((int)param_8 + param_4);
      local_54 = local_54 + -1;
    } while (local_54 != 0);
    return;
  }
LAB_1000a753:
  do {
    do {
      cVar3 = (char)*param_3;
      if (cVar3 == param_7) {
        cVar3 = (char)*param_8;
      }
      *(char *)param_1 = cVar3;
      param_3 = (ulonglong *)((int)param_3 + 1);
      param_8 = (ulonglong *)((int)param_8 + 1);
      param_1 = (ulonglong *)((int)param_1 + 1);
      param_5 = param_5 - 1;
    } while (param_5 != 0);
    param_1 = (ulonglong *)((int)param_1 + param_2);
    param_3 = (ulonglong *)((int)param_3 + param_4);
    param_8 = (ulonglong *)((int)param_8 + param_4);
    local_54 = local_54 + -1;
    param_5 = uVar4;
  } while (local_54 != 0);
  return;
}



/* ==== FUN_1000a7de @ 1000a7de ==== 
 * signature: undefined __cdecl FUN_1000a7de(ulonglong * param_1, int param_2, ulonglong * param_3, int param_4, uint param_5, int param_6, char param_7, char * param_8)
 * body: 1000a7de-1000a8a7
 */

void __cdecl
FUN_1000a7de(ulonglong *param_1,int param_2,ulonglong *param_3,int param_4,uint param_5,int param_6,
            char param_7,char *param_8)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  int local_54;
  
  local_54 = param_6;
  if (DAT_10015370 < 2) {
    uVar2 = param_5;
    if (DAT_10015370 == 1) goto LAB_1000a821;
    uVar4 = FUN_10012aae();
    param_5 = (uint)((ulonglong)uVar4 >> 0x20);
    uVar2 = param_5;
    if ((uint)uVar4 < 2) goto LAB_1000a821;
  }
  uVar2 = param_5;
  if (7 < (int)param_5) {
    do {
      uVar2 = param_5 >> 3;
      do {
        uVar4 = *(undefined8 *)param_8;
        uVar1 = *param_3;
        uVar3 = CONCAT17(-((char)((ulonglong)uVar4 >> 0x38) == param_7),
                         CONCAT16(-((char)((ulonglong)uVar4 >> 0x30) == param_7),
                                  CONCAT15(-((char)((ulonglong)uVar4 >> 0x28) == param_7),
                                           CONCAT14(-((char)((ulonglong)uVar4 >> 0x20) == param_7),
                                                    CONCAT13(-((char)((ulonglong)uVar4 >> 0x18) ==
                                                              param_7),
                                                             CONCAT12(-((char)((ulonglong)uVar4 >>
                                                                              0x10) == param_7),
                                                                      CONCAT11(-((char)((ulonglong)
                                                                                        uVar4 >> 8)
                                                                                == param_7),
                                                                               -((char)uVar4 ==
                                                                                param_7))))))));
        param_3 = param_3 + 1;
        param_8 = param_8 + 8;
        *param_1 = ~uVar3 & uVar1 | *param_1 & uVar3;
        param_1 = param_1 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      for (uVar2 = param_5 & 7; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (*param_8 != param_7) {
          *(char *)param_1 = (char)*param_3;
        }
        param_3 = (ulonglong *)((int)param_3 + 1);
        param_8 = param_8 + 1;
        param_1 = (ulonglong *)((int)param_1 + 1);
      }
      param_1 = (ulonglong *)((int)param_1 + param_2);
      param_3 = (ulonglong *)((int)param_3 + param_4);
      param_8 = param_8 + param_4;
      local_54 = local_54 + -1;
    } while (local_54 != 0);
    return;
  }
LAB_1000a821:
  do {
    do {
      if (*param_8 != param_7) {
        *(char *)param_1 = (char)*param_3;
      }
      param_3 = (ulonglong *)((int)param_3 + 1);
      param_8 = param_8 + 1;
      param_1 = (ulonglong *)((int)param_1 + 1);
      param_5 = param_5 - 1;
    } while (param_5 != 0);
    param_1 = (ulonglong *)((int)param_1 + param_2);
    param_3 = (ulonglong *)((int)param_3 + param_4);
    param_8 = param_8 + param_4;
    local_54 = local_54 + -1;
    param_5 = uVar2;
  } while (local_54 != 0);
  return;
}



/* ==== FUN_1000a8a8 @ 1000a8a8 ==== 
 * signature: undefined __cdecl FUN_1000a8a8(undefined2 * param_1, int param_2)
 * body: 1000a8a8-1000a911
 */

void __cdecl FUN_1000a8a8(undefined2 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  do {
    uVar3 = 0;
    do {
      uVar1 = (*(uint *)(uVar3 + param_2) & 0xfefefe) + (*(uint *)(uVar2 + param_2) & 0xfefefe);
      uVar3 = uVar3 + 3;
      *param_1 = (short)(CONCAT22((ushort)(byte)((((uVar1 >> 9 & 0xff) >> 3) << 0x1b) >> 0x1b) |
                                  (ushort)(((uVar1 >> 4 & 0x1f) << 0x15) >> 0x10),
                                  (ushort)(uVar1 >> 0x14) << 0xb) >> 0xb);
      param_1 = param_1 + 1;
    } while (uVar3 < 0x300);
    uVar2 = uVar2 + 3;
  } while (uVar2 < 0x300);
  return;
}



/* ==== FUN_1000a912 @ 1000a912 ==== 
 * signature: undefined __cdecl FUN_1000a912(undefined2 * param_1, int param_2)
 * body: 1000a912-1000a976
 */

void __cdecl FUN_1000a912(undefined2 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  do {
    uVar3 = 0;
    do {
      uVar1 = (*(uint *)(uVar3 + param_2) & 0xfefefe) + (*(uint *)(uVar2 + param_2) & 0xfefefe);
      uVar3 = uVar3 + 3;
      *param_1 = (short)(CONCAT22((ushort)(byte)((((uVar1 >> 9 & 0xff) >> 2) << 0x1a) >> 0x1a) |
                                  (ushort)(((uVar1 >> 4 & 0x1f) << 0x16) >> 0x10),
                                  (ushort)(uVar1 >> 0x13) << 10) >> 0xb);
      param_1 = param_1 + 1;
    } while (uVar3 < 0x300);
    uVar2 = uVar2 + 3;
  } while (uVar2 < 0x300);
  return;
}



/* ==== _SmackBlitOpen@4 @ 1000a980 ==== 
 * signature: uint * __stdcall _SmackBlitOpen@4(uint param_1)
 * body: 1000a980-1000aa44
 */

uint * _SmackBlitOpen_4(uint param_1)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  byte bVar5;
  
                    /* 0xa980  7  _SmackBlitOpen@4 */
  iVar1 = 0x100;
  bVar5 = (param_1 & 0xc0000000) != 0;
  if ((bool)bVar5) {
    iVar1 = 0x300;
  }
  if ((param_1 & 4) != 0) {
    bVar5 = bVar5 | 2;
    iVar1 = iVar1 + (2 - (uint)(bVar5 == 0)) * 0x10000;
  }
  if (bVar5 != 0) {
    iVar1 = iVar1 + 0x300;
  }
  puVar2 = (uint *)radmalloc(iVar1);
  if (puVar2 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puVar3 = puVar2;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *puVar2 = param_1;
  if (bVar5 == 1) {
    puVar2[4] = (uint)(puVar2 + 0x40);
    puVar2[1] = (uint)(puVar2 + 0xc0);
  }
  else {
    if (bVar5 == 2) {
      puVar3 = puVar2 + 0x40;
    }
    else {
      if (bVar5 != 3) goto LAB_1000aa29;
      puVar2[4] = (uint)(puVar2 + 0x40);
      puVar3 = puVar2 + 0xc0;
    }
    puVar2[1] = (uint)puVar3;
    puVar2[3] = (uint)(puVar3 + 0xc0);
  }
LAB_1000aa29:
  uVar4 = FUN_1000aa50(param_1);
  puVar2[5] = uVar4;
  puVar2[10] = 1;
  return puVar2;
}



/* ==== FUN_1000aa50 @ 1000aa50 ==== 
 * signature: int __cdecl FUN_1000aa50(uint param_1)
 * body: 1000aa50-1000aa7b
 */

int __cdecl FUN_1000aa50(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_1 & 0xc0000000) != 0) {
    iVar1 = 6;
  }
  if ((param_1 & 4) != 0) {
    return iVar1 + 3;
  }
  if ((param_1 & 8) != 0) {
    return iVar1 + 2;
  }
  if ((param_1 & 2) != 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}



/* ==== FUN_1000aa80 @ 1000aa80 ==== 
 * signature: int __cdecl FUN_1000aa80(ushort * param_1, ushort * param_2)
 * body: 1000aa80-1000aa94
 */

int __cdecl FUN_1000aa80(ushort *param_1,ushort *param_2)

{
  return (uint)*param_1 - (uint)*param_2;
}



/* ==== FUN_1000aaa0 @ 1000aaa0 ==== 
 * signature: undefined __cdecl FUN_1000aaa0(undefined1 * param_1, byte * param_2)
 * body: 1000aaa0-1000acbf
 */

void __cdecl FUN_1000aaa0(undefined1 *param_1,byte *param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  undefined1 *puVar13;
  int iVar14;
  byte *pbVar15;
  byte *local_22c;
  int local_228;
  int local_224;
  int local_218;
  short sStack_202;
  byte local_200 [512];
  
  iVar3 = 0;
  pbVar5 = param_2;
  do {
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 3;
    sVar2 = (short)iVar3;
    iVar3 = iVar3 + 1;
    (&sStack_202)[iVar3] = (ushort)bVar1 * 0x100 + sVar2;
  } while (iVar3 < 0x100);
  FUN_1000bd40(local_200,0x100,2,FUN_1000aa80);
  local_224 = 0;
  local_22c = param_2;
  local_228 = 0;
  do {
    pbVar5 = local_22c + 3;
    iVar3 = local_224;
    while (iVar3 = iVar3 + 1, iVar3 < 0x100) {
      pbVar10 = pbVar5 + 1;
      uVar4 = ((uint)*pbVar5 + (uint)*local_22c) / 2;
      pbVar11 = pbVar5 + 2;
      pbVar5 = pbVar5 + 3;
      iVar12 = 0x40000;
      iVar14 = 0;
      do {
        pbVar15 = param_2 + (uint)local_200[iVar14 * 2] * 3;
        iVar6 = uVar4 - *pbVar15;
        iVar6 = iVar6 * iVar6;
        if (iVar6 < iVar12) {
          iVar7 = ((uint)*pbVar10 + (uint)local_22c[1]) / 2 - (uint)pbVar15[1];
          iVar8 = ((uint)*pbVar11 + (uint)local_22c[2]) / 2 - (uint)pbVar15[2];
          iVar6 = iVar6 + iVar7 * iVar7 + iVar8 * iVar8;
          if (iVar6 < iVar12) {
            iVar12 = iVar6;
            local_218 = iVar14;
          }
        }
        else if (uVar4 <= *pbVar15) break;
        iVar14 = iVar14 + 1;
      } while (iVar14 < 0x100);
      param_1[local_228 + iVar3] = local_200[local_218 * 2];
    }
    local_228 = local_228 + 0x100;
    local_224 = local_224 + 1;
    local_22c = local_22c + 3;
    if (0xffff < local_228) {
      iVar12 = 0;
      iVar3 = 0;
      puVar9 = param_1;
      do {
        iVar14 = iVar3 + 1;
        *puVar9 = (char)iVar3;
        if (iVar14 < 0x100) {
          puVar13 = param_1 + iVar14 * 0x100 + iVar3;
          iVar3 = iVar14;
          do {
            iVar6 = iVar3 + 1;
            *puVar13 = param_1[iVar12 + iVar3];
            puVar13 = puVar13 + 0x100;
            iVar3 = iVar6;
          } while (iVar6 < 0x100);
        }
        iVar12 = iVar12 + 0x100;
        puVar9 = puVar9 + 0x101;
        iVar3 = iVar14;
      } while (iVar12 < 0x10000);
      return;
    }
  } while( true );
}



/* ==== _SmackBlitSetPalette@12 @ 1000acc0 ==== 
 * signature: undefined __stdcall _SmackBlitSetPalette@12(uint * param_1, int param_2, uint param_3)
 * body: 1000acc0-1000adb3
 */

void _SmackBlitSetPalette_12(uint *param_1,int param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  bool bVar8;
  int local_308;
  int local_304;
  char local_300 [768];
  
                    /* 0xacc0  9  _SmackBlitSetPalette@12 */
  if (param_1[1] != 0) {
    iVar5 = 0;
    iVar2 = 1;
    iVar3 = 2;
    local_308 = 3;
    if (((param_3 & 4) != 0) && (local_308 = 4, (param_3 & 8) != 0)) {
      iVar5 = 1;
      iVar2 = 2;
      iVar3 = 3;
    }
    iVar4 = iVar3;
    if ((param_3 & 2) != 0) {
      iVar4 = iVar5;
      iVar5 = iVar3;
    }
    if ((param_3 & 1) != 0) {
      iVar5 = iVar5 * 2;
      iVar2 = iVar2 * 2;
      iVar4 = iVar4 * 2;
      local_308 = local_308 * 2;
    }
    local_304 = 0x100;
    pcVar1 = local_300;
    do {
      *pcVar1 = *(char *)(param_2 + iVar5);
      pcVar1[1] = *(char *)(param_2 + iVar2);
      pcVar1[2] = *(char *)(param_2 + iVar4);
      param_2 = param_2 + local_308;
      local_304 = local_304 + -1;
      pcVar1 = pcVar1 + 3;
    } while (local_304 != 0);
    iVar5 = 0x300;
    bVar8 = true;
    pcVar1 = local_300;
    pcVar6 = (char *)param_1[1];
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar8 = *pcVar1 == *pcVar6;
      pcVar1 = pcVar1 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar8);
    if ((!bVar8) || (param_1[10] != 0)) {
      param_1[6] = param_1[6] + 1;
      pcVar1 = local_300;
      puVar7 = (undefined4 *)param_1[1];
      for (iVar5 = 0xc0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *(undefined4 *)pcVar1;
        pcVar1 = pcVar1 + 4;
        puVar7 = puVar7 + 1;
      }
      FUN_1000adc0(param_1);
      param_1[10] = 0;
    }
  }
  return;
}



/* ==== FUN_1000adc0 @ 1000adc0 ==== 
 * signature: undefined __cdecl FUN_1000adc0(uint * param_1)
 * body: 1000adc0-1000aea3
 */

void __cdecl FUN_1000adc0(uint *param_1)

{
  uint uVar1;
  
  if ((5 < param_1[5]) && (param_1[6] != param_1[7])) {
    if ((*param_1 & 0xc0000000) == 0xc0000000) {
      FUN_10012a75((undefined2 *)param_1[4],(uint *)param_1[1]);
    }
    else if ((*param_1 & 0xc0000000) == 0x80000000) {
      FUN_10012a37((undefined2 *)param_1[4],(uint *)param_1[1]);
    }
    param_1[7] = param_1[6];
  }
  uVar1 = param_1[5];
  if (uVar1 == 9) {
    if (param_1[9] == 8) goto LAB_1000ae46;
  }
  else if (uVar1 != 3) {
    return;
  }
  if (((uVar1 != 3) || (param_1[9] != 0x10)) && (param_1[6] == param_1[8])) {
    return;
  }
LAB_1000ae46:
  _SmackSoundCheck_0();
  if ((*param_1 & 0xc0000000) == 0xc0000000) {
    FUN_1000a912((undefined2 *)param_1[3],param_1[1]);
  }
  else if ((*param_1 & 0xc0000000) == 0x80000000) {
    FUN_1000a8a8((undefined2 *)param_1[3],(int)param_1[1]);
  }
  else {
    FUN_1000aaa0((undefined1 *)param_1[3],(byte *)param_1[1]);
  }
  _SmackSoundCheck_0();
  param_1[8] = param_1[6];
  param_1[9] = (-(uint)(param_1[5] < 6) & 0xfffffff8) + 0x10;
  return;
}



/* ==== _SmackBlitSetFlags@8 @ 1000aeb0 ==== 
 * signature: undefined4 __stdcall _SmackBlitSetFlags@8(uint * param_1, uint param_2)
 * body: 1000aeb0-1000af07
 */

undefined4 _SmackBlitSetFlags_8(uint *param_1,uint param_2)

{
  uint uVar1;
  
                    /* 0xaeb0  8  _SmackBlitSetFlags@8 */
  if (((param_2 & 0xc0000000) != 0) && (param_1[4] == 0)) {
    return 0;
  }
  if (((param_2 & 4) != 0) && (param_1[3] == 0)) {
    return 0;
  }
  uVar1 = FUN_1000aa50(param_2);
  param_1[5] = uVar1;
  *param_1 = param_2;
  FUN_1000adc0(param_1);
  return 1;
}



/* ==== _SmackBlitString@8 @ 1000af10 ==== 
 * signature: char * __stdcall _SmackBlitString@8(int param_1, char * param_2)
 * body: 1000af10-1000b083
 */

char * _SmackBlitString_8(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int local_4;
  
                    /* 0xaf10  10  _SmackBlitString@8 */
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 0:
    *(undefined4 *)param_2 = DAT_10015380;
    local_4 = 0;
    *(undefined4 *)(param_2 + 4) = DAT_10015384;
    param_2[8] = DAT_10015388;
    break;
  case 1:
    *(undefined4 *)param_2 = DAT_1001538c;
    local_4 = 1;
    *(undefined4 *)(param_2 + 4) = DAT_10015390;
    param_2[8] = DAT_10015394;
    break;
  case 2:
    pcVar3 = s_8_bit_2x_Interlaced_10015398;
    pcVar4 = param_2;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar4 = pcVar4 + 4;
    }
    local_4 = 1;
    break;
  case 3:
    *(undefined4 *)param_2 = s_8_bit_2x_Smoothing_100153ac._0_4_;
    *(undefined4 *)(param_2 + 4) = s_8_bit_2x_Smoothing_100153ac._4_4_;
    *(undefined4 *)(param_2 + 8) = s_8_bit_2x_Smoothing_100153ac._8_4_;
    *(undefined4 *)(param_2 + 0xc) = s_8_bit_2x_Smoothing_100153ac._12_4_;
    local_4 = 0;
    *(undefined2 *)(param_2 + 0x10) = s_8_bit_2x_Smoothing_100153ac._16_2_;
    param_2[0x12] = s_8_bit_2x_Smoothing_100153ac[0x12];
    break;
  default:
    break;
  case 6:
    *(undefined4 *)param_2 = DAT_100153c0;
    local_4 = 0;
    *(undefined4 *)(param_2 + 4) = DAT_100153c4;
    *(undefined2 *)(param_2 + 8) = DAT_100153c8;
    break;
  case 7:
    *(undefined4 *)param_2 = DAT_100153cc;
    local_4 = 1;
    *(undefined4 *)(param_2 + 4) = DAT_100153d0;
    *(undefined2 *)(param_2 + 8) = DAT_100153d4;
    break;
  case 8:
    pcVar3 = s_16_bit_2x_Interlaced_100153d8;
    pcVar4 = param_2;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar4 = pcVar4 + 4;
    }
    *pcVar4 = *pcVar3;
    local_4 = 1;
    break;
  case 9:
    pcVar3 = s_16_bit_2x_Smoothing_100153f0;
    pcVar4 = param_2;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar4 = pcVar4 + 4;
    }
    local_4 = 0;
  }
  if ((local_4 != 0) && (iVar2 = _SmackUseMMX_4(2), iVar2 != 0)) {
    iVar2 = -1;
    pcVar3 = param_2;
    do {
      pcVar4 = pcVar3;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      pcVar4 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar4;
    } while (cVar1 != '\0');
    *(undefined4 *)(pcVar4 + -1) = s_using_MMX_10015404._0_4_;
    *(undefined4 *)(pcVar4 + 3) = s_using_MMX_10015404._4_4_;
    *(undefined2 *)(pcVar4 + 7) = s_using_MMX_10015404._8_2_;
    pcVar4[9] = s_using_MMX_10015404[10];
  }
  return param_2;
}



/* ==== _SmackBlit@44 @ 1000b0b0 ==== 
 * signature: int __stdcall _SmackBlit@44(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, uint param_10, uint param_11)
 * body: 1000b0b0-1000b32e
 */

int _SmackBlit_44(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,uint param_10,uint param_11)

{
  int in_EAX;
  int iVar1;
  undefined8 uVar2;
  
                    /* 0xb0b0  2  _SmackBlit@44 */
  if ((param_10 != 0) && (param_11 != 0)) {
    in_EAX = param_1;
    switch(*(undefined4 *)(param_1 + 0x14)) {
    case 0:
      iVar1 = FUN_10009e20((undefined2 *)(param_5 * param_3 + param_4 + param_2),param_3 - param_10,
                           (undefined2 *)(param_9 * param_7 + param_8 + param_6),param_7 - param_10,
                           param_10,param_11);
      return iVar1;
    case 1:
      iVar1 = param_2 + (param_5 * param_3 + param_4) * 2;
      uVar2 = FUN_10009e58(iVar1,param_2,(uint *)iVar1,param_3,
                           (int *)(param_9 * param_7 + param_8 + param_6),param_7 - param_10,
                           param_10,param_11);
      return (int)uVar2;
    case 2:
      iVar1 = FUN_10009fa7((uint *)(param_2 + (param_5 * param_3 + param_4) * 2),
                           (param_3 - param_10) * 2,(int *)(param_9 * param_7 + param_8 + param_6),
                           param_7 - param_10,param_10,param_11);
      return iVar1;
    case 3:
      iVar1 = FUN_1000a0c1((undefined2 *)(param_2 + (param_5 * param_3 + param_4) * 2),param_3,
                           (byte *)(param_9 * param_7 + param_8 + param_6),param_7,param_10,param_11
                           ,*(int *)(param_1 + 0xc));
      return iVar1;
    case 6:
      iVar1 = FUN_1000a162((undefined4 *)(param_5 * param_3 + param_4 * 2 + param_2),
                           param_3 + param_10 * -2,(uint *)(param_9 * param_7 + param_8 + param_6),
                           param_7 - param_10,param_10,param_11,*(int *)(param_1 + 0x10));
      return iVar1;
    case 7:
      iVar1 = FUN_1000a219((undefined8 *)(param_2 + (param_5 * param_3 + param_4 * 2) * 2),param_3,
                           (uint *)(param_9 * param_7 + param_8 + param_6),param_7 - param_10,
                           param_10,param_11,*(int *)(param_1 + 0x10));
      return iVar1;
    case 8:
      iVar1 = param_5 * param_3 + param_4 * 2;
      uVar2 = FUN_1000a443(param_4,iVar1,(undefined8 *)(param_2 + iVar1 * 2),
                           (param_3 + param_10 * -2) * 2,
                           (uint *)(param_9 * param_7 + param_8 + param_6),param_7 - param_10,
                           param_10,param_11,*(int *)(param_1 + 0x10));
      return (int)uVar2;
    case 9:
      in_EAX = FUN_1000a5b3((uint *)(param_2 + (param_5 * param_3 + param_4 * 2) * 2),param_3,
                            (byte *)(param_9 * param_7 + param_8 + param_6),param_7,param_10,
                            param_11,*(int *)(param_1 + 0xc));
    }
  }
  return in_EAX;
}



/* ==== _SmackBlitTrans@48 @ 1000b360 ==== 
 * signature: undefined __stdcall _SmackBlitTrans@48(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, uint param_10, int param_11, char param_12)
 * body: 1000b360-1000b3c4
 */

void _SmackBlitTrans_48(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                       int param_7,int param_8,int param_9,uint param_10,int param_11,char param_12)

{
                    /* 0xb360  11  _SmackBlitTrans@48 */
  if (((param_10 != 0) && (param_11 != 0)) && (*(int *)(param_1 + 0x14) == 0)) {
    FUN_1000a66a((ulonglong *)(param_5 * param_3 + param_4 + param_2),param_3 - param_10,
                 (ulonglong *)(param_7 * param_9 + param_8 + param_6),param_7 - param_10,param_10,
                 param_11,param_12);
  }
  return;
}



/* ==== _SmackBlitMask@52 @ 1000b3d0 ==== 
 * signature: undefined __stdcall _SmackBlitMask@52(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, uint param_10, int param_11, char param_12, int param_13)
 * body: 1000b3d0-1000b43f
 */

void _SmackBlitMask_52(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                      int param_7,int param_8,int param_9,uint param_10,int param_11,char param_12,
                      int param_13)

{
  int iVar1;
  
                    /* 0xb3d0  5  _SmackBlitMask@52 */
  if (((param_10 != 0) && (param_11 != 0)) && (*(int *)(param_1 + 0x14) == 0)) {
    iVar1 = param_9 * param_7 + param_8;
    FUN_1000a7de((ulonglong *)(param_5 * param_3 + param_4 + param_2),param_3 - param_10,
                 (ulonglong *)(param_6 + iVar1),param_7 - param_10,param_10,param_11,param_12,
                 (char *)(param_13 + iVar1));
  }
  return;
}



/* ==== _SmackBlitMerge@52 @ 1000b440 ==== 
 * signature: undefined __stdcall _SmackBlitMerge@52(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8, int param_9, uint param_10, int param_11, char param_12, int param_13)
 * body: 1000b440-1000b4af
 */

void _SmackBlitMerge_52(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                       int param_7,int param_8,int param_9,uint param_10,int param_11,char param_12,
                       int param_13)

{
  int iVar1;
  
                    /* 0xb440  6  _SmackBlitMerge@52 */
  if (((param_10 != 0) && (param_11 != 0)) && (*(int *)(param_1 + 0x14) == 0)) {
    iVar1 = param_9 * param_7 + param_8;
    FUN_1000a710((ulonglong *)(param_5 * param_3 + param_4 + param_2),param_3 - param_10,
                 (ulonglong *)(param_6 + iVar1),param_7 - param_10,param_10,param_11,param_12,
                 (ulonglong *)(param_13 + iVar1));
  }
  return;
}



/* ==== _SmackBlitClear@32 @ 1000b4b0 ==== 
 * signature: undefined __stdcall _SmackBlitClear@32(uint * param_1, int param_2, int param_3, int param_4, int param_5, uint param_6, int param_7, uint param_8)
 * body: 1000b4b0-1000b5a6
 */

void _SmackBlitClear_32(uint *param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                       int param_7,uint param_8)

{
  uint uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_c;
  
                    /* 0xb4b0  3  _SmackBlitClear@32 */
  uVar1 = *param_1 & 0xc0000000;
  if ((int)param_8 < 0) {
    param_8 = -param_8;
  }
  else if (uVar1 != 0) {
    param_8 = (uint)*(ushort *)(param_1[4] + param_8 * 2);
  }
  puVar4 = (undefined4 *)(param_2 + (2 - (uint)(uVar1 == 0)) * param_4 + param_5 * param_3);
  if (uVar1 == 0) {
    while (param_7 != 0) {
      param_7 = param_7 + -1;
      uVar2 = (undefined1)param_8;
      puVar5 = puVar4;
      for (uVar1 = param_6 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar5 = CONCAT22(CONCAT11(uVar2,uVar2),CONCAT11(uVar2,uVar2));
        puVar5 = puVar5 + 1;
      }
      for (uVar1 = param_6 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined1 *)puVar5 = uVar2;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      puVar4 = (undefined4 *)((int)puVar4 + param_3);
    }
  }
  else {
    local_c = param_7;
    if (param_7 != 0) {
      do {
        local_c = local_c + -1;
        uVar3 = (undefined2)param_8;
        puVar5 = puVar4;
        for (uVar1 = param_6 >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar5 = CONCAT22(uVar3,uVar3);
          puVar5 = puVar5 + 1;
        }
        for (uVar1 = param_6 & 1; uVar1 != 0; uVar1 = uVar1 - 1) {
          *(undefined2 *)puVar5 = uVar3;
          puVar5 = (undefined4 *)((int)puVar5 + 2);
        }
        puVar4 = (undefined4 *)((int)puVar4 + param_3);
      } while (local_c != 0);
      return;
    }
  }
  return;
}



/* ==== _SmackBlitClose@4 @ 1000b5b0 ==== 
 * signature: undefined __stdcall _SmackBlitClose@4(int param_1)
 * body: 1000b5b0-1000b5c0
 */

void _SmackBlitClose_4(int param_1)

{
                    /* 0xb5b0  4  _SmackBlitClose@4 */
  if (param_1 != 0) {
    radfree(param_1);
  }
  return;
}



/* ==== _SmackBufferToBuffer@32 @ 1000b5d0 ==== 
 * signature: undefined __stdcall _SmackBufferToBuffer@32(int * param_1, int param_2, uint param_3, int * param_4, int param_5, uint param_6, uint param_7, int param_8)
 * body: 1000b5d0-1000b6ce
 */

void _SmackBufferToBuffer_32
               (int *param_1,int param_2,uint param_3,int *param_4,int param_5,uint param_6,
               uint param_7,int param_8)

{
  int iVar1;
  short sVar2;
  
                    /* 0xb5d0  24  _SmackBufferToBuffer@32 */
  if ((param_1 != (int *)0x0) && (param_4 != (int *)0x0)) {
    if (*param_1 == 0) {
      if (*param_4 == 0) {
        iVar1 = param_4[6] - param_7;
      }
      else {
        param_6 = (uint)(ushort)(((short)param_4[5] - (short)param_6) - 1);
        iVar1 = -(param_4[6] + param_7);
      }
    }
    else {
      sVar2 = (short)param_8;
      param_3 = (uint)(ushort)(((short)param_1[5] - sVar2) - (short)param_3);
      if (*param_4 == 0) {
        param_6 = (uint)(ushort)(((short)param_6 + sVar2) - 1);
        iVar1 = -(param_4[6] + param_7);
      }
      else {
        param_6 = (uint)(ushort)(((short)param_4[5] - sVar2) - (short)param_6);
        iVar1 = param_4[6] - param_7;
      }
    }
    FUN_10009e20((undefined2 *)(param_1[6] * param_3 + param_1[0x112] + param_2),
                 param_1[6] - param_7,
                 (undefined2 *)(param_4[6] * param_6 + param_4[0x112] + param_5),iVar1,param_7,
                 param_8);
  }
  return;
}



/* ==== _SmackBufferToBufferTrans@36 @ 1000b6d0 ==== 
 * signature: undefined __stdcall _SmackBufferToBufferTrans@36(int * param_1, int param_2, uint param_3, int * param_4, int param_5, uint param_6, uint param_7, int param_8, char param_9)
 * body: 1000b6d0-1000b7cc
 */

void _SmackBufferToBufferTrans_36
               (int *param_1,int param_2,uint param_3,int *param_4,int param_5,uint param_6,
               uint param_7,int param_8,char param_9)

{
  int iVar1;
  short sVar2;
  
                    /* 0xb6d0  27  _SmackBufferToBufferTrans@36 */
  if ((param_1 != (int *)0x0) && (param_4 != (int *)0x0)) {
    if (*param_1 == 0) {
      if (*param_4 == 0) {
        iVar1 = param_4[6] - param_7;
      }
      else {
        param_6 = (uint)(ushort)(((short)param_4[5] - (short)param_6) - 1);
        iVar1 = -(param_4[6] + param_7);
      }
    }
    else {
      sVar2 = (short)param_8;
      param_3 = (uint)(ushort)(((short)param_1[5] - sVar2) - (short)param_3);
      if (*param_4 == 0) {
        param_6 = (uint)(ushort)(((short)param_6 + sVar2) - 1);
        iVar1 = -(param_4[6] + param_7);
      }
      else {
        param_6 = (uint)(ushort)(((short)param_4[5] - (short)param_6) - sVar2);
        iVar1 = param_4[6] - param_7;
      }
    }
    FUN_1000a66a((ulonglong *)(param_1[0x112] + param_1[6] * param_3 + param_2),param_1[6] - param_7
                 ,(ulonglong *)(param_4[6] * param_6 + param_4[0x112] + param_5),iVar1,param_7,
                 param_8,param_9);
  }
  return;
}



/* ==== _SmackBufferToBufferMask@40 @ 1000b7d0 ==== 
 * signature: undefined __stdcall _SmackBufferToBufferMask@40(int * param_1, int param_2, uint param_3, int * param_4, int param_5, uint param_6, uint param_7, int param_8, char param_9, int * param_10)
 * body: 1000b7d0-1000b8f3
 */

void _SmackBufferToBufferMask_40
               (int *param_1,int param_2,uint param_3,int *param_4,int param_5,uint param_6,
               uint param_7,int param_8,char param_9,int *param_10)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
                    /* 0xb7d0  25  _SmackBufferToBufferMask@40 */
  if ((((param_1 != (int *)0x0) && (param_4 != (int *)0x0)) &&
      (iVar2 = *param_4, *param_10 == iVar2)) && (iVar3 = param_4[6], param_10[6] == iVar3)) {
    if (*param_1 == 0) {
      if (iVar2 == 0) {
        iVar2 = iVar3 - param_7;
      }
      else {
        param_6 = (uint)(ushort)(((short)param_4[5] - (short)param_6) - 1);
        iVar2 = -(iVar3 + param_7);
      }
    }
    else {
      sVar1 = (short)param_8;
      param_3 = (uint)(ushort)(((short)param_1[5] - (short)param_3) - sVar1);
      if (iVar2 == 0) {
        iVar2 = -(iVar3 + param_7);
        param_6 = (uint)(ushort)(((short)param_6 + sVar1) - 1);
      }
      else {
        param_6 = (uint)(ushort)(((short)param_4[5] - (short)param_6) - sVar1);
        iVar2 = iVar3 - param_7;
      }
    }
    iVar3 = param_5 + param_6 * iVar3;
    FUN_1000a7de((ulonglong *)(param_1[6] * param_3 + param_1[0x112] + param_2),param_1[6] - param_7
                 ,(ulonglong *)(param_4[0x112] + iVar3),iVar2,param_7,param_8,param_9,
                 (char *)(param_10[0x112] + iVar3));
  }
  return;
}



/* ==== _SmackBufferToBufferMerge@40 @ 1000b900 ==== 
 * signature: undefined __stdcall _SmackBufferToBufferMerge@40(int * param_1, int param_2, uint param_3, int * param_4, int param_5, uint param_6, uint param_7, int param_8, char param_9, int * param_10)
 * body: 1000b900-1000ba18
 */

void _SmackBufferToBufferMerge_40
               (int *param_1,int param_2,uint param_3,int *param_4,int param_5,uint param_6,
               uint param_7,int param_8,char param_9,int *param_10)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
                    /* 0xb900  26  _SmackBufferToBufferMerge@40 */
  if ((param_1 != (int *)0x0) && (param_4 != (int *)0x0)) {
    iVar2 = *param_4;
    if ((*param_10 == iVar2) && (iVar3 = param_4[6], param_10[6] == iVar3)) {
      if (*param_1 == 0) {
        if (iVar2 == 0) {
          iVar2 = iVar3 - param_7;
        }
        else {
          param_6 = (uint)(ushort)(((short)param_4[5] - (short)param_6) - 1);
          iVar2 = -(iVar3 + param_7);
        }
      }
      else {
        sVar1 = (short)param_8;
        param_3 = (uint)(ushort)(((short)param_1[5] - (short)param_3) - sVar1);
        if (iVar2 == 0) {
          iVar2 = -(iVar3 + param_7);
          param_6 = (uint)(ushort)(((short)param_6 + sVar1) - 1);
        }
        else {
          param_6 = (uint)(ushort)(((short)param_4[5] - sVar1) - (short)param_6);
          iVar2 = iVar3 - param_7;
        }
      }
      iVar3 = param_5 + param_6 * iVar3;
      FUN_1000a710((ulonglong *)(param_3 * param_1[6] + param_1[0x112] + param_2),
                   param_1[6] - param_7,(ulonglong *)(param_4[0x112] + iVar3),iVar2,param_7,param_8,
                   param_9,(ulonglong *)(param_10[0x112] + iVar3));
    }
  }
  return;
}



/* ==== FUN_1000ba20 @ 1000ba20 ==== 
 * signature: undefined __cdecl FUN_1000ba20(SIZE_T param_1)
 * body: 1000ba20-1000ba33
 */

void __cdecl FUN_1000ba20(SIZE_T param_1)

{
  FUN_1000ba40(param_1,DAT_10015428);
  return;
}



/* ==== FUN_1000ba40 @ 1000ba40 ==== 
 * signature: int __cdecl FUN_1000ba40(SIZE_T param_1, int param_2)
 * body: 1000ba40-1000ba7f
 */

int __cdecl FUN_1000ba40(SIZE_T param_1,int param_2)

{
  int iVar1;
  
  if (0xffffffe0 < param_1) {
    return 0;
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    iVar1 = FUN_1000ba80(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 == 0) break;
    iVar1 = FUN_1000c160(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_1000ba80 @ 1000ba80 ==== 
 * signature: undefined __cdecl FUN_1000ba80(SIZE_T param_1)
 * body: 1000ba80-1000ba94
 */

void __cdecl FUN_1000ba80(SIZE_T param_1)

{
  HeapAlloc(DAT_100160b0,0,param_1);
  return;
}



/* ==== FUN_1000baa0 @ 1000baa0 ==== 
 * signature: undefined __cdecl FUN_1000baa0(LPVOID param_1)
 * body: 1000baa0-1000bab7
 */

void __cdecl FUN_1000baa0(LPVOID param_1)

{
  if (param_1 != (LPVOID)0x0) {
    HeapFree(DAT_100160b0,0,param_1);
  }
  return;
}



/* ==== __strcmpi @ 1000bac0 ==== 
 * signature: int __cdecl __strcmpi(char * _Str1, char * _Str2)
 * body: 1000bac0-1000bb4b
 * note: Library Function - Single Match  __strcmpi  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __strcmpi
   
   Library: Visual Studio 1998 Release */

int __cdecl __strcmpi(char *_Str1,char *_Str2)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  int _C;
  int iVar7;
  
  if (DAT_10015438 == 0) {
    bVar5 = 0xff;
    do {
      do {
        cVar6 = '\0';
        if (bVar5 == 0) goto LAB_1000bb0e;
        bVar5 = *_Str2;
        _Str2 = _Str2 + 1;
        bVar4 = *_Str1;
        _Str1 = _Str1 + 1;
      } while (bVar4 == bVar5);
      bVar3 = bVar5 + 0xbf + (-((byte)(bVar5 + 0xbf) < 0x1a) & 0x20U) + 0x41;
      bVar4 = bVar4 + 0xbf;
      bVar5 = bVar4 + (-(bVar4 < 0x1a) & 0x20U) + 0x41;
    } while (bVar5 == bVar3);
    cVar6 = (bVar5 < bVar3) * -2 + '\x01';
LAB_1000bb0e:
    iVar7 = (int)cVar6;
  }
  else {
    _C = 0;
    iVar7 = 0xff;
    do {
      do {
        if ((char)iVar7 == '\0') {
          return iVar7;
        }
        cVar6 = *_Str2;
        iVar7 = CONCAT31((int3)((uint)iVar7 >> 8),cVar6);
        _Str2 = _Str2 + 1;
        cVar1 = *_Str1;
        _C = CONCAT31((int3)((uint)_C >> 8),cVar1);
        _Str1 = _Str1 + 1;
      } while (cVar6 == cVar1);
      _C = _tolower(_C);
      iVar7 = _tolower(iVar7);
    } while ((byte)_C == (byte)iVar7);
    uVar2 = (uint)((byte)_C < (byte)iVar7);
    iVar7 = (1 - uVar2) - (uint)(uVar2 != 0);
  }
  return iVar7;
}



/* ==== __itoa @ 1000bb50 ==== 
 * signature: char * __cdecl __itoa(int _Value, char * _Dest, int _Radix)
 * body: 1000bb50-1000bb8b
 * note: Library Function - Single Match  __itoa  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __itoa
   
   Library: Visual Studio 1998 Release */

char * __cdecl __itoa(int _Value,char *_Dest,int _Radix)

{
  if ((_Radix == 10) && (_Value < 0)) {
    xtoa(_Value,_Dest,10,1);
    return _Dest;
  }
  xtoa(_Value,_Dest,_Radix,0);
  return _Dest;
}



/* ==== xtoa @ 1000bb90 ==== 
 * signature: undefined __cdecl xtoa(uint param_1, char * param_2, uint param_3, int param_4)
 * body: 1000bb90-1000bbef
 * note: Library Function - Single Match  _xtoa  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _xtoa
   
   Library: Visual Studio 1998 Release */

void __cdecl xtoa(uint param_1,char *param_2,uint param_3,int param_4)

{
  ulonglong uVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar2 = param_2;
  if (param_4 != 0) {
    *param_2 = '-';
    param_2 = param_2 + 1;
    param_1 = -param_1;
    pcVar2 = param_2;
  }
  do {
    pcVar4 = pcVar2;
    uVar1 = (ulonglong)param_1;
    param_1 = param_1 / param_3;
    cVar3 = (char)(uVar1 % (ulonglong)param_3);
    if ((uint)(uVar1 % (ulonglong)param_3) < 10) {
      cVar3 = cVar3 + '0';
    }
    else {
      cVar3 = cVar3 + 'W';
    }
    *pcVar4 = cVar3;
    pcVar2 = pcVar4 + 1;
  } while (param_1 != 0);
  pcVar4[1] = '\0';
  do {
    cVar3 = *pcVar4;
    *pcVar4 = *param_2;
    pcVar4 = pcVar4 + -1;
    *param_2 = cVar3;
    param_2 = param_2 + 1;
  } while (param_2 < pcVar4);
  return;
}



/* ==== FID_conflict:_memcpy @ 1000bbf0 ==== 
 * signature: void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
 * body: 1000bbf0-1000bc26;1000bc38-1000bc4a;1000bc4c-1000bc58;1000bc68-1000bc8c
 * note: Library Function - Multiple Matches With Different Base Names  _memcpy  _memmove  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Multiple Matches With Different Base Names
    _memcpy
    _memmove
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

void * __cdecl FID_conflict__memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  int in_EDX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  if ((_Src < _Dst) && (_Dst < (void *)((int)_Src + _Size))) {
    puVar3 = (undefined4 *)((int)_Src + _Size);
    puVar5 = (undefined4 *)((int)_Dst + _Size);
    if (((uint)puVar5 & 3) == 0) {
      uVar1 = _Size >> 2;
      while( true ) {
        puVar5 = puVar5 + -1;
        puVar3 = puVar3 + -1;
        if (uVar1 == 0) break;
        uVar1 = uVar1 - 1;
        *puVar5 = *puVar3;
      }
      switch(_Size & 3) {
      case 1:
switchD_1000bcb9_caseD_1:
        *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
        return _Dst;
      case 2:
switchD_1000bcb9_caseD_2:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        return _Dst;
      case 3:
switchD_1000bcb9_caseD_3:
        *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
        *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
        return _Dst;
      }
    }
    else {
      puVar4 = (undefined1 *)((int)puVar3 + -1);
      puVar6 = (undefined1 *)((int)puVar5 + -1);
      if (_Size < 0xd) {
        for (; _Size != 0; _Size = _Size - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + -1;
          puVar6 = puVar6 + -1;
        }
        return _Dst;
      }
      uVar2 = -in_EDX & 3;
      uVar1 = _Size - uVar2;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      puVar3 = (undefined4 *)(puVar4 + -3);
      puVar5 = (undefined4 *)(puVar6 + -3);
      for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + -1;
        puVar5 = puVar5 + -1;
      }
      switch(uVar1 & 3) {
      case 1:
        goto switchD_1000bcb9_caseD_1;
      case 2:
        goto switchD_1000bcb9_caseD_2;
      case 3:
        goto switchD_1000bcb9_caseD_3;
      }
    }
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    for (uVar1 = _Size >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(_Size & 3) {
    case 1:
switchD_1000bc20_caseD_1:
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      return _Dst;
    case 2:
switchD_1000bc20_caseD_2:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      return _Dst;
    case 3:
switchD_1000bc20_caseD_3:
      *(undefined2 *)puVar3 = *(undefined2 *)_Src;
      *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
      return _Dst;
    }
  }
  else {
    puVar4 = _Dst;
    if (_Size < 0xd) {
      for (; _Size != 0; _Size = _Size - 1) {
        *puVar4 = *(undefined1 *)_Src;
        _Src = (undefined1 *)((int)_Src + 1);
        puVar4 = puVar4 + 1;
      }
      return _Dst;
    }
    uVar2 = -(int)_Dst & 3;
    uVar1 = _Size - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)_Src;
      _Src = (undefined4 *)((int)_Src + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *(undefined4 *)_Src;
      _Src = (undefined4 *)((int)_Src + 4);
      puVar3 = puVar3 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      goto switchD_1000bc20_caseD_1;
    case 2:
      goto switchD_1000bc20_caseD_2;
    case 3:
      goto switchD_1000bc20_caseD_3;
    }
  }
  return _Dst;
}



/* ==== FUN_1000bc59 @ 1000bc59 ==== 
 * signature: undefined4 __stdcall FUN_1000bc59(void)
 * body: 1000bc59-1000bc66
 */

undefined4 FUN_1000bc59(void)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000bc8d @ 1000bc8d ==== 
 * signature: undefined4 __fastcall FUN_1000bc8d(int param_1)
 * body: 1000bc8d-1000bc98
 */

undefined4 __fastcall FUN_1000bc8d(int param_1)

{
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000bc99 @ 1000bc99 ==== 
 * signature: undefined4 __fastcall FUN_1000bc99(uint param_1, int param_2)
 * body: 1000bc99-1000bcbf;1000bcd0-1000bce5;1000bcf8-1000bd05
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1000bc99(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)(unaff_ESI + param_1);
  puVar5 = (undefined4 *)(unaff_EDI + param_1);
  if (((uint)puVar5 & 3) == 0) {
    uVar1 = param_1 >> 2;
    while( true ) {
      puVar5 = puVar5 + -1;
      puVar3 = puVar3 + -1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
      *puVar5 = *puVar3;
    }
    switch(param_1 & 3) {
    case 0:
switchD_1000bcb9_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_1000bcb9_caseD_2:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_1000bcb9_caseD_3:
      *(undefined2 *)((int)puVar5 + 2) = *(undefined2 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar5 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
  }
  else {
    puVar4 = (undefined1 *)((int)puVar3 + -1);
    puVar6 = (undefined1 *)((int)puVar5 + -1);
    if (param_1 < 0xd) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + -1;
        puVar6 = puVar6 + -1;
      }
      return *(undefined4 *)(unaff_EBP + 8);
    }
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar6 = puVar6 + -1;
    }
    puVar3 = (undefined4 *)(puVar4 + -3);
    puVar5 = (undefined4 *)(puVar6 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + -1;
      puVar5 = puVar5 + -1;
    }
    switch(uVar1 & 3) {
    case 0:
      goto switchD_1000bcb9_caseD_0;
    case 2:
      goto switchD_1000bcb9_caseD_2;
    case 3:
      goto switchD_1000bcb9_caseD_3;
    }
  }
  *(undefined1 *)((int)puVar5 + 3) = *(undefined1 *)((int)puVar3 + 3);
  goto switchD_1000bcb9_caseD_0;
}



/* ==== FUN_1000bce6 @ 1000bce6 ==== 
 * signature: undefined4 __stdcall FUN_1000bce6(void)
 * body: 1000bce6-1000bcf7
 */

undefined4 FUN_1000bce6(void)

{
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(undefined2 *)(unaff_EDI + 2) = *(undefined2 *)(unaff_ESI + 2);
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000bd06 @ 1000bd06 ==== 
 * signature: undefined4 __fastcall FUN_1000bd06(uint param_1, int param_2)
 * body: 1000bd06-1000bd32;1000bd34-1000bd3d
 */

/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_1000bd06(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  
  puVar3 = (undefined1 *)(unaff_ESI + -1);
  puVar5 = (undefined1 *)(unaff_EDI + -1);
  if (0xc < param_1) {
    uVar2 = -param_2 & 3;
    uVar1 = param_1 - uVar2;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar4 = (undefined4 *)(puVar3 + -3);
    puVar6 = (undefined4 *)(puVar5 + -3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    switch(uVar1 & 3) {
    case 1:
      *(undefined1 *)((int)puVar6 + 3) = *(undefined1 *)((int)puVar4 + 3);
      break;
    case 2:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
      *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar4 + 2);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)puVar4 + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    return *(undefined4 *)(unaff_EBP + 8);
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  return *(undefined4 *)(unaff_EBP + 8);
}



/* ==== FUN_1000bd40 @ 1000bd40 ==== 
 * signature: undefined __cdecl FUN_1000bd40(undefined1 * param_1, uint param_2, uint param_3, undefined * param_4)
 * body: 1000bd40-1000be9d
 */

void __cdecl FUN_1000bd40(undefined1 *param_1,uint param_2,uint param_3,undefined *param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *local_f8;
  int local_f4;
  undefined4 auStack_f0 [30];
  int aiStack_78 [30];
  
  if ((param_2 < 2) || (param_3 == 0)) {
    return;
  }
  local_f4 = 0;
  local_f8 = param_1 + (param_2 - 1) * param_3;
LAB_1000bd7f:
  uVar1 = (uint)((int)local_f8 - (int)param_1) / param_3 + 1;
  if (8 < uVar1) {
    swap(param_1 + (uVar1 >> 1) * param_3,param_1,param_3);
    puVar3 = local_f8 + param_3;
    puVar4 = param_1;
LAB_1000bddc:
    puVar4 = puVar4 + param_3;
    if (puVar4 <= local_f8) goto code_r0x1000bde4;
    goto LAB_1000bdf4;
  }
  FUN_1000bea0(param_1,local_f8,param_3,param_4);
  goto LAB_1000bda6;
code_r0x1000bde4:
  iVar2 = (*(code *)param_4)(puVar4,param_1);
  if (iVar2 < 1) goto LAB_1000bddc;
LAB_1000bdf4:
  do {
    puVar3 = puVar3 + -param_3;
    if (puVar3 <= param_1) break;
    iVar2 = (*(code *)param_4)(puVar3,param_1);
  } while (-1 < iVar2);
  if (puVar4 <= puVar3) {
    swap(puVar4,puVar3,param_3);
    goto LAB_1000bddc;
  }
  swap(param_1,puVar3,param_3);
  if ((int)(puVar3 + (-1 - (int)param_1)) < (int)local_f8 - (int)puVar4) {
    if (puVar4 < local_f8) {
      auStack_f0[local_f4] = puVar4;
      aiStack_78[local_f4] = (int)local_f8;
      local_f4 = local_f4 + 1;
    }
    if (param_1 + param_3 < puVar3) {
      local_f8 = puVar3 + -param_3;
      goto LAB_1000bd7f;
    }
  }
  else {
    if (param_1 + param_3 < puVar3) {
      auStack_f0[local_f4] = param_1;
      aiStack_78[local_f4] = (int)puVar3 - param_3;
      local_f4 = local_f4 + 1;
    }
    param_1 = puVar4;
    if (puVar4 < local_f8) goto LAB_1000bd7f;
  }
LAB_1000bda6:
  local_f4 = local_f4 + -1;
  if (local_f4 < 0) {
    return;
  }
  local_f8 = (undefined1 *)aiStack_78[local_f4];
  param_1 = (undefined1 *)auStack_f0[local_f4];
  goto LAB_1000bd7f;
}



/* ==== FUN_1000bea0 @ 1000bea0 ==== 
 * signature: undefined __cdecl FUN_1000bea0(undefined1 * param_1, undefined1 * param_2, int param_3, undefined * param_4)
 * body: 1000bea0-1000befa
 */

void __cdecl FUN_1000bea0(undefined1 *param_1,undefined1 *param_2,int param_3,undefined *param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  for (; puVar2 = param_1, puVar1 = param_1, param_1 < param_2; param_2 = param_2 + -param_3) {
    while (puVar1 = puVar1 + param_3, puVar1 <= param_2) {
      iVar3 = (*(code *)param_4)(puVar1,puVar2);
      if (0 < iVar3) {
        puVar2 = puVar1;
      }
    }
    swap(puVar2,param_2,param_3);
  }
  return;
}



/* ==== swap @ 1000bf00 ==== 
 * signature: undefined __cdecl swap(undefined1 * param_1, undefined1 * param_2, int param_3)
 * body: 1000bf00-1000bf2c
 * note: Library Function - Single Match  _swap  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _swap
   
   Library: Visual Studio 1998 Release */

void __cdecl swap(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  
  if (param_2 != param_1) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      uVar1 = *param_1;
      *param_1 = *param_2;
      param_1 = param_1 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    }
  }
  return;
}



/* ==== FUN_1000bf30 @ 1000bf30 ==== 
 * signature: undefined4 __stdcall FUN_1000bf30(undefined4 param_1, int param_2)
 * body: 1000bf30-1000c04d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000bf30(undefined4 param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int unaff_retaddr;
  
  if (param_2 == 1) {
    DAT_10015458 = GetVersion();
    if (DAT_10015424 == 0) {
      if (((char)DAT_10015458 == '\x03') && ((DAT_10015458 & 0x80000000) != 0)) {
        FUN_1000cdb0(2);
      }
      hModule = GetModuleHandleA("kernel32.dll");
      if (hModule != (HMODULE)0x0) {
        pFVar1 = GetProcAddress(hModule,"IsTNT");
        if (pFVar1 != (FARPROC)0x0) {
          FUN_1000cdb0(1);
        }
      }
    }
    FUN_1000c180();
    _DAT_10015464 = DAT_10015458 >> 8 & 0xff;
    _DAT_10015460 = DAT_10015458 & 0xff;
    DAT_10015410 = DAT_10015410 + 1;
    DAT_10015458 = DAT_10015458 >> 0x10;
    _DAT_1001545c = _DAT_10015460 * 0x100 + _DAT_10015464;
    DAT_100160b4 = GetCommandLineA();
    DAT_10015414 = FUN_1000cc10();
    if ((DAT_100160b4 == (LPSTR)0x0) || (DAT_10015414 == (LPSTR)0x0)) {
      FUN_1000c1a0();
      return 0;
    }
    FUN_1000c3d0();
    ___initmbctable();
    __setargv();
    FUN_1000c5e0();
    __cinit(unaff_retaddr);
  }
  else if (param_2 == 0) {
    if (0 < DAT_10015410) {
      DAT_10015410 = DAT_10015410 + -1;
      if (DAT_10015490 == 0) {
        FUN_1000c2f0();
      }
      FUN_1000c5b0();
      FUN_1000c1a0();
      return 1;
    }
    return 0;
  }
  return 1;
}



/* ==== entry @ 1000c050 ==== 
 * signature: int __stdcall entry(HMODULE param_1, int param_2, undefined4 param_3)
 * body: 1000c050-1000c118
 */

int entry(HMODULE param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_10015410 = DAT_10015410 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_10015410 < 1) {
      return 0;
    }
    DAT_10015410 = DAT_10015410 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_100160b8 != (code *)0x0) {
      iVar2 = (*DAT_100160b8)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_1000bf30(param_1,param_2);
      goto LAB_1000c0c9;
    }
LAB_1000c0d7:
    if (iVar1 != 0) goto LAB_1000c0e5;
  }
  else {
LAB_1000c0c9:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_1000cdc0(param_1,param_2);
      goto LAB_1000c0d7;
    }
  }
  if (param_2 == 1) {
    FUN_1000c1a0();
  }
LAB_1000c0e5:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_1000bf30(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_100160b8 != (code *)0x0)) {
      iVar1 = (*DAT_100160b8)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



/* ==== __amsg_exit @ 1000c120 ==== 
 * signature: void __cdecl __amsg_exit(int param_1)
 * body: 1000c120-1000c153
 * note: Library Function - Single Match  __amsg_exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_10015420 == 1) || ((DAT_10015420 == 0 && (DAT_10015424 == 1)))) {
    __FF_MSGBANNER();
  }
  FUN_1000ce30(param_1);
  (*(code *)PTR___exit_1001541c)(0xff);
  return;
}



/* ==== FUN_1000c160 @ 1000c160 ==== 
 * signature: undefined4 __cdecl FUN_1000c160(undefined4 param_1)
 * body: 1000c160-1000c17f
 */

undefined4 __cdecl FUN_1000c160(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_10015e64 != (code *)0x0) {
    iVar1 = (*DAT_10015e64)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_1000c180 @ 1000c180 ==== 
 * signature: undefined __stdcall FUN_1000c180(void)
 * body: 1000c180-1000c194
 */

void FUN_1000c180(void)

{
  DAT_100160b0 = HeapCreate(1,0x1000,0);
  return;
}



/* ==== FUN_1000c1a0 @ 1000c1a0 ==== 
 * signature: undefined __stdcall FUN_1000c1a0(void)
 * body: 1000c1a0-1000c1ac
 */

void FUN_1000c1a0(void)

{
  HeapDestroy(DAT_100160b0);
  return;
}



/* ==== _tolower @ 1000c1b0 ==== 
 * signature: int __cdecl _tolower(int _C)
 * body: 1000c1b0-1000c294
 * note: Library Function - Single Match  _tolower  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 1998 Release */

int __cdecl _tolower(int _C)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  WCHAR local_8 [2];
  byte local_4;
  byte local_3;
  undefined1 local_2;
  
  if (DAT_10015438 == 0) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      _C = _C + 0x20;
    }
    return _C;
  }
  if (_C < 0x100) {
    if (DAT_10015964 < 2) {
      uVar1 = *(ushort *)(PTR_DAT_10015758 + _C * 2) & 1;
    }
    else {
      uVar1 = __isctype(_C,1);
    }
    if (uVar1 == 0) {
      return _C;
    }
  }
  local_4 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_10015758[(uint)local_4 * 2 + 1] & 0x80) == 0) {
    sVar2 = 1;
    local_3 = 0;
    local_4 = (byte)_C;
  }
  else {
    sVar2 = 2;
    local_2 = 0;
    local_3 = (byte)_C;
  }
  iVar3 = FUN_1000d020(DAT_10015438,0x100,(char *)&local_4,sVar2,local_8,3,0);
  if (iVar3 == 0) {
    return _C;
  }
  if (iVar3 == 1) {
    return (uint)(byte)local_8[0];
  }
  return (uint)(ushort)local_8[0];
}



/* ==== __cinit @ 1000c2a0 ==== 
 * signature: int __cdecl __cinit(int param_1)
 * body: 1000c2a0-1000c2cf
 * note: Library Function - Single Match  __cinit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 1998 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  
  if (DAT_100160ac != (code *)0x0) {
    (*DAT_100160ac)();
  }
  __initterm((undefined4 *)&DAT_10014008,(undefined4 *)&DAT_1001400c);
  iVar1 = __initterm((undefined4 *)&DAT_10014000,(undefined4 *)&DAT_10014004);
  return iVar1;
}



/* ==== __exit @ 1000c2d0 ==== 
 * signature: noreturn void __cdecl __exit(int _Code)
 * body: 1000c2d0-1000c2e1
 * note: Library Function - Single Match  __exit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 1998 Release */

void __cdecl __exit(int _Code)

{
  FUN_1000c300(_Code,1,0);
  return;
}



/* ==== FUN_1000c2f0 @ 1000c2f0 ==== 
 * signature: undefined __stdcall FUN_1000c2f0(void)
 * body: 1000c2f0-1000c2fe
 */

void FUN_1000c2f0(void)

{
  FUN_1000c300(0,0,1);
  return;
}



/* ==== FUN_1000c300 @ 1000c300 ==== 
 * signature: undefined __cdecl FUN_1000c300(UINT param_1, int param_2, int param_3)
 * body: 1000c300-1000c3a2
 */

void __cdecl FUN_1000c300(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  UINT uExitCode;
  
  if (DAT_10015494 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_10015490 = 1;
  DAT_1001548c = (undefined1)param_3;
  if (param_2 == 0) {
    if ((DAT_100160a8 != (undefined4 *)0x0) &&
       (puVar1 = (undefined4 *)(DAT_100160a4 + -4), DAT_100160a8 <= puVar1)) {
      do {
        if ((code *)*puVar1 != (code *)0x0) {
          (*(code *)*puVar1)();
        }
        puVar1 = puVar1 + -1;
      } while (DAT_100160a8 <= puVar1);
    }
    __initterm((undefined4 *)&DAT_10014010,(undefined4 *)&DAT_10014014);
  }
  __initterm((undefined4 *)&DAT_10014018,(undefined4 *)&DAT_1001401c);
  if (param_3 == 0) {
    DAT_10015494 = 1;
                    /* WARNING: Subroutine does not return */
    ExitProcess(param_1);
  }
  return;
}



/* ==== __initterm @ 1000c3b0 ==== 
 * signature: undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
 * body: 1000c3b0-1000c3cf
 * note: Library Function - Single Match  __initterm  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __initterm
   
   Library: Visual Studio 1998 Release */

void __cdecl __initterm(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}



/* ==== FUN_1000c3d0 @ 1000c3d0 ==== 
 * signature: undefined __stdcall FUN_1000c3d0(void)
 * body: 1000c3d0-1000c5a2
 */

void FUN_1000c3d0(void)

{
  undefined4 *puVar1;
  DWORD DVar2;
  HANDLE hFile;
  byte *pbVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  UINT UVar7;
  UINT UVar8;
  UINT *pUVar9;
  int iVar10;
  _STARTUPINFOA local_44;
  
  puVar1 = (undefined4 *)FUN_1000ba20(0x100);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(0x1b);
  }
  DAT_100160a0 = 0x20;
  DAT_10015fa0 = puVar1;
  if (puVar1 < puVar1 + 0x40) {
    do {
      *(undefined1 *)(puVar1 + 1) = 0;
      puVar6 = puVar1 + 2;
      *puVar1 = 0xffffffff;
      *(undefined1 *)((int)puVar1 + 5) = 10;
      puVar1 = puVar6;
    } while (puVar6 < DAT_10015fa0 + 0x40);
  }
  GetStartupInfoA(&local_44);
  if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
    UVar7 = *(UINT *)local_44.lpReserved2;
    pUVar9 = (UINT *)((int)local_44.lpReserved2 + 4);
    pbVar3 = (byte *)((int)pUVar9 + UVar7);
    if (0x7ff < (int)UVar7) {
      UVar7 = 0x800;
    }
    UVar8 = UVar7;
    if ((int)DAT_100160a0 < (int)UVar7) {
      piVar4 = &DAT_10015fa4;
      do {
        puVar1 = (undefined4 *)FUN_1000ba20(0x100);
        UVar8 = DAT_100160a0;
        if (puVar1 == (undefined4 *)0x0) break;
        *piVar4 = (int)puVar1;
        DAT_100160a0 = DAT_100160a0 + 0x20;
        if (puVar1 < puVar1 + 0x40) {
          do {
            *(undefined1 *)(puVar1 + 1) = 0;
            puVar6 = puVar1 + 2;
            *puVar1 = 0xffffffff;
            *(undefined1 *)((int)puVar1 + 5) = 10;
            puVar1 = puVar6;
          } while (puVar6 < (undefined4 *)(*piVar4 + 0x100));
        }
        piVar4 = piVar4 + 1;
        UVar8 = UVar7;
      } while ((int)DAT_100160a0 < (int)UVar7);
    }
    uVar5 = 0;
    if (0 < (int)UVar8) {
      do {
        if (((*(HANDLE *)pbVar3 != (HANDLE)0xffffffff) && ((*pUVar9 & 1) != 0)) &&
           (DVar2 = GetFileType(*(HANDLE *)pbVar3), DVar2 != 0)) {
          puVar1 = (undefined4 *)
                   (*(int *)((int)&DAT_10015fa0 + ((int)(uVar5 & 0xffffffe7) >> 3)) +
                   (uVar5 & 0x1f) * 8);
          *puVar1 = *(undefined4 *)pbVar3;
          *(byte *)(puVar1 + 1) = (byte)*pUVar9;
        }
        uVar5 = uVar5 + 1;
        pUVar9 = (UINT *)((int)pUVar9 + 1);
        pbVar3 = pbVar3 + 4;
      } while ((int)uVar5 < (int)UVar8);
    }
  }
  iVar10 = 0;
  do {
    piVar4 = DAT_10015fa0 + iVar10 * 2;
    if (*piVar4 == -1) {
      DVar2 = 0xfffffff6;
      *(undefined1 *)(piVar4 + 1) = 0x81;
      if (iVar10 != 0) {
        DVar2 = (iVar10 == 1) - 0xc;
      }
      hFile = GetStdHandle(DVar2);
      if ((hFile == (HANDLE)0xffffffff) || (DVar2 = GetFileType(hFile), DVar2 == 0)) {
        *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x40;
      }
      else {
        *piVar4 = (int)hFile;
        if ((DVar2 & 0xff) == 2) {
          *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x40;
        }
        else if ((DVar2 & 0xff) == 3) {
          *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 8;
        }
      }
    }
    else {
      *(byte *)(piVar4 + 1) = *(byte *)(piVar4 + 1) | 0x80;
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 < 3);
  SetHandleCount(DAT_100160a0);
  return;
}



/* ==== FUN_1000c5b0 @ 1000c5b0 ==== 
 * signature: undefined __stdcall FUN_1000c5b0(void)
 * body: 1000c5b0-1000c5d1
 */

void FUN_1000c5b0(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_10015fa0;
  do {
    if ((LPVOID)*puVar1 != (LPVOID)0x0) {
      FUN_1000baa0((LPVOID)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_100160a0);
  return;
}



/* ==== FUN_1000c5e0 @ 1000c5e0 ==== 
 * signature: undefined __stdcall FUN_1000c5e0(void)
 * body: 1000c5e0-1000c6ba
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000c5e0(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  
  iVar7 = 0;
  cVar1 = *DAT_10015414;
  pcVar6 = DAT_10015414;
  while (cVar1 != '\0') {
    if (*pcVar6 != '=') {
      iVar7 = iVar7 + 1;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  }
  piVar2 = (int *)FUN_1000ba20(iVar7 * 4 + 4);
  _DAT_10015474 = piVar2;
  if (piVar2 == (int *)0x0) {
    __amsg_exit(9);
  }
  cVar1 = *DAT_10015414;
  pcVar6 = DAT_10015414;
  do {
    if (cVar1 == '\0') {
      FUN_1000baa0(DAT_10015414);
      *piVar2 = 0;
      return;
    }
    uVar3 = 0xffffffff;
    pcVar9 = pcVar6;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    if (*pcVar6 != '=') {
      iVar7 = FUN_1000ba20(~uVar3);
      *piVar2 = iVar7;
      if (iVar7 == 0) {
        __amsg_exit(9);
      }
      uVar4 = 0xffffffff;
      pcVar9 = pcVar6;
      do {
        pcVar8 = pcVar9;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar8 = pcVar9 + 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar8;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar9 = (char *)*piVar2;
      piVar2 = piVar2 + 1;
      pcVar8 = pcVar8 + -uVar4;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    pcVar6 = pcVar6 + ~uVar3;
    cVar1 = *pcVar6;
  } while( true );
}



/* ==== __setargv @ 1000c6c0 ==== 
 * signature: int __cdecl __setargv(void)
 * body: 1000c6c0-1000c75a
 * note: Library Function - Single Match  __setargv  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 1998 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_8;
  int local_4;
  
  GetModuleFileNameA((HMODULE)0x0,&DAT_10015e68,0x104);
  _DAT_10015484 = &DAT_10015e68;
  pbVar2 = &DAT_10015e68;
  if (*DAT_100160b4 != 0) {
    pbVar2 = DAT_100160b4;
  }
  parse_cmdline(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_4);
  puVar1 = (undefined4 *)FUN_1000ba20(local_8 * 4 + local_4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  parse_cmdline(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_4);
  _DAT_1001546c = puVar1;
  _DAT_10015468 = local_8 + -1;
  return local_8 + -1;
}



/* ==== parse_cmdline @ 1000c760 ==== 
 * signature: undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
 * body: 1000c760-1000c931
 * note: Library Function - Single Match  _parse_cmdline  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 1998 Release */

void __cdecl
parse_cmdline(byte *param_1,undefined4 *param_2,byte *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  
  *param_5 = 0;
  *param_4 = 1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_3;
    param_2 = param_2 + 1;
  }
  if (*param_1 == 0x22) {
    pbVar6 = param_1 + 1;
    bVar1 = *pbVar6;
    while ((bVar1 != 0x22 && (*pbVar6 != 0))) {
      if (((*(byte *)((int)&DAT_100154a0 + *pbVar6 + 1) & 4) != 0) &&
         (*param_5 = *param_5 + 1, param_3 != (byte *)0x0)) {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *param_3 = bVar1;
        param_3 = param_3 + 1;
      }
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *pbVar6;
        param_3 = param_3 + 1;
      }
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
    }
    *param_5 = *param_5 + 1;
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    if (*pbVar6 == 0x22) {
      pbVar6 = pbVar6 + 1;
    }
  }
  else {
    do {
      *param_5 = *param_5 + 1;
      if (param_3 != (byte *)0x0) {
        *param_3 = *param_1;
        param_3 = param_3 + 1;
      }
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if ((*(byte *)((int)&DAT_100154a0 + bVar1 + 1) & 4) != 0) {
        *param_5 = *param_5 + 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = *pbVar6;
          param_3 = param_3 + 1;
        }
        pbVar6 = param_1 + 2;
      }
      if (bVar1 == 0x20) break;
      if (bVar1 == 0) goto LAB_1000c7d0;
      param_1 = pbVar6;
    } while (bVar1 != 9);
    if (bVar1 == 0) {
LAB_1000c7d0:
      pbVar6 = pbVar6 + -1;
    }
    else if (param_3 != (byte *)0x0) {
      param_3[-1] = 0;
    }
  }
  bVar3 = false;
  while (*pbVar6 != 0) {
    for (; (*pbVar6 == 0x20 || (*pbVar6 == 9)); pbVar6 = pbVar6 + 1) {
    }
    if (*pbVar6 == 0) break;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_3;
      param_2 = param_2 + 1;
    }
    *param_4 = *param_4 + 1;
    while( true ) {
      bVar2 = true;
      uVar5 = 0;
      bVar1 = *pbVar6;
      while (bVar1 == 0x5c) {
        pbVar6 = pbVar6 + 1;
        uVar5 = uVar5 + 1;
        bVar1 = *pbVar6;
      }
      if (*pbVar6 == 0x22) {
        pbVar4 = pbVar6;
        if ((uVar5 & 1) == 0) {
          if ((!bVar3) || (pbVar4 = pbVar6 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar6;
          }
          bVar3 = !bVar3;
        }
        uVar5 = uVar5 >> 1;
        pbVar6 = pbVar4;
      }
      while (uVar5 != 0) {
        uVar5 = uVar5 - 1;
        if (param_3 != (byte *)0x0) {
          *param_3 = 0x5c;
          param_3 = param_3 + 1;
        }
        *param_5 = *param_5 + 1;
      }
      bVar1 = *pbVar6;
      if ((bVar1 == 0) || ((!bVar3 && ((bVar1 == 0x20 || (bVar1 == 9)))))) break;
      if (bVar2) {
        if (param_3 == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_100154a0 + bVar1 + 1) & 4) != 0) {
            pbVar6 = pbVar6 + 1;
            *param_5 = *param_5 + 1;
          }
          *param_5 = *param_5 + 1;
          goto LAB_1000c901;
        }
        pbVar4 = param_3;
        if ((*(byte *)((int)&DAT_100154a0 + bVar1 + 1) & 4) != 0) {
          *param_3 = bVar1;
          pbVar6 = pbVar6 + 1;
          pbVar4 = param_3 + 1;
          *param_5 = *param_5 + 1;
        }
        bVar1 = *pbVar6;
        param_3 = pbVar4 + 1;
        pbVar6 = pbVar6 + 1;
        *pbVar4 = bVar1;
        *param_5 = *param_5 + 1;
      }
      else {
LAB_1000c901:
        pbVar6 = pbVar6 + 1;
      }
    }
    if (param_3 != (byte *)0x0) {
      *param_3 = 0;
      param_3 = param_3 + 1;
    }
    *param_5 = *param_5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  *param_4 = *param_4 + 1;
  return;
}



/* ==== __setmbcp @ 1000c940 ==== 
 * signature: int __cdecl __setmbcp(int _CodePage)
 * body: 1000c940-1000cb1a
 * note: Library Function - Single Match  __setmbcp  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 1998 Release */

int __cdecl __setmbcp(int _CodePage)

{
  byte *pbVar1;
  byte bVar2;
  UINT CodePage;
  UINT *pUVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int local_18;
  _cpinfo local_14;
  
  CodePage = getSystemCP(_CodePage);
  if (CodePage == DAT_100155a4) {
    return 0;
  }
  if (CodePage == 0) {
    setSBCS();
    return 0;
  }
  local_18 = 0;
  pUVar3 = &DAT_100155c8;
  do {
    if (*pUVar3 == CodePage) {
      uVar6 = 0;
      puVar10 = &DAT_100154a0;
      for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
      *(undefined1 *)puVar10 = 0;
      do {
        pbVar9 = &DAT_100155d8 + (local_18 * 6 + uVar6) * 8;
        bVar2 = *pbVar9;
        while ((bVar2 != 0 && (pbVar9[1] != 0))) {
          uVar7 = (uint)*pbVar9;
          if (uVar7 <= pbVar9[1]) {
            bVar2 = (&DAT_100155c0)[uVar6];
            do {
              pbVar1 = (byte *)((int)&DAT_100154a0 + uVar7 + 1);
              *pbVar1 = *pbVar1 | bVar2;
              uVar7 = uVar7 + 1;
            } while (uVar7 <= pbVar9[1]);
          }
          pbVar9 = pbVar9 + 2;
          bVar2 = *pbVar9;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 4);
      DAT_100155a4 = CodePage;
      _DAT_100155a8 = _CPtoLCID(CodePage);
      DAT_100155b0 = *(undefined4 *)(&DAT_100155cc + local_18 * 0x30);
      DAT_100155b4 = *(undefined4 *)(&DAT_100155d0 + local_18 * 0x30);
      DAT_100155b8 = *(undefined4 *)(local_18 * 0x30 + 0x100155d4);
      return 0;
    }
    pUVar3 = pUVar3 + 0xc;
    local_18 = local_18 + 1;
  } while (pUVar3 < &DAT_100156b8);
  BVar4 = GetCPInfo(CodePage,&local_14);
  if (BVar4 == 1) {
    puVar10 = &DAT_100154a0;
    for (iVar5 = 0x40; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    }
    *(undefined1 *)puVar10 = 0;
    if (local_14.MaxCharSize < 2) {
      _DAT_100155a8 = 0;
      DAT_100155a4 = 0;
    }
    else {
      pBVar8 = local_14.LeadByte;
      while ((local_14.LeadByte[0] != 0 && (pBVar8[1] != 0))) {
        uVar6 = (uint)*pBVar8;
        if (uVar6 <= pBVar8[1]) {
          do {
            pbVar9 = (byte *)((int)&DAT_100154a0 + uVar6 + 1);
            *pbVar9 = *pbVar9 | 4;
            uVar6 = uVar6 + 1;
          } while (uVar6 <= pBVar8[1]);
        }
        pBVar8 = pBVar8 + 2;
        local_14.LeadByte[0] = *pBVar8;
      }
      uVar6 = 1;
      do {
        pbVar9 = (byte *)((int)&DAT_100154a0 + uVar6 + 1);
        *pbVar9 = *pbVar9 | 8;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0xff);
      DAT_100155a4 = CodePage;
      _DAT_100155a8 = _CPtoLCID(CodePage);
    }
    DAT_100155b0 = 0;
    DAT_100155b4 = 0;
    DAT_100155b8 = 0;
    return 0;
  }
  if (DAT_100155bc == 0) {
    return -1;
  }
  setSBCS();
  return 0;
}



/* ==== getSystemCP @ 1000cb20 ==== 
 * signature: int __cdecl getSystemCP(int param_1)
 * body: 1000cb20-1000cb6c
 * note: Library Function - Single Match  _getSystemCP  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _getSystemCP
   
   Library: Visual Studio 1998 Release */

int __cdecl getSystemCP(int param_1)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == -2) {
    DAT_100155bc = 1;
                    /* WARNING: Could not recover jumptable at 0x1000cb3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetOEMCP();
    return iVar1;
  }
  if (param_1 == -3) {
    DAT_100155bc = 1;
                    /* WARNING: Could not recover jumptable at 0x1000cb52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = GetACP();
    return iVar1;
  }
  bVar2 = param_1 == -4;
  if (bVar2) {
    param_1 = DAT_10015448;
  }
  DAT_100155bc = (uint)bVar2;
  return param_1;
}



/* ==== _CPtoLCID @ 1000cb70 ==== 
 * signature: undefined4 __cdecl _CPtoLCID(undefined4 param_1)
 * body: 1000cb70-1000cba7
 * note: Library Function - Single Match  _CPtoLCID  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 1998 Release */

undefined4 __cdecl _CPtoLCID(undefined4 param_1)

{
  switch(param_1) {
  case 0x3a4:
    return 0x411;
  default:
    return 0;
  case 0x3a8:
    return 0x804;
  case 0x3b5:
    return 0x412;
  case 0x3b6:
    return 0x404;
  }
}



/* ==== setSBCS @ 1000cbd0 ==== 
 * signature: undefined __cdecl setSBCS(void)
 * body: 1000cbd0-1000cbfb
 * note: Library Function - Single Match  _setSBCS  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 1998 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_100154a0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_100155b0 = 0;
  DAT_100155a4 = 0;
  _DAT_100155a8 = 0;
  DAT_100155b4 = 0;
  DAT_100155b8 = 0;
  return;
}



/* ==== ___initmbctable @ 1000cc00 ==== 
 * signature: undefined __stdcall ___initmbctable(void)
 * body: 1000cc00-1000cc0a
 * note: Library Function - Single Match  ___initmbctable  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 1998 Release */

void ___initmbctable(void)

{
  __setmbcp(-3);
  return;
}



/* ==== FUN_1000cc10 @ 1000cc10 ==== 
 * signature: LPSTR __stdcall FUN_1000cc10(void)
 * body: 1000cc10-1000cda0
 */

LPSTR FUN_1000cc10(void)

{
  char cVar1;
  WCHAR WVar2;
  LPWCH pWVar3;
  SIZE_T cbMultiByte;
  LPSTR pCVar4;
  uint uVar5;
  LPWCH pWVar6;
  char *pcVar7;
  WCHAR *pWVar8;
  int iVar10;
  LPSTR pCVar11;
  LPWCH local_4;
  WCHAR *pWVar9;
  
  pWVar3 = local_4;
  if (DAT_100156bc == 0) {
    pWVar3 = GetEnvironmentStringsW();
    if (pWVar3 == (LPWCH)0x0) {
      local_4 = (LPWCH)GetEnvironmentStrings();
      if (local_4 == (LPWCH)0x0) {
        return (LPSTR)0x0;
      }
      DAT_100156bc = 2;
    }
    else {
      DAT_100156bc = 1;
    }
  }
  if (DAT_100156bc != 1) {
    if (DAT_100156bc != 2) {
      return (LPSTR)0x0;
    }
    if ((local_4 == (LPWCH)0x0) && (local_4 = (LPWCH)GetEnvironmentStrings(), local_4 == (LPWCH)0x0)
       ) {
      return (LPSTR)0x0;
    }
    cVar1 = (char)*local_4;
    pWVar3 = local_4;
    while (cVar1 != '\0') {
      do {
        pWVar6 = pWVar3;
        pWVar3 = (LPWCH)((int)pWVar6 + 1);
      } while (*(char *)pWVar3 != '\0');
      pWVar3 = pWVar6 + 1;
      cVar1 = (char)*pWVar3;
    }
    pcVar7 = (char *)((int)pWVar3 + (1 - (int)local_4));
    pCVar4 = (LPSTR)FUN_1000ba20((SIZE_T)pcVar7);
    if (pCVar4 == (LPSTR)0x0) {
      FreeEnvironmentStringsA((LPCH)local_4);
      return (LPSTR)0x0;
    }
    pWVar3 = local_4;
    pCVar11 = pCVar4;
    for (uVar5 = (uint)pcVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pCVar11 = *(undefined4 *)pWVar3;
      pWVar3 = pWVar3 + 2;
      pCVar11 = pCVar11 + 4;
    }
    for (uVar5 = (uint)pcVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pCVar11 = (CHAR)*pWVar3;
      pWVar3 = (LPWCH)((int)pWVar3 + 1);
      pCVar11 = pCVar11 + 1;
    }
    FreeEnvironmentStringsA((LPCH)local_4);
    return pCVar4;
  }
  if ((pWVar3 == (LPWCH)0x0) && (pWVar3 = GetEnvironmentStringsW(), pWVar3 == (LPWCH)0x0)) {
    return (LPSTR)0x0;
  }
  WVar2 = *pWVar3;
  pWVar8 = pWVar3;
  while (WVar2 != L'\0') {
    do {
      pWVar9 = pWVar8;
      pWVar8 = pWVar9 + 1;
    } while (*pWVar8 != L'\0');
    pWVar8 = pWVar9 + 2;
    WVar2 = *pWVar8;
  }
  iVar10 = ((int)pWVar8 - (int)pWVar3 >> 1) + 1;
  cbMultiByte = WideCharToMultiByte(0,0,pWVar3,iVar10,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((cbMultiByte != 0) && (pCVar4 = (LPSTR)FUN_1000ba20(cbMultiByte), pCVar4 != (LPSTR)0x0)) {
    iVar10 = WideCharToMultiByte(0,0,pWVar3,iVar10,pCVar4,cbMultiByte,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar10 == 0) {
      FUN_1000baa0(pCVar4);
      pCVar4 = (LPSTR)0x0;
    }
    FreeEnvironmentStringsW(pWVar3);
    return pCVar4;
  }
  FreeEnvironmentStringsW(pWVar3);
  return (LPSTR)0x0;
}



/* ==== FUN_1000cdb0 @ 1000cdb0 ==== 
 * signature: undefined __cdecl FUN_1000cdb0(undefined4 param_1)
 * body: 1000cdb0-1000cdb9
 */

void __cdecl FUN_1000cdb0(undefined4 param_1)

{
  DAT_10015424 = param_1;
  return;
}



/* ==== FUN_1000cdc0 @ 1000cdc0 ==== 
 * signature: undefined4 __stdcall FUN_1000cdc0(HMODULE param_1, int param_2)
 * body: 1000cdc0-1000cde2
 */

undefined4 FUN_1000cdc0(HMODULE param_1,int param_2)

{
  if ((param_2 == 1) && (DAT_100160b8 == 0)) {
    DisableThreadLibraryCalls(param_1);
  }
  return 1;
}



/* ==== __FF_MSGBANNER @ 1000cdf0 ==== 
 * signature: void __cdecl __FF_MSGBANNER(void)
 * body: 1000cdf0-1000ce2c
 * note: Library Function - Single Match  __FF_MSGBANNER  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 1998 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_10015420 == 1) || ((DAT_10015420 == 0 && (DAT_10015424 == 1)))) {
    FUN_1000ce30(0xfc);
    if (DAT_10015748 != (code *)0x0) {
      (*DAT_10015748)();
    }
    FUN_1000ce30(0xff);
  }
  return;
}



/* ==== FUN_1000ce30 @ 1000ce30 ==== 
 * signature: undefined __cdecl FUN_1000ce30(int param_1)
 * body: 1000ce30-1000d01c
 */

void __cdecl FUN_1000ce30(int param_1)

{
  char cVar1;
  int *piVar2;
  DWORD DVar3;
  HANDLE hFile;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  CHAR *pCVar10;
  char *pcVar11;
  DWORD local_1a8;
  char local_1a4 [100];
  char acStack_140 [60];
  CHAR local_104 [260];
  
  iVar4 = 0;
  piVar2 = &DAT_100156c0;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 2;
    iVar4 = iVar4 + 1;
  } while (piVar2 < &DAT_10015748);
  if ((&DAT_100156c0)[iVar4 * 2] == param_1) {
    if ((DAT_10015420 == 1) || ((DAT_10015420 == 0 && (DAT_10015424 == 1)))) {
      hFile = *(HANDLE *)(DAT_10015fa0 + 0x10);
      if (hFile == (HANDLE)0xffffffff) {
        hFile = GetStdHandle(0xfffffff4);
      }
      pcVar8 = *(char **)(iVar4 * 8 + 0x100156c4);
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      WriteFile(hFile,pcVar8,~uVar6 - 1,&local_1a8,(LPOVERLAPPED)0x0);
    }
    else if (param_1 != 0xfc) {
      DVar3 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
      if (DVar3 == 0) {
        pcVar8 = "<program name unknown>";
        pCVar10 = local_104;
        for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)pCVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pCVar10 = pCVar10 + 4;
        }
        *(undefined2 *)pCVar10 = *(undefined2 *)pcVar8;
        pCVar10[2] = pcVar8[2];
      }
      pcVar8 = local_104;
      uVar6 = 0xffffffff;
      pcVar9 = local_104;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      if (0x3c < ~uVar6) {
        uVar6 = 0xffffffff;
        pcVar8 = local_104;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pcVar8 = acStack_140 + ~uVar6;
        _strncpy(pcVar8,"...",3);
      }
      pcVar9 = "Runtime Error!\n\nProgram: ";
      pcVar11 = local_1a4;
      for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcVar11 = pcVar11 + 4;
      }
      *(undefined2 *)pcVar11 = *(undefined2 *)pcVar9;
      uVar6 = 0xffffffff;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = "\n\n";
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar5 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      uVar6 = 0xffffffff;
      pcVar8 = *(char **)(iVar4 * 8 + 0x100156c4);
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6;
      iVar4 = -1;
      pcVar8 = local_1a4;
      do {
        pcVar11 = pcVar8;
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        pcVar11 = pcVar8 + 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar11;
      } while (cVar1 != '\0');
      pcVar8 = pcVar9 + -uVar6;
      pcVar9 = pcVar11 + -1;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      ___crtMessageBoxA(local_1a4,"Microsoft Visual C++ Runtime Library",0x12010);
      return;
    }
  }
  return;
}



/* ==== FUN_1000d020 @ 1000d020 ==== 
 * signature: int __cdecl FUN_1000d020(LCID param_1, uint param_2, char * param_3, size_t param_4, LPWSTR param_5, int param_6, UINT param_7)
 * body: 1000d020-1000d24a
 */

int __cdecl
FUN_1000d020(LCID param_1,uint param_2,char *param_3,size_t param_4,LPWSTR param_5,int param_6,
            UINT param_7)

{
  int iVar1;
  LPCWSTR lpWideCharStr;
  int iVar2;
  LPCWSTR lpDestStr;
  
  if (DAT_10015750 == 0) {
    iVar1 = LCMapStringA(0,0x100,"",1,(LPSTR)0x0,0);
    if (iVar1 == 0) {
      iVar1 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
      if (iVar1 == 0) {
        return 0;
      }
      DAT_10015750 = 1;
    }
    else {
      DAT_10015750 = 2;
    }
  }
  if (0 < (int)param_4) {
    param_4 = _strncnt(param_3,param_4);
  }
  if (DAT_10015750 == 2) {
    iVar1 = LCMapStringA(param_1,param_2,param_3,param_4,(LPSTR)param_5,param_6);
    return iVar1;
  }
  if (DAT_10015750 != 1) {
    return DAT_10015750;
  }
  lpDestStr = (LPCWSTR)0x0;
  if (param_7 == 0) {
    param_7 = DAT_10015448;
  }
  iVar1 = MultiByteToWideChar(param_7,9,param_3,param_4,(LPWSTR)0x0,0);
  if (iVar1 == 0) {
    return 0;
  }
  lpWideCharStr = (LPCWSTR)FUN_1000ba20(iVar1 * 2);
  if (lpWideCharStr == (LPCWSTR)0x0) {
    return 0;
  }
  iVar2 = MultiByteToWideChar(param_7,1,param_3,param_4,lpWideCharStr,iVar1);
  if ((iVar2 != 0) &&
     (iVar2 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,(LPWSTR)0x0,0), iVar2 != 0)) {
    if ((param_2 & 0x400) == 0) {
      lpDestStr = (LPCWSTR)FUN_1000ba20(iVar2 * 2);
      if ((lpDestStr == (LPCWSTR)0x0) ||
         (iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,lpDestStr,iVar2), iVar1 == 0))
      goto LAB_1000d19b;
      if (param_6 == 0) {
        iVar2 = WideCharToMultiByte(param_7,0x220,lpDestStr,iVar2,(LPSTR)0x0,0,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        iVar1 = iVar2;
      }
      else {
        iVar2 = WideCharToMultiByte(param_7,0x220,lpDestStr,iVar2,(LPSTR)param_5,param_6,(LPCSTR)0x0
                                    ,(LPBOOL)0x0);
        iVar1 = iVar2;
      }
    }
    else {
      if (param_6 == 0) goto LAB_1000d232;
      if (param_6 < iVar2) goto LAB_1000d19b;
      iVar1 = LCMapStringW(param_1,param_2,lpWideCharStr,iVar1,param_5,param_6);
    }
    if (iVar1 != 0) {
LAB_1000d232:
      FUN_1000baa0(lpWideCharStr);
      FUN_1000baa0(lpDestStr);
      return iVar2;
    }
  }
LAB_1000d19b:
  FUN_1000baa0(lpWideCharStr);
  FUN_1000baa0(lpDestStr);
  return 0;
}



/* ==== _strncnt @ 1000d250 ==== 
 * signature: size_t __cdecl _strncnt(char * _String, size_t _Cnt)
 * body: 1000d250-1000d27b
 * note: Library Function - Single Match  _strncnt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncnt
   
   Library: Visual Studio 1998 Release */

size_t __cdecl _strncnt(char *_String,size_t _Cnt)

{
  size_t sVar1;
  char *pcVar2;
  
  pcVar2 = _String;
  sVar1 = _Cnt;
  while (sVar1 != 0) {
    sVar1 = sVar1 - 1;
    if (*pcVar2 == '\0') goto LAB_1000d275;
    pcVar2 = pcVar2 + 1;
  }
  if (*pcVar2 == '\0') {
LAB_1000d275:
    _Cnt = (int)pcVar2 - (int)_String;
  }
  return _Cnt;
}



/* ==== __isctype @ 1000d280 ==== 
 * signature: int __cdecl __isctype(int _C, int _Type)
 * body: 1000d280-1000d310
 * note: Library Function - Single Match  __isctype  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 1998 Release */

int __cdecl __isctype(int _C,int _Type)

{
  LPCSTR _LpSrcStr;
  BOOL BVar1;
  byte bVar2;
  BOOL unaff_EBX;
  undefined4 local_6;
  undefined1 local_2;
  
  if (_C + 1U < 0x101) {
    return (uint)*(ushort *)(PTR_DAT_10015758 + _C * 2) & _Type;
  }
  bVar2 = (byte)((uint)_C >> 8);
  if ((PTR_DAT_10015758[(uint)bVar2 * 2 + 1] & 0x80) == 0) {
    _LpSrcStr = (LPCSTR)0x1;
    local_6._0_3_ = CONCAT12((char)_C,(undefined2)local_6);
    local_6 = (uint)(uint3)local_6;
  }
  else {
    _LpSrcStr = (LPCSTR)0x2;
    local_6._0_3_ = CONCAT12(bVar2,(undefined2)local_6);
    local_2 = 0;
    local_6 = CONCAT13((char)_C,(uint3)local_6);
  }
  BVar1 = ___crtGetStringTypeA
                    ((_locale_t)0x1,(int)&local_6 + 2,_LpSrcStr,(int)&local_6,(LPWORD)0x0,0,
                     unaff_EBX);
  if (BVar1 == 0) {
    return 0;
  }
  return local_6 & 0xffff & _Type;
}



/* ==== ___crtMessageBoxA @ 1000d320 ==== 
 * signature: int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
 * body: 1000d320-1000d3b1
 * note: Library Function - Single Match  ___crtMessageBoxA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 1998 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_10015970 != (FARPROC)0x0) {
LAB_1000d36f:
    if (DAT_10015974 != (FARPROC)0x0) {
      iVar1 = (*DAT_10015974)();
    }
    if ((iVar1 != 0) && (DAT_10015978 != (FARPROC)0x0)) {
      iVar1 = (*DAT_10015978)(iVar1);
    }
    iVar1 = (*DAT_10015970)(iVar1,_LpText,_LpCaption,_UType);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_10015970 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_10015970 != (FARPROC)0x0) {
      DAT_10015974 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_10015978 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_1000d36f;
    }
  }
  return 0;
}



/* ==== _strncpy @ 1000d3c0 ==== 
 * signature: char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
 * body: 1000d3c0-1000d4bd
 * note: Library Function - Single Match  _strncpy  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strncpy
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x1000d3fe;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_1000d43b;
        goto LAB_1000d4a9;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x1000d4a5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_1000d4a9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_1000d43b;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x1000d4a5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x1000d4a5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x1000d4a5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x1000d3fe:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_1000d43b:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ==== ___crtGetStringTypeA @ 1000d4c0 ==== 
 * signature: BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
 * body: 1000d4c0-1000d5e2
 * note: Library Function - Single Match  ___crtGetStringTypeA  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 1998 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  LPCWSTR lpWideCharStr;
  WORD local_2;
  
  iVar3 = DAT_10015984;
  if (DAT_10015984 == 0) {
    BVar1 = GetStringTypeA(0,1,"",1,&local_2);
    if (BVar1 == 0) {
      BVar1 = GetStringTypeW(1,L"",1,&local_2);
      if (BVar1 == 0) {
        return 0;
      }
      iVar3 = 1;
    }
    else {
      iVar3 = 2;
    }
  }
  DAT_10015984 = iVar3;
  if (iVar3 != 2) {
    if (iVar3 == 1) {
      BVar1 = 0;
      lpWideCharStr = (LPCWSTR)0x0;
      if (_LpCharType == (LPWORD)0x0) {
        _LpCharType = DAT_10015448;
      }
      iVar2 = MultiByteToWideChar((UINT)_LpCharType,9,(LPCSTR)_DWInfoType,(int)_LpSrcStr,(LPWSTR)0x0
                                  ,0);
      iVar3 = BVar1;
      if (((iVar2 != 0) && (lpWideCharStr = FUN_1000d5f0(2,iVar2), lpWideCharStr != (LPCWSTR)0x0))
         && (iVar2 = MultiByteToWideChar((UINT)_LpCharType,1,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                                         lpWideCharStr,iVar2), iVar2 != 0)) {
        iVar3 = GetStringTypeW((DWORD)_Plocinfo,lpWideCharStr,iVar2,(LPWORD)_CchSrc);
      }
      FUN_1000baa0(lpWideCharStr);
    }
    return iVar3;
  }
  if (_Code_page == 0) {
    _Code_page = DAT_10015438;
  }
  BVar1 = GetStringTypeA(_Code_page,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                         (LPWORD)_CchSrc);
  return BVar1;
}



/* ==== FUN_1000d5f0 @ 1000d5f0 ==== 
 * signature: LPVOID __cdecl FUN_1000d5f0(int param_1, int param_2)
 * body: 1000d5f0-1000d641
 */

LPVOID __cdecl FUN_1000d5f0(int param_1,int param_2)

{
  LPVOID pvVar1;
  int iVar2;
  uint dwBytes;
  
  dwBytes = param_2 * param_1;
  if (dwBytes == 0) {
    dwBytes = 1;
  }
  do {
    if (dwBytes < 0xffffffe1) {
      pvVar1 = HeapAlloc(DAT_100160b0,8,dwBytes);
    }
    else {
      pvVar1 = (LPVOID)0x0;
    }
    if (pvVar1 != (LPVOID)0x0) {
      return pvVar1;
    }
    if (DAT_10015428 == 0) {
      return (LPVOID)0x0;
    }
    iVar2 = FUN_1000c160(dwBytes);
  } while (iVar2 != 0);
  return (LPVOID)0x0;
}



/* ==== FUN_1000e000 @ 1000e000 ==== 
 * signature: int __stdcall FUN_1000e000(void)
 * body: 1000e000-1000e093
 */

int FUN_1000e000(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint unaff_EBP;
  uint uVar4;
  uint *unaff_ESI;
  int *unaff_EDI;
  int *piVar5;
  int *piStack_8;
  
  iVar3 = -0x80000000;
  piStack_8 = (int *)0xfffffffe;
  while( true ) {
    while( true ) {
      piVar5 = unaff_EDI;
      DAT_10014bc0 = DAT_10014bc0 - 1;
      uVar4 = unaff_EBP;
      if (DAT_10014bc0 == 0) {
        uVar4 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        DAT_10014bc0 = 0x20;
      }
      bVar1 = DAT_10014bc0;
      unaff_EBP = uVar4 >> 1;
      if ((uVar4 & 1) == 0) break;
      if (piStack_8 == (int *)0xfffffffe) {
        unaff_EDI = piVar5 + 1;
        piStack_8 = piVar5;
      }
      else {
        unaff_EDI = piVar5 + 1;
        piStack_8 = piVar5;
      }
    }
    if (piStack_8 == (int *)0xffffffff) break;
    bVar2 = (byte)unaff_EBP;
    if (DAT_10014bc0 < 9) {
      DAT_10014bc0 = DAT_10014bc0 + 0x18;
      uVar4 = *unaff_ESI;
      bVar2 = bVar2 | (byte)(uVar4 << (bVar1 - 1 & 0x1f));
      unaff_ESI = unaff_ESI + 1;
      unaff_EBP = uVar4 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
    }
    else {
      DAT_10014bc0 = DAT_10014bc0 - 8;
      unaff_EBP = uVar4 >> 9;
    }
    iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),bVar2);
    *piVar5 = iVar3;
    unaff_EDI = piVar5 + 1;
    if (piStack_8 != (int *)0xfffffffe) {
      *piStack_8 = (int)unaff_EDI - (int)piStack_8;
    }
  }
  return iVar3;
}



/* ==== thunk_FUN_1000e0a0 @ 1000e094 ==== 
 * signature: int __stdcall thunk_FUN_1000e0a0(void)
 * body: 1000e094-1000e095
 * thunk to: FUN_1000e0a0
 */

int thunk_FUN_1000e0a0(void)

{
  int iVar1;
  
  iVar1 = FUN_1000e0a0();
  return iVar1;
}



/* ==== FUN_1000e096 @ 1000e096 ==== 
 * signature: int __stdcall FUN_1000e096(void)
 * body: 1000e096-1000e09f
 */

int FUN_1000e096(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint unaff_EBP;
  uint uVar4;
  uint *unaff_ESI;
  int *unaff_EDI;
  int *piVar5;
  int *piStack_8;
  
  iVar3 = -0x80000000;
  piStack_8 = (int *)0xfffffffe;
  while( true ) {
    while( true ) {
      piVar5 = unaff_EDI;
      DAT_10014bc0 = DAT_10014bc0 - 1;
      uVar4 = unaff_EBP;
      if (DAT_10014bc0 == 0) {
        uVar4 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        DAT_10014bc0 = 0x20;
      }
      bVar1 = DAT_10014bc0;
      unaff_EBP = uVar4 >> 1;
      if ((uVar4 & 1) == 0) break;
      if (piStack_8 == (int *)0xfffffffe) {
        unaff_EDI = piVar5 + 1;
        piStack_8 = piVar5;
      }
      else {
        unaff_EDI = piVar5 + 1;
        piStack_8 = piVar5;
      }
    }
    if (piStack_8 == (int *)0xffffffff) break;
    bVar2 = (byte)unaff_EBP;
    if (DAT_10014bc0 < 9) {
      DAT_10014bc0 = DAT_10014bc0 + 0x18;
      uVar4 = *unaff_ESI;
      bVar2 = bVar2 | (byte)(uVar4 << (bVar1 - 1 & 0x1f));
      unaff_ESI = unaff_ESI + 1;
      unaff_EBP = uVar4 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
    }
    else {
      DAT_10014bc0 = DAT_10014bc0 - 8;
      unaff_EBP = uVar4 >> 9;
    }
    iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),bVar2);
    *piVar5 = iVar3;
    unaff_EDI = piVar5 + 1;
    if (piStack_8 != (int *)0xfffffffe) {
      *piStack_8 = (int)unaff_EDI - (int)piStack_8;
    }
  }
  return iVar3;
}



/* ==== FUN_1000e0a0 @ 1000e0a0 ==== 
 * signature: int __stdcall FUN_1000e0a0(void)
 * body: 1000e0a0-1000e133
 */

int FUN_1000e0a0(void)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint unaff_EBP;
  uint uVar4;
  uint *unaff_ESI;
  int *unaff_EDI;
  int *piVar5;
  int *piStack_8;
  
  iVar3 = -0x80000000;
  piStack_8 = (int *)0xfffffffe;
  while( true ) {
    while( true ) {
      piVar5 = unaff_EDI;
      DAT_10014bc0 = DAT_10014bc0 - 1;
      uVar4 = unaff_EBP;
      if (DAT_10014bc0 == 0) {
        uVar4 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        DAT_10014bc0 = 0x20;
      }
      bVar1 = DAT_10014bc0;
      unaff_EBP = uVar4 >> 1;
      if ((uVar4 & 1) == 0) break;
      if (piStack_8 == (int *)0xfffffffe) {
        unaff_EDI = piVar5 + 1;
        piStack_8 = piVar5;
      }
      else {
        unaff_EDI = piVar5 + 1;
        piStack_8 = piVar5;
      }
    }
    if (piStack_8 == (int *)0xffffffff) break;
    bVar2 = (byte)unaff_EBP;
    if (DAT_10014bc0 < 9) {
      DAT_10014bc0 = DAT_10014bc0 + 0x18;
      uVar4 = *unaff_ESI;
      bVar2 = bVar2 | (byte)(uVar4 << (bVar1 - 1 & 0x1f));
      unaff_ESI = unaff_ESI + 1;
      unaff_EBP = uVar4 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
    }
    else {
      DAT_10014bc0 = DAT_10014bc0 - 8;
      unaff_EBP = uVar4 >> 9;
    }
    iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),bVar2);
    *piVar5 = iVar3;
    unaff_EDI = piVar5 + 1;
    if (piStack_8 != (int *)0xfffffffe) {
      *piStack_8 = (int)unaff_EDI - (int)piStack_8;
    }
  }
  return iVar3;
}



/* ==== thunk_FUN_1000e140 @ 1000e134 ==== 
 * signature: undefined __fastcall thunk_FUN_1000e140(undefined4 param_1, int * param_2)
 * body: 1000e134-1000e135
 * thunk to: FUN_1000e140
 */

void __fastcall thunk_FUN_1000e140(undefined4 param_1,int *param_2)

{
  FUN_1000e140(param_1,param_2);
  return;
}



/* ==== FUN_1000e136 @ 1000e136 ==== 
 * signature: undefined __fastcall FUN_1000e136(undefined4 param_1, int * param_2)
 * body: 1000e136-1000e13f
 */

void __fastcall FUN_1000e136(undefined4 param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;
  uint3 uVar6;
  uint uVar7;
  uint *puVar8;
  uint unaff_EBP;
  uint uVar9;
  uint *unaff_ESI;
  int *unaff_EDI;
  int *piVar10;
  int *piStack_8;
  
  bVar1 = DAT_10014bc0;
  bVar2 = (byte)unaff_EBP;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar2 = bVar2 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = unaff_EBP >> 8;
  }
  bVar1 = DAT_10014bc0;
  bVar3 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar3 = bVar3 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  bVar1 = DAT_10014bc0;
  DAT_10014ce0 = CONCAT11(bVar3,bVar2);
  bVar2 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar2 = bVar2 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  bVar1 = DAT_10014bc0;
  bVar3 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar3 = bVar3 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  bVar1 = DAT_10014bc0;
  DAT_10014ce2 = CONCAT11(bVar3,bVar2);
  bVar2 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar2 = bVar2 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  bVar1 = DAT_10014bc0;
  bVar3 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar3 = bVar3 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  DAT_10014ce4 = CONCAT11(bVar3,bVar2);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  piStack_8 = (int *)0xfffffffe;
  piVar10 = piStack_8;
  while( true ) {
    while( true ) {
      piStack_8 = piVar10;
      piVar10 = unaff_EDI;
      DAT_10014bc0 = DAT_10014bc0 + -1;
      uVar5 = uVar9;
      if (DAT_10014bc0 == '\0') {
        uVar5 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        DAT_10014bc0 = ' ';
      }
      uVar9 = uVar5 >> 1;
      if ((uVar5 & 1) == 0) break;
      if (piStack_8 == (int *)0xfffffffe) {
        unaff_EDI = piVar10 + 1;
      }
      else {
        unaff_EDI = piVar10 + 1;
      }
    }
    if (piStack_8 == (int *)0xffffffff) break;
    uVar5 = *DAT_10014b7c;
    puVar8 = DAT_10014b7c;
    while ((uVar5 & 0x80000000) == 0) {
      DAT_10014bc0 = DAT_10014bc0 + -1;
      if (DAT_10014bc0 == '\0') {
        uVar9 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        DAT_10014bc0 = ' ';
      }
      if ((uVar9 & 1) == 0) {
        uVar5 = 4;
      }
      puVar8 = (uint *)((int)puVar8 + uVar5);
      uVar9 = uVar9 >> 1;
      uVar5 = *puVar8;
    }
    uVar7 = *DAT_10014b80;
    puVar8 = DAT_10014b80;
    while ((uVar7 & 0x80000000) == 0) {
      DAT_10014bc0 = DAT_10014bc0 + -1;
      if (DAT_10014bc0 == '\0') {
        uVar9 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        DAT_10014bc0 = ' ';
      }
      if ((uVar9 & 1) == 0) {
        uVar7 = 4;
      }
      puVar8 = (uint *)((int)puVar8 + uVar7);
      uVar9 = uVar9 >> 1;
      uVar7 = *puVar8;
    }
    uVar6 = (uint3)((uVar5 << 0x18) >> 8);
    uVar5 = CONCAT31(uVar6,(char)uVar7) << 8 | (uint)(uVar6 >> 0x10);
    sVar4 = (short)uVar5;
    if (DAT_10014ce0 == sVar4) {
      uVar5 = 0;
      param_2[1] = (int)piVar10;
    }
    else if (DAT_10014ce2 == sVar4) {
      uVar5 = 0;
      param_2[2] = (int)piVar10;
    }
    else if (DAT_10014ce4 == sVar4) {
      uVar5 = 0;
      param_2[3] = (int)piVar10;
    }
    *piVar10 = CONCAT31((int3)((uVar5 << 0x10) >> 8),1);
    unaff_EDI = piVar10 + 1;
    piVar10 = param_2;
    if (piStack_8 != (int *)0xfffffffe) {
      *piStack_8 = ((int)unaff_EDI - (int)piStack_8) * 0x2000;
      piVar10 = param_2;
    }
  }
  if (param_2[1] == 0) {
    param_2[1] = (int)piVar10;
  }
  if (param_2[2] == 0) {
    piVar10 = piVar10 + 1;
    param_2[2] = (int)piVar10;
  }
  if (param_2[3] == 0) {
    param_2[3] = (int)(piVar10 + 1);
  }
  return;
}



/* ==== FUN_1000e140 @ 1000e140 ==== 
 * signature: undefined __fastcall FUN_1000e140(undefined4 param_1, int * param_2)
 * body: 1000e140-1000e41d
 */

void __fastcall FUN_1000e140(undefined4 param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;
  uint3 uVar6;
  uint uVar7;
  uint *puVar8;
  uint unaff_EBP;
  uint uVar9;
  uint *unaff_ESI;
  int *unaff_EDI;
  int *piVar10;
  int *piStack_8;
  
  bVar1 = DAT_10014bc0;
  bVar2 = (byte)unaff_EBP;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar2 = bVar2 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = unaff_EBP >> 8;
  }
  bVar1 = DAT_10014bc0;
  bVar3 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar3 = bVar3 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  bVar1 = DAT_10014bc0;
  DAT_10014ce0 = CONCAT11(bVar3,bVar2);
  bVar2 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar2 = bVar2 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  bVar1 = DAT_10014bc0;
  bVar3 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar3 = bVar3 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  bVar1 = DAT_10014bc0;
  DAT_10014ce2 = CONCAT11(bVar3,bVar2);
  bVar2 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar2 = bVar2 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  bVar1 = DAT_10014bc0;
  bVar3 = (byte)uVar9;
  if (DAT_10014bc0 < 9) {
    DAT_10014bc0 = DAT_10014bc0 + 0x18;
    uVar9 = *unaff_ESI;
    bVar3 = bVar3 | (byte)(uVar9 << (bVar1 - 1 & 0x1f));
    unaff_ESI = unaff_ESI + 1;
    uVar9 = uVar9 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 - 8;
    uVar9 = uVar9 >> 8;
  }
  DAT_10014ce4 = CONCAT11(bVar3,bVar2);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  piStack_8 = (int *)0xfffffffe;
  piVar10 = piStack_8;
  while( true ) {
    while( true ) {
      piStack_8 = piVar10;
      piVar10 = unaff_EDI;
      DAT_10014bc0 = DAT_10014bc0 + -1;
      uVar5 = uVar9;
      if (DAT_10014bc0 == '\0') {
        uVar5 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        DAT_10014bc0 = ' ';
      }
      uVar9 = uVar5 >> 1;
      if ((uVar5 & 1) == 0) break;
      if (piStack_8 == (int *)0xfffffffe) {
        unaff_EDI = piVar10 + 1;
      }
      else {
        unaff_EDI = piVar10 + 1;
      }
    }
    if (piStack_8 == (int *)0xffffffff) break;
    uVar5 = *DAT_10014b7c;
    puVar8 = DAT_10014b7c;
    while ((uVar5 & 0x80000000) == 0) {
      DAT_10014bc0 = DAT_10014bc0 + -1;
      if (DAT_10014bc0 == '\0') {
        uVar9 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        DAT_10014bc0 = ' ';
      }
      if ((uVar9 & 1) == 0) {
        uVar5 = 4;
      }
      puVar8 = (uint *)((int)puVar8 + uVar5);
      uVar9 = uVar9 >> 1;
      uVar5 = *puVar8;
    }
    uVar7 = *DAT_10014b80;
    puVar8 = DAT_10014b80;
    while ((uVar7 & 0x80000000) == 0) {
      DAT_10014bc0 = DAT_10014bc0 + -1;
      if (DAT_10014bc0 == '\0') {
        uVar9 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        DAT_10014bc0 = ' ';
      }
      if ((uVar9 & 1) == 0) {
        uVar7 = 4;
      }
      puVar8 = (uint *)((int)puVar8 + uVar7);
      uVar9 = uVar9 >> 1;
      uVar7 = *puVar8;
    }
    uVar6 = (uint3)((uVar5 << 0x18) >> 8);
    uVar5 = CONCAT31(uVar6,(char)uVar7) << 8 | (uint)(uVar6 >> 0x10);
    sVar4 = (short)uVar5;
    if (DAT_10014ce0 == sVar4) {
      uVar5 = 0;
      param_2[1] = (int)piVar10;
    }
    else if (DAT_10014ce2 == sVar4) {
      uVar5 = 0;
      param_2[2] = (int)piVar10;
    }
    else if (DAT_10014ce4 == sVar4) {
      uVar5 = 0;
      param_2[3] = (int)piVar10;
    }
    *piVar10 = CONCAT31((int3)((uVar5 << 0x10) >> 8),1);
    unaff_EDI = piVar10 + 1;
    piVar10 = param_2;
    if (piStack_8 != (int *)0xfffffffe) {
      *piStack_8 = ((int)unaff_EDI - (int)piStack_8) * 0x2000;
      piVar10 = param_2;
    }
  }
  if (param_2[1] == 0) {
    param_2[1] = (int)piVar10;
  }
  if (param_2[2] == 0) {
    piVar10 = piVar10 + 1;
    param_2[2] = (int)piVar10;
  }
  if (param_2[3] == 0) {
    param_2[3] = (int)(piVar10 + 1);
  }
  return;
}



/* ==== FUN_1000e41e @ 1000e41e ==== 
 * signature: undefined __fastcall FUN_1000e41e(undefined4 param_1, uint * param_2)
 * body: 1000e41e-1000e41f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_1000e41e(undefined4 param_1,uint *param_2)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int unaff_EDI;
  
  iVar6 = DAT_10014bb4;
  DAT_10014b68 = param_2;
  do {
    uVar2 = (short)iVar6 - 1;
    uVar5 = *DAT_10014b68;
    puVar4 = DAT_10014b68;
    cVar3 = DAT_10014bb0;
    while (((uVar5 & 0xffff) == 0 && (uVar5 = uVar5 >> 0xd & 0xffff8, cVar3 != '\0'))) {
      cVar3 = cVar3 + -1;
      uVar1 = uVar2 & 1;
      uVar2 = uVar2 >> 1;
      if (uVar1 == 0) {
        uVar5 = 4;
      }
      puVar4 = (uint *)((int)puVar4 + uVar5);
      uVar5 = *puVar4;
    }
    *(uint *)(unaff_EDI + -4 + iVar6 * 4) =
         CONCAT31((int3)puVar4 - (int3)_DAT_10014b94,-(cVar3 - DAT_10014bb0));
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}



/* ==== FUN_1000e420 @ 1000e420 ==== 
 * signature: undefined __fastcall FUN_1000e420(undefined4 param_1, uint * param_2)
 * body: 1000e420-1000e48b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_1000e420(undefined4 param_1,uint *param_2)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int unaff_EDI;
  
  iVar6 = DAT_10014bb4;
  DAT_10014b68 = param_2;
  do {
    uVar2 = (short)iVar6 - 1;
    uVar5 = *DAT_10014b68;
    puVar4 = DAT_10014b68;
    cVar3 = DAT_10014bb0;
    while (((uVar5 & 0xffff) == 0 && (uVar5 = uVar5 >> 0xd & 0xffff8, cVar3 != '\0'))) {
      cVar3 = cVar3 + -1;
      uVar1 = uVar2 & 1;
      uVar2 = uVar2 >> 1;
      if (uVar1 == 0) {
        uVar5 = 4;
      }
      puVar4 = (uint *)((int)puVar4 + uVar5);
      uVar5 = *puVar4;
    }
    *(uint *)(unaff_EDI + -4 + iVar6 * 4) =
         CONCAT31((int3)puVar4 - (int3)_DAT_10014b94,-(cVar3 - DAT_10014bb0));
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}



/* ==== FUN_1000e48c @ 1000e48c ==== 
 * signature: undefined __fastcall FUN_1000e48c(undefined4 param_1, undefined4 * param_2)
 * body: 1000e48c-1000e48f
 */

void __fastcall FUN_1000e48c(undefined4 param_1,undefined4 *param_2)

{
  uint *in_EAX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint unaff_EBP;
  uint uVar1;
  uint uVar2;
  uint *unaff_ESI;
  
  DAT_10014bc0 = DAT_10014bc0 + -1;
  if (DAT_10014bc0 == '\0') {
    unaff_EBP = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    DAT_10014bc0 = ' ';
  }
  uVar1 = unaff_EBP >> 1;
  if ((unaff_EBP & 1) == 0) {
    *param_2 = 0;
    param_2[1] = in_EAX;
    param_2[2] = in_EAX;
    param_2[3] = in_EAX;
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    if (DAT_10014bc0 == '\0') {
      uVar1 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      DAT_10014bc0 = ' ';
    }
    uVar2 = uVar1 >> 1;
    if ((uVar1 & 1) != 0) {
      FUN_1000e000();
      param_1 = extraout_ECX;
    }
    DAT_10014bc0 = DAT_10014bc0 + -1;
    if (DAT_10014bc0 == '\0') {
      uVar2 = *unaff_ESI;
      DAT_10014bc0 = ' ';
    }
    if ((uVar2 & 1) != 0) {
      FUN_1000e000();
      param_1 = extraout_ECX_00;
    }
    FUN_1000e140(param_1,param_2);
    FUN_1000e420(extraout_ECX_01,in_EAX);
  }
  return;
}



/* ==== FUN_1000e490 @ 1000e490 ==== 
 * signature: undefined __fastcall FUN_1000e490(undefined4 param_1, int * param_2)
 * body: 1000e490-1000e514
 */

void __fastcall FUN_1000e490(undefined4 param_1,int *param_2)

{
  uint *in_EAX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint unaff_EBP;
  uint uVar1;
  uint uVar2;
  uint *unaff_ESI;
  
  DAT_10014bc0 = DAT_10014bc0 + -1;
  if (DAT_10014bc0 == '\0') {
    unaff_EBP = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    DAT_10014bc0 = ' ';
  }
  uVar1 = unaff_EBP >> 1;
  if ((unaff_EBP & 1) == 0) {
    *param_2 = 0;
    param_2[1] = (int)in_EAX;
    param_2[2] = (int)in_EAX;
    param_2[3] = (int)in_EAX;
  }
  else {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    if (DAT_10014bc0 == '\0') {
      uVar1 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      DAT_10014bc0 = ' ';
    }
    uVar2 = uVar1 >> 1;
    if ((uVar1 & 1) != 0) {
      FUN_1000e000();
      param_1 = extraout_ECX;
    }
    DAT_10014bc0 = DAT_10014bc0 + -1;
    if (DAT_10014bc0 == '\0') {
      uVar2 = *unaff_ESI;
      DAT_10014bc0 = ' ';
    }
    if ((uVar2 & 1) != 0) {
      FUN_1000e000();
      param_1 = extraout_ECX_00;
    }
    FUN_1000e140(param_1,param_2);
    FUN_1000e420(extraout_ECX_01,in_EAX);
  }
  return;
}



/* ==== thunk_FUN_1000e520 @ 1000e515 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000e520(void)
 * body: 1000e515-1000e516
 * thunk to: FUN_1000e520
 */

undefined4 thunk_FUN_1000e520(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000e520();
  return uVar1;
}



/* ==== FUN_1000e517 @ 1000e517 ==== 
 * signature: undefined4 __stdcall FUN_1000e517(void)
 * body: 1000e517-1000e51f
 */

undefined4 FUN_1000e517(void)

{
  return 0xd068;
}



/* ==== FUN_1000e520 @ 1000e520 ==== 
 * signature: undefined4 __stdcall FUN_1000e520(void)
 * body: 1000e520-1000e525
 */

undefined4 FUN_1000e520(void)

{
  return 0xd068;
}



/* ==== thunk_FUN_1000e530 @ 1000e526 ==== 
 * signature: undefined __thiscall thunk_FUN_1000e530(void * this, int * param_1, undefined4 * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 1000e526-1000e527
 * thunk to: FUN_1000e530
 */

void __thiscall
thunk_FUN_1000e530(void *this,int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4
                  ,undefined4 param_5,undefined4 param_6)

{
  FUN_1000e530(this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ==== FUN_1000e528 @ 1000e528 ==== 
 * signature: undefined __thiscall FUN_1000e528(void * this, int * param_1, undefined4 * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 1000e528-1000e52f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_1000e528(void *this,int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  
  DAT_10015130 = param_1;
  DAT_10015134 = param_2;
  DAT_10015138 = param_3;
  DAT_1001513c = param_4;
  DAT_10015140 = param_5;
  DAT_10015144 = param_6;
  DAT_10014b7c = param_1;
  DAT_10014b80 = param_1 + 0x200;
  DAT_10014bc0 = 1;
  _DAT_10014bb0 = 0xc;
  DAT_10014bb4 = 0x1000;
  _DAT_10014b94 = param_2;
  FUN_1000e490(this,&DAT_10014b00);
  _DAT_10014bb0 = 0xc;
  DAT_10014bb4 = 0x1000;
  FUN_1000e490(extraout_ECX,&DAT_10014b10);
  _DAT_10014bb0 = 0xc;
  DAT_10014bb4 = 0x1000;
  FUN_1000e490(extraout_ECX_00,(int *)&DAT_10014b20);
  _DAT_10014bb0 = 10;
  DAT_10014bb4 = 0x400;
  FUN_1000e490(extraout_ECX_01,(int *)&DAT_10014b30);
  puVar5 = DAT_10015134;
  *DAT_10015134 = DAT_10015138;
  puVar5[1] = DAT_1001513c;
  puVar5[2] = DAT_10015140;
  puVar5[3] = DAT_10015144;
  puVar4 = &DAT_10014b00;
  puVar5 = puVar5 + 0x3405;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  piVar7 = DAT_10015130;
  for (iVar3 = 0x800; piVar6 = DAT_10015130, iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
  FUN_1000e880();
  FUN_1000e880();
  FUN_1000e880();
  FUN_1000e880();
  iVar3 = 0x800;
  do {
    piVar7 = piVar6;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    piVar7 = piVar6 + 1;
    iVar1 = *piVar6;
    piVar6 = piVar7;
  } while (iVar1 == -1);
  uVar2 = piVar7[-1] ^ 0xffffffff;
  iVar3 = 0;
  if (uVar2 != 0) {
    for (; (uVar2 >> iVar3 & 1) == 0; iVar3 = iVar3 + 1) {
    }
  }
  DAT_10014bd0._0_2_ = ((short)(piVar7 + -1) - (short)DAT_10015130) * 8 + (short)iVar3;
  *(short *)(DAT_10015134 + 0x3404) = (short)DAT_10014bd0;
  FUN_1000e8b0();
  FUN_1000e8b0();
  FUN_1000e8b0();
  FUN_1000e8b0();
  return;
}



/* ==== FUN_1000e530 @ 1000e530 ==== 
 * signature: undefined __thiscall FUN_1000e530(void * this, int * param_1, undefined4 * param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 1000e530-1000e7a0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_1000e530(void *this,int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  
  DAT_10015130 = param_1;
  DAT_10015134 = param_2;
  DAT_10015138 = param_3;
  DAT_1001513c = param_4;
  DAT_10015140 = param_5;
  DAT_10015144 = param_6;
  DAT_10014b7c = param_1;
  DAT_10014b80 = param_1 + 0x200;
  DAT_10014bc0 = 1;
  _DAT_10014bb0 = 0xc;
  DAT_10014bb4 = 0x1000;
  _DAT_10014b94 = param_2;
  FUN_1000e490(this,&DAT_10014b00);
  _DAT_10014bb0 = 0xc;
  DAT_10014bb4 = 0x1000;
  FUN_1000e490(extraout_ECX,&DAT_10014b10);
  _DAT_10014bb0 = 0xc;
  DAT_10014bb4 = 0x1000;
  FUN_1000e490(extraout_ECX_00,(int *)&DAT_10014b20);
  _DAT_10014bb0 = 10;
  DAT_10014bb4 = 0x400;
  FUN_1000e490(extraout_ECX_01,(int *)&DAT_10014b30);
  puVar5 = DAT_10015134;
  *DAT_10015134 = DAT_10015138;
  puVar5[1] = DAT_1001513c;
  puVar5[2] = DAT_10015140;
  puVar5[3] = DAT_10015144;
  puVar4 = &DAT_10014b00;
  puVar5 = puVar5 + 0x3405;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  piVar7 = DAT_10015130;
  for (iVar3 = 0x800; piVar6 = DAT_10015130, iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
  FUN_1000e880();
  FUN_1000e880();
  FUN_1000e880();
  FUN_1000e880();
  iVar3 = 0x800;
  do {
    piVar7 = piVar6;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    piVar7 = piVar6 + 1;
    iVar1 = *piVar6;
    piVar6 = piVar7;
  } while (iVar1 == -1);
  uVar2 = piVar7[-1] ^ 0xffffffff;
  iVar3 = 0;
  if (uVar2 != 0) {
    for (; (uVar2 >> iVar3 & 1) == 0; iVar3 = iVar3 + 1) {
    }
  }
  DAT_10014bd0._0_2_ = ((short)(piVar7 + -1) - (short)DAT_10015130) * 8 + (short)iVar3;
  *(short *)(DAT_10015134 + 0x3404) = (short)DAT_10014bd0;
  FUN_1000e8b0();
  FUN_1000e8b0();
  FUN_1000e8b0();
  FUN_1000e8b0();
  return;
}



/* ==== thunk_FUN_1000e7b0 @ 1000e7a1 ==== 
 * signature: undefined __fastcall thunk_FUN_1000e7b0(undefined4 param_1, undefined4 param_2)
 * body: 1000e7a1-1000e7a2
 * thunk to: FUN_1000e7b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_1000e7b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_EDX;
  uint uVar2;
  undefined4 *puVar3;
  int unaff_EDI;
  undefined4 *puVar4;
  
  puVar3 = *(undefined4 **)(unaff_EDI + 2);
  puVar4 = *(undefined4 **)(unaff_EDI + 6);
  for (uVar2 = (uint)*(ushort *)(unaff_EDI + 10); uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar1 = DAT_10014b64;
    if (DAT_10014ba0 != 0) {
      iVar1 = DAT_10014b64 * 2;
    }
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar4 = (undefined4 *)((int)puVar4 + _DAT_10014b70);
  }
  for (uVar2 = (uint)*(ushort *)(unaff_EDI + 0xc); uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  (*DAT_10014b8c)(param_2,param_1);
  puVar4 = puVar4 + -0x4000;
  for (uVar2 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar4 = (undefined4 *)((int)puVar4 + _DAT_10014b70);
  for (uVar2 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar1 = DAT_10014b64;
    if (DAT_10014ba0 != 0) {
      iVar1 = DAT_10014b64 * 2;
    }
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar4 = (undefined4 *)((int)puVar4 + _DAT_10014b70);
  }
  DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
  DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
  DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
  _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
  _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
  _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
  DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
  DAT_10014b90 = extraout_EDX + 0x20;
  return;
}



/* ==== FUN_1000e7a3 @ 1000e7a3 ==== 
 * signature: undefined __fastcall FUN_1000e7a3(undefined4 param_1, undefined4 param_2)
 * body: 1000e7a3-1000e7af
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_1000e7a3(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_EDX;
  uint uVar2;
  undefined4 *puVar3;
  int unaff_EDI;
  undefined4 *puVar4;
  
  puVar3 = *(undefined4 **)(unaff_EDI + 2);
  puVar4 = *(undefined4 **)(unaff_EDI + 6);
  for (uVar2 = (uint)*(ushort *)(unaff_EDI + 10); uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar1 = DAT_10014b64;
    if (DAT_10014ba0 != 0) {
      iVar1 = DAT_10014b64 * 2;
    }
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar4 = (undefined4 *)((int)puVar4 + _DAT_10014b70);
  }
  for (uVar2 = (uint)*(ushort *)(unaff_EDI + 0xc); uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  (*DAT_10014b8c)(param_2,param_1);
  puVar4 = puVar4 + -0x4000;
  for (uVar2 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar4 = (undefined4 *)((int)puVar4 + _DAT_10014b70);
  for (uVar2 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar1 = DAT_10014b64;
    if (DAT_10014ba0 != 0) {
      iVar1 = DAT_10014b64 * 2;
    }
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar4 = (undefined4 *)((int)puVar4 + _DAT_10014b70);
  }
  DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
  DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
  DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
  _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
  _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
  _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
  DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
  DAT_10014b90 = extraout_EDX + 0x20;
  return;
}



/* ==== FUN_1000e7b0 @ 1000e7b0 ==== 
 * signature: undefined __fastcall FUN_1000e7b0(undefined4 param_1, undefined4 param_2)
 * body: 1000e7b0-1000e876
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_1000e7b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_EDX;
  uint uVar2;
  undefined4 *puVar3;
  int unaff_EDI;
  undefined4 *puVar4;
  
  puVar3 = *(undefined4 **)(unaff_EDI + 2);
  puVar4 = *(undefined4 **)(unaff_EDI + 6);
  for (uVar2 = (uint)*(ushort *)(unaff_EDI + 10); uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar1 = DAT_10014b64;
    if (DAT_10014ba0 != 0) {
      iVar1 = DAT_10014b64 * 2;
    }
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar4 = (undefined4 *)((int)puVar4 + _DAT_10014b70);
  }
  for (uVar2 = (uint)*(ushort *)(unaff_EDI + 0xc); uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  (*DAT_10014b8c)(param_2,param_1);
  puVar4 = puVar4 + -0x4000;
  for (uVar2 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar4 = (undefined4 *)((int)puVar4 + _DAT_10014b70);
  for (uVar2 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar1 = DAT_10014b64;
    if (DAT_10014ba0 != 0) {
      iVar1 = DAT_10014b64 * 2;
    }
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar4 = (undefined4 *)((int)puVar4 + _DAT_10014b70);
  }
  DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
  DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
  DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
  _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
  _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
  _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
  DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
  DAT_10014b90 = extraout_EDX + 0x20;
  return;
}



/* ==== thunk_FUN_1000e880 @ 1000e877 ==== 
 * signature: undefined __stdcall thunk_FUN_1000e880(void)
 * body: 1000e877-1000e878
 * thunk to: FUN_1000e880
 */

void thunk_FUN_1000e880(void)

{
  FUN_1000e880();
  return;
}



/* ==== FUN_1000e879 @ 1000e879 ==== 
 * signature: undefined __stdcall FUN_1000e879(void)
 * body: 1000e879-1000e87f
 */

void FUN_1000e879(void)

{
  byte *pbVar1;
  uint in_EAX;
  uint uVar2;
  uint uVar3;
  int unaff_ESI;
  byte *pbVar4;
  int unaff_EDI;
  
  pbVar4 = (byte *)(unaff_ESI + 0xd068);
  uVar2 = in_EAX >> 2;
  do {
    while ((*pbVar4 & 1) == 0) {
      pbVar4 = pbVar4 + 4;
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) {
        return;
      }
    }
    uVar3 = CONCAT11(1,(char)*(ushort *)(pbVar4 + 2)) & 0xffffff07;
    pbVar1 = (byte *)(unaff_EDI + (uint)(*(ushort *)(pbVar4 + 2) >> 3));
    *pbVar1 = *pbVar1 | (char)(uVar3 >> 8) << (sbyte)uVar3;
    pbVar4 = pbVar4 + 4;
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
  return;
}



/* ==== FUN_1000e880 @ 1000e880 ==== 
 * signature: undefined __stdcall FUN_1000e880(void)
 * body: 1000e880-1000e8af
 */

void FUN_1000e880(void)

{
  byte *pbVar1;
  uint in_EAX;
  uint uVar2;
  int unaff_ESI;
  byte *pbVar3;
  int unaff_EDI;
  
  pbVar3 = (byte *)(unaff_ESI + 0xd068);
  uVar2 = in_EAX >> 2;
  do {
    while ((*pbVar3 & 1) == 0) {
      pbVar3 = pbVar3 + 4;
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) {
        return;
      }
    }
    pbVar1 = (byte *)(unaff_EDI + (uint)(*(ushort *)(pbVar3 + 2) >> 3));
    *pbVar1 = *pbVar1 | '\x01' << ((byte)*(ushort *)(pbVar3 + 2) & 7);
    pbVar3 = pbVar3 + 4;
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
  return;
}



/* ==== FUN_1000e8b0 @ 1000e8b0 ==== 
 * signature: undefined __stdcall FUN_1000e8b0(void)
 * body: 1000e8b0-1000e8df
 */

void FUN_1000e8b0(void)

{
  undefined2 uVar1;
  uint in_EAX;
  uint uVar2;
  int unaff_ESI;
  byte *pbVar3;
  
  uVar1 = (undefined2)DAT_10014bd0;
  pbVar3 = (byte *)(unaff_ESI + 0xd068);
  uVar2 = in_EAX >> 2;
  do {
    while ((*pbVar3 & 1) == 0) {
      *(undefined2 *)pbVar3 = uVar1;
      pbVar3 = pbVar3 + 4;
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) {
        return;
      }
    }
    *(undefined2 *)pbVar3 = *(undefined2 *)(pbVar3 + 2);
    pbVar3 = pbVar3 + 4;
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
  return;
}



/* ==== FUN_1000e8e0 @ 1000e8e0 ==== 
 * signature: undefined __stdcall FUN_1000e8e0(void)
 * body: 1000e8e0-1000e924
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000e8e0(void)

{
  uint uVar1;
  uint *puVar2;
  char cVar3;
  undefined4 in_EAX;
  undefined4 uVar4;
  byte bVar5;
  uint *puVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar2 = DAT_10014b38;
  if (DAT_10014bc0 < 0xb) {
    uVar9 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar8 = uVar9 << (DAT_10014bc0 - 1 & 0x1f) | unaff_EBP;
    uVar9 = *(uint *)(DAT_10014afc + (uVar8 & 0x3ff) * 4);
    bVar5 = (byte)uVar9;
    uVar8 = uVar8 >> (bVar5 & 0x1f);
    cVar3 = (DAT_10014bc0 + 0x10) - bVar5;
    puVar6 = (uint *)((uVar9 >> 8) + _DAT_10014b94);
    uVar9 = *puVar6;
    sVar7 = (short)uVar9;
  }
  else {
    uVar9 = *(uint *)(DAT_10014afc + (unaff_EBP & 0x3ff) * 4);
    bVar5 = (byte)uVar9;
    uVar8 = unaff_EBP >> (bVar5 & 0x1f);
    cVar3 = DAT_10014bc0 - bVar5;
    puVar6 = (uint *)((uVar9 >> 8) + _DAT_10014b94);
    uVar9 = *puVar6;
    sVar7 = (short)uVar9;
  }
  uVar4 = CONCAT31((int3)((uint)in_EAX >> 8),cVar3);
  while (DAT_10014bc0 = (byte)uVar4, (short)DAT_10014bd0 == sVar7) {
    cVar3 = DAT_10014bc0 + -1;
    if (cVar3 == '\0') {
      uVar8 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar3 = ' ';
    }
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar8 & 1) == 0) {
      uVar9 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar9);
    uVar9 = *puVar6;
    uVar8 = uVar8 >> 1;
    sVar7 = (short)uVar9;
  }
  uVar8 = CONCAT22((short)((uint)uVar4 >> 0x10),(short)(uVar9 >> 0x10));
  if (*DAT_10014b34 != uVar9) {
    uVar1 = *DAT_10014b34;
    DAT_10014b68 = uVar8;
    *DAT_10014b34 = uVar9;
    puVar6 = DAT_10014b3c;
    uVar9 = *puVar2;
    *puVar2 = uVar1;
    uVar8 = DAT_10014b68;
    *puVar6 = uVar9;
  }
  DAT_10014b54 = *(undefined4 *)(&DAT_10014be0 + (uVar8 & 0xfc));
                    /* WARNING: Jumptable at 0x1000e9cd did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_10014b40 + (uVar8 & 3) * 4))();
  return;
}



/* ==== thunk_FUN_1000e930 @ 1000e925 ==== 
 * signature: undefined __stdcall thunk_FUN_1000e930(void)
 * body: 1000e925-1000e926
 * thunk to: FUN_1000e930
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1000e930(void)

{
  uint uVar1;
  uint *puVar2;
  char cVar3;
  undefined4 in_EAX;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  short unaff_BX;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar2 = DAT_10014b38;
  uVar9 = *(uint *)(DAT_10014afc + (unaff_EBP & 0x3ff) * 4);
  bVar6 = (byte)uVar9;
  uVar4 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX - bVar6);
  puVar7 = (uint *)((uVar9 >> 8) + _DAT_10014b94);
  uVar9 = *puVar7;
  sVar8 = (short)uVar9;
  uVar5 = unaff_EBP >> (bVar6 & 0x1f);
  while (DAT_10014bc0 = (char)uVar4, unaff_BX == sVar8) {
    cVar3 = DAT_10014bc0 + -1;
    if (cVar3 == '\0') {
      uVar5 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar3 = ' ';
    }
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar5 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar9 = *puVar7;
    uVar5 = uVar5 >> 1;
    sVar8 = (short)uVar9;
  }
  uVar5 = CONCAT22((short)((uint)uVar4 >> 0x10),(short)(uVar9 >> 0x10));
  if (*DAT_10014b34 != uVar9) {
    uVar1 = *DAT_10014b34;
    DAT_10014b68 = uVar5;
    *DAT_10014b34 = uVar9;
    puVar7 = DAT_10014b3c;
    uVar9 = *puVar2;
    *puVar2 = uVar1;
    uVar5 = DAT_10014b68;
    *puVar7 = uVar9;
  }
  DAT_10014b54 = *(undefined4 *)(&DAT_10014be0 + (uVar5 & 0xfc));
                    /* WARNING: Jumptable at 0x1000e9cd did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_10014b40 + (uVar5 & 3) * 4))();
  return;
}



/* ==== FUN_1000e927 @ 1000e927 ==== 
 * signature: undefined __stdcall FUN_1000e927(void)
 * body: 1000e927-1000e92f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000e927(void)

{
  uint uVar1;
  uint *puVar2;
  char cVar3;
  undefined4 in_EAX;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  short unaff_BX;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar2 = DAT_10014b38;
  uVar9 = *(uint *)(DAT_10014afc + (unaff_EBP & 0x3ff) * 4);
  bVar6 = (byte)uVar9;
  uVar4 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX - bVar6);
  puVar7 = (uint *)((uVar9 >> 8) + _DAT_10014b94);
  uVar9 = *puVar7;
  sVar8 = (short)uVar9;
  uVar5 = unaff_EBP >> (bVar6 & 0x1f);
  while (DAT_10014bc0 = (char)uVar4, unaff_BX == sVar8) {
    cVar3 = DAT_10014bc0 + -1;
    if (cVar3 == '\0') {
      uVar5 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar3 = ' ';
    }
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar5 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar9 = *puVar7;
    uVar5 = uVar5 >> 1;
    sVar8 = (short)uVar9;
  }
  uVar5 = CONCAT22((short)((uint)uVar4 >> 0x10),(short)(uVar9 >> 0x10));
  if (*DAT_10014b34 != uVar9) {
    uVar1 = *DAT_10014b34;
    DAT_10014b68 = uVar5;
    *DAT_10014b34 = uVar9;
    puVar7 = DAT_10014b3c;
    uVar9 = *puVar2;
    *puVar2 = uVar1;
    uVar5 = DAT_10014b68;
    *puVar7 = uVar9;
  }
  DAT_10014b54 = *(undefined4 *)(&DAT_10014be0 + (uVar5 & 0xfc));
                    /* WARNING: Jumptable at 0x1000e9cd did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_10014b40 + (uVar5 & 3) * 4))();
  return;
}



/* ==== FUN_1000e930 @ 1000e930 ==== 
 * signature: undefined __stdcall FUN_1000e930(void)
 * body: 1000e930-1000e9d3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000e930(void)

{
  uint uVar1;
  uint *puVar2;
  char cVar3;
  undefined4 in_EAX;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  short unaff_BX;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar2 = DAT_10014b38;
  uVar9 = *(uint *)(DAT_10014afc + (unaff_EBP & 0x3ff) * 4);
  bVar6 = (byte)uVar9;
  uVar4 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX - bVar6);
  puVar7 = (uint *)((uVar9 >> 8) + _DAT_10014b94);
  uVar9 = *puVar7;
  sVar8 = (short)uVar9;
  uVar5 = unaff_EBP >> (bVar6 & 0x1f);
  while (DAT_10014bc0 = (char)uVar4, unaff_BX == sVar8) {
    cVar3 = DAT_10014bc0 + -1;
    if (cVar3 == '\0') {
      uVar5 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar3 = ' ';
    }
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar5 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar9 = *puVar7;
    uVar5 = uVar5 >> 1;
    sVar8 = (short)uVar9;
  }
  uVar5 = CONCAT22((short)((uint)uVar4 >> 0x10),(short)(uVar9 >> 0x10));
  if (*DAT_10014b34 != uVar9) {
    uVar1 = *DAT_10014b34;
    DAT_10014b68 = uVar5;
    *DAT_10014b34 = uVar9;
    puVar7 = DAT_10014b3c;
    uVar9 = *puVar2;
    *puVar2 = uVar1;
    uVar5 = DAT_10014b68;
    *puVar7 = uVar9;
  }
  DAT_10014b54 = *(undefined4 *)(&DAT_10014be0 + (uVar5 & 0xfc));
                    /* WARNING: Jumptable at 0x1000e9cd did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_10014b40 + (uVar5 & 3) * 4))();
  return;
}



/* ==== thunk_FUN_1000e9e0 @ 1000e9d4 ==== 
 * signature: uint __stdcall thunk_FUN_1000e9e0(void)
 * body: 1000e9d4-1000e9d5
 * thunk to: FUN_1000e9e0
 */

uint thunk_FUN_1000e9e0(void)

{
  uint uVar1;
  
  uVar1 = FUN_1000e9e0();
  return uVar1;
}



/* ==== FUN_1000e9d6 @ 1000e9d6 ==== 
 * signature: uint __stdcall FUN_1000e9d6(void)
 * body: 1000e9d6-1000e9df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1000e9d6(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char cVar4;
  undefined4 uVar5;
  byte bVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar3 = DAT_10014b28;
  if (DAT_10014bc0 < 0xd) {
    uVar10 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar9 = uVar10 << (DAT_10014bc0 - 1 & 0x1f) | unaff_EBP;
    uVar10 = *(uint *)(DAT_10014af8 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar10;
    DAT_10014bc0 = (DAT_10014bc0 + 0x10) - bVar6;
    puVar7 = (uint *)((uVar10 >> 8) + _DAT_10014b94);
    uVar10 = *puVar7;
    sVar8 = (short)uVar10;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
  }
  else {
    uVar10 = *(uint *)(DAT_10014af8 + (unaff_EBP & 0xfff) * 4);
    bVar6 = (byte)uVar10;
    DAT_10014bc0 = DAT_10014bc0 - bVar6;
    puVar7 = (uint *)((uVar10 >> 8) + _DAT_10014b94);
    uVar10 = *puVar7;
    sVar8 = (short)uVar10;
    uVar9 = unaff_EBP >> (bVar6 & 0x1f);
  }
  while ((short)DAT_10014bd0 == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    if (DAT_10014bc0 == 0) {
      uVar9 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      DAT_10014bc0 = 0x20;
    }
    uVar10 = uVar10 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar10 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar10);
    uVar10 = *puVar7;
    uVar9 = uVar9 >> 1;
    sVar8 = (short)uVar10;
  }
  if (*DAT_10014b24 != uVar10) {
    uVar1 = *DAT_10014b24;
    DAT_10014b68 = uVar10;
    *DAT_10014b24 = uVar10;
    puVar7 = DAT_10014b2c;
    uVar2 = *puVar3;
    *puVar3 = uVar1;
    uVar10 = DAT_10014b68;
    *puVar7 = uVar2;
  }
  puVar3 = DAT_10014b28;
  if (DAT_10014bc0 < 0xd) {
    uVar1 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar9 = uVar1 << (DAT_10014bc0 - 1 & 0x1f) | uVar9;
    uVar1 = *(uint *)(DAT_10014af8 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar1;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
    cVar4 = (DAT_10014bc0 + 0x10) - bVar6;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  else {
    uVar1 = *(uint *)(DAT_10014af8 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar1;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
    cVar4 = DAT_10014bc0 - bVar6;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  uVar5 = CONCAT31((int3)(uVar10 >> 8),cVar4);
  while (DAT_10014bc0 = (byte)uVar5, (short)DAT_10014bd0 == sVar8) {
    cVar4 = DAT_10014bc0 + -1;
    if (cVar4 == '\0') {
      uVar9 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar4 = ' ';
    }
    uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),cVar4);
    uVar10 = uVar1 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar10 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar10);
    uVar1 = *puVar7;
    uVar9 = uVar9 >> 1;
    sVar8 = (short)uVar1;
  }
  uVar10 = CONCAT22((short)((uint)uVar5 >> 0x10),(short)(uVar1 >> 0x10));
  if (*DAT_10014b24 != uVar1) {
    uVar9 = *DAT_10014b24;
    DAT_10014b68 = uVar10;
    *DAT_10014b24 = uVar1;
    puVar7 = DAT_10014b2c;
    uVar1 = *puVar3;
    *puVar3 = uVar9;
    uVar10 = DAT_10014b68;
    *puVar7 = uVar1;
  }
  return uVar10;
}



/* ==== FUN_1000e9e0 @ 1000e9e0 ==== 
 * signature: uint __stdcall FUN_1000e9e0(void)
 * body: 1000e9e0-1000ea24
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1000e9e0(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char cVar4;
  undefined4 uVar5;
  byte bVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar3 = DAT_10014b28;
  if (DAT_10014bc0 < 0xd) {
    uVar10 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar9 = uVar10 << (DAT_10014bc0 - 1 & 0x1f) | unaff_EBP;
    uVar10 = *(uint *)(DAT_10014af8 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar10;
    DAT_10014bc0 = (DAT_10014bc0 + 0x10) - bVar6;
    puVar7 = (uint *)((uVar10 >> 8) + _DAT_10014b94);
    uVar10 = *puVar7;
    sVar8 = (short)uVar10;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
  }
  else {
    uVar10 = *(uint *)(DAT_10014af8 + (unaff_EBP & 0xfff) * 4);
    bVar6 = (byte)uVar10;
    DAT_10014bc0 = DAT_10014bc0 - bVar6;
    puVar7 = (uint *)((uVar10 >> 8) + _DAT_10014b94);
    uVar10 = *puVar7;
    sVar8 = (short)uVar10;
    uVar9 = unaff_EBP >> (bVar6 & 0x1f);
  }
  while ((short)DAT_10014bd0 == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    if (DAT_10014bc0 == 0) {
      uVar9 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      DAT_10014bc0 = 0x20;
    }
    uVar10 = uVar10 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar10 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar10);
    uVar10 = *puVar7;
    uVar9 = uVar9 >> 1;
    sVar8 = (short)uVar10;
  }
  if (*DAT_10014b24 != uVar10) {
    uVar1 = *DAT_10014b24;
    DAT_10014b68 = uVar10;
    *DAT_10014b24 = uVar10;
    puVar7 = DAT_10014b2c;
    uVar2 = *puVar3;
    *puVar3 = uVar1;
    uVar10 = DAT_10014b68;
    *puVar7 = uVar2;
  }
  puVar3 = DAT_10014b28;
  if (DAT_10014bc0 < 0xd) {
    uVar1 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar9 = uVar1 << (DAT_10014bc0 - 1 & 0x1f) | uVar9;
    uVar1 = *(uint *)(DAT_10014af8 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar1;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
    cVar4 = (DAT_10014bc0 + 0x10) - bVar6;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  else {
    uVar1 = *(uint *)(DAT_10014af8 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar1;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
    cVar4 = DAT_10014bc0 - bVar6;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  uVar5 = CONCAT31((int3)(uVar10 >> 8),cVar4);
  while (DAT_10014bc0 = (byte)uVar5, (short)DAT_10014bd0 == sVar8) {
    cVar4 = DAT_10014bc0 + -1;
    if (cVar4 == '\0') {
      uVar9 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar4 = ' ';
    }
    uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),cVar4);
    uVar10 = uVar1 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar10 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar10);
    uVar1 = *puVar7;
    uVar9 = uVar9 >> 1;
    sVar8 = (short)uVar1;
  }
  uVar10 = CONCAT22((short)((uint)uVar5 >> 0x10),(short)(uVar1 >> 0x10));
  if (*DAT_10014b24 != uVar1) {
    uVar9 = *DAT_10014b24;
    DAT_10014b68 = uVar10;
    *DAT_10014b24 = uVar1;
    puVar7 = DAT_10014b2c;
    uVar1 = *puVar3;
    *puVar3 = uVar9;
    uVar10 = DAT_10014b68;
    *puVar7 = uVar1;
  }
  return uVar10;
}



/* ==== thunk_FUN_1000ea30 @ 1000ea25 ==== 
 * signature: uint __stdcall thunk_FUN_1000ea30(void)
 * body: 1000ea25-1000ea26
 * thunk to: FUN_1000ea30
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint thunk_FUN_1000ea30(void)

{
  uint uVar1;
  uint uVar2;
  char in_AL;
  char cVar3;
  undefined4 uVar4;
  byte bVar5;
  uint *puVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  short unaff_BX;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar7 = DAT_10014b28;
  uVar9 = *(uint *)(DAT_10014af8 + (unaff_EBP & 0xfff) * 4);
  bVar5 = (byte)uVar9;
  DAT_10014bc0 = in_AL - bVar5;
  puVar6 = (uint *)((uVar9 >> 8) + _DAT_10014b94);
  uVar9 = *puVar6;
  sVar8 = (short)uVar9;
  uVar10 = unaff_EBP >> (bVar5 & 0x1f);
  while (unaff_BX == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    if (DAT_10014bc0 == 0) {
      uVar10 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      DAT_10014bc0 = 0x20;
    }
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar9);
    uVar9 = *puVar6;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar9;
  }
  if (*DAT_10014b24 != uVar9) {
    uVar1 = *DAT_10014b24;
    DAT_10014b68 = uVar9;
    *DAT_10014b24 = uVar9;
    puVar6 = DAT_10014b2c;
    uVar2 = *puVar7;
    *puVar7 = uVar1;
    uVar9 = DAT_10014b68;
    *puVar6 = uVar2;
  }
  puVar6 = DAT_10014b28;
  if (DAT_10014bc0 < 0xd) {
    uVar1 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar10 = uVar1 << (DAT_10014bc0 - 1 & 0x1f) | uVar10;
    uVar1 = *(uint *)(DAT_10014af8 + (uVar10 & 0xfff) * 4);
    bVar5 = (byte)uVar1;
    uVar10 = uVar10 >> (bVar5 & 0x1f);
    cVar3 = (DAT_10014bc0 + 0x10) - bVar5;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  else {
    uVar1 = *(uint *)(DAT_10014af8 + (uVar10 & 0xfff) * 4);
    bVar5 = (byte)uVar1;
    uVar10 = uVar10 >> (bVar5 & 0x1f);
    cVar3 = DAT_10014bc0 - bVar5;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  uVar4 = CONCAT31((int3)(uVar9 >> 8),cVar3);
  while (DAT_10014bc0 = (byte)uVar4, (short)DAT_10014bd0 == sVar8) {
    cVar3 = DAT_10014bc0 + -1;
    if (cVar3 == '\0') {
      uVar10 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar3 = ' ';
    }
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
    uVar9 = uVar1 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar1 = *puVar7;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar1;
  }
  uVar9 = CONCAT22((short)((uint)uVar4 >> 0x10),(short)(uVar1 >> 0x10));
  if (*DAT_10014b24 != uVar1) {
    uVar10 = *DAT_10014b24;
    DAT_10014b68 = uVar9;
    *DAT_10014b24 = uVar1;
    puVar7 = DAT_10014b2c;
    uVar1 = *puVar6;
    *puVar6 = uVar10;
    uVar9 = DAT_10014b68;
    *puVar7 = uVar1;
  }
  return uVar9;
}



/* ==== FUN_1000ea27 @ 1000ea27 ==== 
 * signature: uint __stdcall FUN_1000ea27(void)
 * body: 1000ea27-1000ea2f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1000ea27(void)

{
  uint uVar1;
  uint uVar2;
  char in_AL;
  char cVar3;
  undefined4 uVar4;
  byte bVar5;
  uint *puVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  short unaff_BX;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar7 = DAT_10014b28;
  uVar9 = *(uint *)(DAT_10014af8 + (unaff_EBP & 0xfff) * 4);
  bVar5 = (byte)uVar9;
  DAT_10014bc0 = in_AL - bVar5;
  puVar6 = (uint *)((uVar9 >> 8) + _DAT_10014b94);
  uVar9 = *puVar6;
  sVar8 = (short)uVar9;
  uVar10 = unaff_EBP >> (bVar5 & 0x1f);
  while (unaff_BX == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    if (DAT_10014bc0 == 0) {
      uVar10 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      DAT_10014bc0 = 0x20;
    }
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar9);
    uVar9 = *puVar6;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar9;
  }
  if (*DAT_10014b24 != uVar9) {
    uVar1 = *DAT_10014b24;
    DAT_10014b68 = uVar9;
    *DAT_10014b24 = uVar9;
    puVar6 = DAT_10014b2c;
    uVar2 = *puVar7;
    *puVar7 = uVar1;
    uVar9 = DAT_10014b68;
    *puVar6 = uVar2;
  }
  puVar6 = DAT_10014b28;
  if (DAT_10014bc0 < 0xd) {
    uVar1 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar10 = uVar1 << (DAT_10014bc0 - 1 & 0x1f) | uVar10;
    uVar1 = *(uint *)(DAT_10014af8 + (uVar10 & 0xfff) * 4);
    bVar5 = (byte)uVar1;
    uVar10 = uVar10 >> (bVar5 & 0x1f);
    cVar3 = (DAT_10014bc0 + 0x10) - bVar5;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  else {
    uVar1 = *(uint *)(DAT_10014af8 + (uVar10 & 0xfff) * 4);
    bVar5 = (byte)uVar1;
    uVar10 = uVar10 >> (bVar5 & 0x1f);
    cVar3 = DAT_10014bc0 - bVar5;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  uVar4 = CONCAT31((int3)(uVar9 >> 8),cVar3);
  while (DAT_10014bc0 = (byte)uVar4, (short)DAT_10014bd0 == sVar8) {
    cVar3 = DAT_10014bc0 + -1;
    if (cVar3 == '\0') {
      uVar10 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar3 = ' ';
    }
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
    uVar9 = uVar1 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar1 = *puVar7;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar1;
  }
  uVar9 = CONCAT22((short)((uint)uVar4 >> 0x10),(short)(uVar1 >> 0x10));
  if (*DAT_10014b24 != uVar1) {
    uVar10 = *DAT_10014b24;
    DAT_10014b68 = uVar9;
    *DAT_10014b24 = uVar1;
    puVar7 = DAT_10014b2c;
    uVar1 = *puVar6;
    *puVar6 = uVar10;
    uVar9 = DAT_10014b68;
    *puVar7 = uVar1;
  }
  return uVar9;
}



/* ==== FUN_1000ea30 @ 1000ea30 ==== 
 * signature: uint __stdcall FUN_1000ea30(void)
 * body: 1000ea30-1000eaf1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1000ea30(void)

{
  uint uVar1;
  uint uVar2;
  char in_AL;
  char cVar3;
  undefined4 uVar4;
  byte bVar5;
  uint *puVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  short unaff_BX;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar7 = DAT_10014b28;
  uVar9 = *(uint *)(DAT_10014af8 + (unaff_EBP & 0xfff) * 4);
  bVar5 = (byte)uVar9;
  DAT_10014bc0 = in_AL - bVar5;
  puVar6 = (uint *)((uVar9 >> 8) + _DAT_10014b94);
  uVar9 = *puVar6;
  sVar8 = (short)uVar9;
  uVar10 = unaff_EBP >> (bVar5 & 0x1f);
  while (unaff_BX == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    if (DAT_10014bc0 == 0) {
      uVar10 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      DAT_10014bc0 = 0x20;
    }
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar9);
    uVar9 = *puVar6;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar9;
  }
  if (*DAT_10014b24 != uVar9) {
    uVar1 = *DAT_10014b24;
    DAT_10014b68 = uVar9;
    *DAT_10014b24 = uVar9;
    puVar6 = DAT_10014b2c;
    uVar2 = *puVar7;
    *puVar7 = uVar1;
    uVar9 = DAT_10014b68;
    *puVar6 = uVar2;
  }
  puVar6 = DAT_10014b28;
  if (DAT_10014bc0 < 0xd) {
    uVar1 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar10 = uVar1 << (DAT_10014bc0 - 1 & 0x1f) | uVar10;
    uVar1 = *(uint *)(DAT_10014af8 + (uVar10 & 0xfff) * 4);
    bVar5 = (byte)uVar1;
    uVar10 = uVar10 >> (bVar5 & 0x1f);
    cVar3 = (DAT_10014bc0 + 0x10) - bVar5;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  else {
    uVar1 = *(uint *)(DAT_10014af8 + (uVar10 & 0xfff) * 4);
    bVar5 = (byte)uVar1;
    uVar10 = uVar10 >> (bVar5 & 0x1f);
    cVar3 = DAT_10014bc0 - bVar5;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  uVar4 = CONCAT31((int3)(uVar9 >> 8),cVar3);
  while (DAT_10014bc0 = (byte)uVar4, (short)DAT_10014bd0 == sVar8) {
    cVar3 = DAT_10014bc0 + -1;
    if (cVar3 == '\0') {
      uVar10 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar3 = ' ';
    }
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
    uVar9 = uVar1 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar1 = *puVar7;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar1;
  }
  uVar9 = CONCAT22((short)((uint)uVar4 >> 0x10),(short)(uVar1 >> 0x10));
  if (*DAT_10014b24 != uVar1) {
    uVar10 = *DAT_10014b24;
    DAT_10014b68 = uVar9;
    *DAT_10014b24 = uVar1;
    puVar7 = DAT_10014b2c;
    uVar1 = *puVar6;
    *puVar6 = uVar10;
    uVar9 = DAT_10014b68;
    *puVar7 = uVar1;
  }
  return uVar9;
}



/* ==== thunk_FUN_1000eb00 @ 1000eaf2 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000eb00(void)
 * body: 1000eaf2-1000eaf3
 * thunk to: FUN_1000eb00
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_1000eb00(void)

{
  uint *puVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  byte bVar4;
  uint *puVar5;
  short sVar6;
  uint uVar7;
  short unaff_BX;
  uint unaff_EBP;
  uint uVar8;
  uint *unaff_ESI;
  
  puVar1 = DAT_10014b28;
  uVar7 = *(uint *)(DAT_10014af8 + (unaff_EBP & 0xfff) * 4);
  bVar4 = (byte)uVar7;
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX - bVar4);
  puVar5 = (uint *)((uVar7 >> 8) + _DAT_10014b94);
  uVar7 = *puVar5;
  sVar6 = (short)uVar7;
  uVar8 = unaff_EBP >> (bVar4 & 0x1f);
  while (DAT_10014bc0 = (char)uVar3, unaff_BX == sVar6) {
    cVar2 = DAT_10014bc0 + -1;
    if (cVar2 == '\0') {
      uVar8 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar2 = ' ';
    }
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),cVar2);
    uVar7 = uVar7 >> 0xd & 0xffff8;
    if ((uVar8 & 1) == 0) {
      uVar7 = 4;
    }
    puVar5 = (uint *)((int)puVar5 + uVar7);
    uVar7 = *puVar5;
    uVar8 = uVar8 >> 1;
    sVar6 = (short)uVar7;
  }
  uVar3 = CONCAT22((short)((uint)uVar3 >> 0x10),(short)(uVar7 >> 0x10));
  if (*DAT_10014b24 != uVar7) {
    uVar8 = *DAT_10014b24;
    DAT_10014b68 = uVar3;
    *DAT_10014b24 = uVar7;
    puVar5 = DAT_10014b2c;
    uVar7 = *puVar1;
    *puVar1 = uVar8;
    uVar3 = DAT_10014b68;
    *puVar5 = uVar7;
  }
  return uVar3;
}



/* ==== FUN_1000eaf4 @ 1000eaf4 ==== 
 * signature: undefined4 __stdcall FUN_1000eaf4(void)
 * body: 1000eaf4-1000eaff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000eaf4(void)

{
  uint *puVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  byte bVar4;
  uint *puVar5;
  short sVar6;
  uint uVar7;
  short unaff_BX;
  uint unaff_EBP;
  uint uVar8;
  uint *unaff_ESI;
  
  puVar1 = DAT_10014b28;
  uVar7 = *(uint *)(DAT_10014af8 + (unaff_EBP & 0xfff) * 4);
  bVar4 = (byte)uVar7;
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX - bVar4);
  puVar5 = (uint *)((uVar7 >> 8) + _DAT_10014b94);
  uVar7 = *puVar5;
  sVar6 = (short)uVar7;
  uVar8 = unaff_EBP >> (bVar4 & 0x1f);
  while (DAT_10014bc0 = (char)uVar3, unaff_BX == sVar6) {
    cVar2 = DAT_10014bc0 + -1;
    if (cVar2 == '\0') {
      uVar8 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar2 = ' ';
    }
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),cVar2);
    uVar7 = uVar7 >> 0xd & 0xffff8;
    if ((uVar8 & 1) == 0) {
      uVar7 = 4;
    }
    puVar5 = (uint *)((int)puVar5 + uVar7);
    uVar7 = *puVar5;
    uVar8 = uVar8 >> 1;
    sVar6 = (short)uVar7;
  }
  uVar3 = CONCAT22((short)((uint)uVar3 >> 0x10),(short)(uVar7 >> 0x10));
  if (*DAT_10014b24 != uVar7) {
    uVar8 = *DAT_10014b24;
    DAT_10014b68 = uVar3;
    *DAT_10014b24 = uVar7;
    puVar5 = DAT_10014b2c;
    uVar7 = *puVar1;
    *puVar1 = uVar8;
    uVar3 = DAT_10014b68;
    *puVar5 = uVar7;
  }
  return uVar3;
}



/* ==== FUN_1000eb00 @ 1000eb00 ==== 
 * signature: undefined4 __stdcall FUN_1000eb00(void)
 * body: 1000eb00-1000eb84
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000eb00(void)

{
  uint *puVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  byte bVar4;
  uint *puVar5;
  short sVar6;
  uint uVar7;
  short unaff_BX;
  uint unaff_EBP;
  uint uVar8;
  uint *unaff_ESI;
  
  puVar1 = DAT_10014b28;
  uVar7 = *(uint *)(DAT_10014af8 + (unaff_EBP & 0xfff) * 4);
  bVar4 = (byte)uVar7;
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX - bVar4);
  puVar5 = (uint *)((uVar7 >> 8) + _DAT_10014b94);
  uVar7 = *puVar5;
  sVar6 = (short)uVar7;
  uVar8 = unaff_EBP >> (bVar4 & 0x1f);
  while (DAT_10014bc0 = (char)uVar3, unaff_BX == sVar6) {
    cVar2 = DAT_10014bc0 + -1;
    if (cVar2 == '\0') {
      uVar8 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar2 = ' ';
    }
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),cVar2);
    uVar7 = uVar7 >> 0xd & 0xffff8;
    if ((uVar8 & 1) == 0) {
      uVar7 = 4;
    }
    puVar5 = (uint *)((int)puVar5 + uVar7);
    uVar7 = *puVar5;
    uVar8 = uVar8 >> 1;
    sVar6 = (short)uVar7;
  }
  uVar3 = CONCAT22((short)((uint)uVar3 >> 0x10),(short)(uVar7 >> 0x10));
  if (*DAT_10014b24 != uVar7) {
    uVar8 = *DAT_10014b24;
    DAT_10014b68 = uVar3;
    *DAT_10014b24 = uVar7;
    puVar5 = DAT_10014b2c;
    uVar7 = *puVar1;
    *puVar1 = uVar8;
    uVar3 = DAT_10014b68;
    *puVar5 = uVar7;
  }
  return uVar3;
}



/* ==== thunk_FUN_1000eb90 @ 1000eb85 ==== 
 * signature: uint __stdcall thunk_FUN_1000eb90(void)
 * body: 1000eb85-1000eb86
 * thunk to: FUN_1000eb90
 */

uint thunk_FUN_1000eb90(void)

{
  uint uVar1;
  
  uVar1 = FUN_1000eb90();
  return uVar1;
}



/* ==== FUN_1000eb87 @ 1000eb87 ==== 
 * signature: uint __stdcall FUN_1000eb87(void)
 * body: 1000eb87-1000eb8f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1000eb87(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char cVar4;
  undefined4 uVar5;
  byte bVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar3 = DAT_10014b18;
  if (DAT_10014bc0 < 0xd) {
    uVar10 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar9 = uVar10 << (DAT_10014bc0 - 1 & 0x1f) | unaff_EBP;
    uVar10 = *(uint *)(DAT_10014af4 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar10;
    DAT_10014bc0 = (DAT_10014bc0 + 0x10) - bVar6;
    puVar7 = (uint *)((uVar10 >> 8) + _DAT_10014b94);
    uVar10 = *puVar7;
    sVar8 = (short)uVar10;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
  }
  else {
    uVar10 = *(uint *)(DAT_10014af4 + (unaff_EBP & 0xfff) * 4);
    bVar6 = (byte)uVar10;
    DAT_10014bc0 = DAT_10014bc0 - bVar6;
    puVar7 = (uint *)((uVar10 >> 8) + _DAT_10014b94);
    uVar10 = *puVar7;
    sVar8 = (short)uVar10;
    uVar9 = unaff_EBP >> (bVar6 & 0x1f);
  }
  while ((short)DAT_10014bd0 == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    if (DAT_10014bc0 == 0) {
      uVar9 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      DAT_10014bc0 = 0x20;
    }
    uVar10 = uVar10 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar10 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar10);
    uVar10 = *puVar7;
    uVar9 = uVar9 >> 1;
    sVar8 = (short)uVar10;
  }
  if (*DAT_10014b14 != uVar10) {
    uVar1 = *DAT_10014b14;
    DAT_10014b68 = uVar10;
    *DAT_10014b14 = uVar10;
    puVar7 = DAT_10014b1c;
    uVar2 = *puVar3;
    *puVar3 = uVar1;
    uVar10 = DAT_10014b68;
    *puVar7 = uVar2;
  }
  puVar3 = DAT_10014b08;
  if (DAT_10014bc0 < 0xd) {
    uVar1 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar9 = uVar1 << (DAT_10014bc0 - 1 & 0x1f) | uVar9;
    uVar1 = *(uint *)(DAT_10014af0 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar1;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
    cVar4 = (DAT_10014bc0 + 0x10) - bVar6;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  else {
    uVar1 = *(uint *)(DAT_10014af0 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar1;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
    cVar4 = DAT_10014bc0 - bVar6;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  uVar5 = CONCAT31((int3)(uVar10 >> 8),cVar4);
  while (DAT_10014bc0 = (byte)uVar5, (short)DAT_10014bd0 == sVar8) {
    cVar4 = DAT_10014bc0 + -1;
    if (cVar4 == '\0') {
      uVar9 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar4 = ' ';
    }
    uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),cVar4);
    uVar10 = uVar1 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar10 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar10);
    uVar1 = *puVar7;
    uVar9 = uVar9 >> 1;
    sVar8 = (short)uVar1;
  }
  uVar10 = CONCAT22((short)((uint)uVar5 >> 0x10),(short)(uVar1 >> 0x10));
  if (*DAT_10014b04 != uVar1) {
    uVar9 = *DAT_10014b04;
    DAT_10014b68 = uVar10;
    *DAT_10014b04 = uVar1;
    puVar7 = DAT_10014b0c;
    uVar1 = *puVar3;
    *puVar3 = uVar9;
    uVar10 = DAT_10014b68;
    *puVar7 = uVar1;
  }
  return uVar10;
}



/* ==== FUN_1000eb90 @ 1000eb90 ==== 
 * signature: uint __stdcall FUN_1000eb90(void)
 * body: 1000eb90-1000ebd4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1000eb90(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char cVar4;
  undefined4 uVar5;
  byte bVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar3 = DAT_10014b18;
  if (DAT_10014bc0 < 0xd) {
    uVar10 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar9 = uVar10 << (DAT_10014bc0 - 1 & 0x1f) | unaff_EBP;
    uVar10 = *(uint *)(DAT_10014af4 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar10;
    DAT_10014bc0 = (DAT_10014bc0 + 0x10) - bVar6;
    puVar7 = (uint *)((uVar10 >> 8) + _DAT_10014b94);
    uVar10 = *puVar7;
    sVar8 = (short)uVar10;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
  }
  else {
    uVar10 = *(uint *)(DAT_10014af4 + (unaff_EBP & 0xfff) * 4);
    bVar6 = (byte)uVar10;
    DAT_10014bc0 = DAT_10014bc0 - bVar6;
    puVar7 = (uint *)((uVar10 >> 8) + _DAT_10014b94);
    uVar10 = *puVar7;
    sVar8 = (short)uVar10;
    uVar9 = unaff_EBP >> (bVar6 & 0x1f);
  }
  while ((short)DAT_10014bd0 == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    if (DAT_10014bc0 == 0) {
      uVar9 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      DAT_10014bc0 = 0x20;
    }
    uVar10 = uVar10 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar10 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar10);
    uVar10 = *puVar7;
    uVar9 = uVar9 >> 1;
    sVar8 = (short)uVar10;
  }
  if (*DAT_10014b14 != uVar10) {
    uVar1 = *DAT_10014b14;
    DAT_10014b68 = uVar10;
    *DAT_10014b14 = uVar10;
    puVar7 = DAT_10014b1c;
    uVar2 = *puVar3;
    *puVar3 = uVar1;
    uVar10 = DAT_10014b68;
    *puVar7 = uVar2;
  }
  puVar3 = DAT_10014b08;
  if (DAT_10014bc0 < 0xd) {
    uVar1 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar9 = uVar1 << (DAT_10014bc0 - 1 & 0x1f) | uVar9;
    uVar1 = *(uint *)(DAT_10014af0 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar1;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
    cVar4 = (DAT_10014bc0 + 0x10) - bVar6;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  else {
    uVar1 = *(uint *)(DAT_10014af0 + (uVar9 & 0xfff) * 4);
    bVar6 = (byte)uVar1;
    uVar9 = uVar9 >> (bVar6 & 0x1f);
    cVar4 = DAT_10014bc0 - bVar6;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  uVar5 = CONCAT31((int3)(uVar10 >> 8),cVar4);
  while (DAT_10014bc0 = (byte)uVar5, (short)DAT_10014bd0 == sVar8) {
    cVar4 = DAT_10014bc0 + -1;
    if (cVar4 == '\0') {
      uVar9 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar4 = ' ';
    }
    uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),cVar4);
    uVar10 = uVar1 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar10 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar10);
    uVar1 = *puVar7;
    uVar9 = uVar9 >> 1;
    sVar8 = (short)uVar1;
  }
  uVar10 = CONCAT22((short)((uint)uVar5 >> 0x10),(short)(uVar1 >> 0x10));
  if (*DAT_10014b04 != uVar1) {
    uVar9 = *DAT_10014b04;
    DAT_10014b68 = uVar10;
    *DAT_10014b04 = uVar1;
    puVar7 = DAT_10014b0c;
    uVar1 = *puVar3;
    *puVar3 = uVar9;
    uVar10 = DAT_10014b68;
    *puVar7 = uVar1;
  }
  return uVar10;
}



/* ==== thunk_FUN_1000ebe0 @ 1000ebd5 ==== 
 * signature: uint __stdcall thunk_FUN_1000ebe0(void)
 * body: 1000ebd5-1000ebd6
 * thunk to: FUN_1000ebe0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint thunk_FUN_1000ebe0(void)

{
  uint uVar1;
  uint uVar2;
  char in_AL;
  char cVar3;
  undefined4 uVar4;
  byte bVar5;
  uint *puVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  short unaff_BX;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar7 = DAT_10014b18;
  uVar9 = *(uint *)(DAT_10014af4 + (unaff_EBP & 0xfff) * 4);
  bVar5 = (byte)uVar9;
  DAT_10014bc0 = in_AL - bVar5;
  puVar6 = (uint *)((uVar9 >> 8) + _DAT_10014b94);
  uVar9 = *puVar6;
  sVar8 = (short)uVar9;
  uVar10 = unaff_EBP >> (bVar5 & 0x1f);
  while (unaff_BX == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    if (DAT_10014bc0 == 0) {
      uVar10 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      DAT_10014bc0 = 0x20;
    }
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar9);
    uVar9 = *puVar6;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar9;
  }
  if (*DAT_10014b14 != uVar9) {
    uVar1 = *DAT_10014b14;
    DAT_10014b68 = uVar9;
    *DAT_10014b14 = uVar9;
    puVar6 = DAT_10014b1c;
    uVar2 = *puVar7;
    *puVar7 = uVar1;
    uVar9 = DAT_10014b68;
    *puVar6 = uVar2;
  }
  puVar6 = DAT_10014b08;
  if (DAT_10014bc0 < 0xd) {
    uVar1 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar10 = uVar1 << (DAT_10014bc0 - 1 & 0x1f) | uVar10;
    uVar1 = *(uint *)(DAT_10014af0 + (uVar10 & 0xfff) * 4);
    bVar5 = (byte)uVar1;
    uVar10 = uVar10 >> (bVar5 & 0x1f);
    cVar3 = (DAT_10014bc0 + 0x10) - bVar5;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  else {
    uVar1 = *(uint *)(DAT_10014af0 + (uVar10 & 0xfff) * 4);
    bVar5 = (byte)uVar1;
    uVar10 = uVar10 >> (bVar5 & 0x1f);
    cVar3 = DAT_10014bc0 - bVar5;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  uVar4 = CONCAT31((int3)(uVar9 >> 8),cVar3);
  while (DAT_10014bc0 = (byte)uVar4, (short)DAT_10014bd0 == sVar8) {
    cVar3 = DAT_10014bc0 + -1;
    if (cVar3 == '\0') {
      uVar10 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar3 = ' ';
    }
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
    uVar9 = uVar1 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar1 = *puVar7;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar1;
  }
  uVar9 = CONCAT22((short)((uint)uVar4 >> 0x10),(short)(uVar1 >> 0x10));
  if (*DAT_10014b04 != uVar1) {
    uVar10 = *DAT_10014b04;
    DAT_10014b68 = uVar9;
    *DAT_10014b04 = uVar1;
    puVar7 = DAT_10014b0c;
    uVar1 = *puVar6;
    *puVar6 = uVar10;
    uVar9 = DAT_10014b68;
    *puVar7 = uVar1;
  }
  return uVar9;
}



/* ==== FUN_1000ebd7 @ 1000ebd7 ==== 
 * signature: uint __stdcall FUN_1000ebd7(void)
 * body: 1000ebd7-1000ebdf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1000ebd7(void)

{
  uint uVar1;
  uint uVar2;
  char in_AL;
  char cVar3;
  undefined4 uVar4;
  byte bVar5;
  uint *puVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  short unaff_BX;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar7 = DAT_10014b18;
  uVar9 = *(uint *)(DAT_10014af4 + (unaff_EBP & 0xfff) * 4);
  bVar5 = (byte)uVar9;
  DAT_10014bc0 = in_AL - bVar5;
  puVar6 = (uint *)((uVar9 >> 8) + _DAT_10014b94);
  uVar9 = *puVar6;
  sVar8 = (short)uVar9;
  uVar10 = unaff_EBP >> (bVar5 & 0x1f);
  while (unaff_BX == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    if (DAT_10014bc0 == 0) {
      uVar10 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      DAT_10014bc0 = 0x20;
    }
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar9);
    uVar9 = *puVar6;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar9;
  }
  if (*DAT_10014b14 != uVar9) {
    uVar1 = *DAT_10014b14;
    DAT_10014b68 = uVar9;
    *DAT_10014b14 = uVar9;
    puVar6 = DAT_10014b1c;
    uVar2 = *puVar7;
    *puVar7 = uVar1;
    uVar9 = DAT_10014b68;
    *puVar6 = uVar2;
  }
  puVar6 = DAT_10014b08;
  if (DAT_10014bc0 < 0xd) {
    uVar1 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar10 = uVar1 << (DAT_10014bc0 - 1 & 0x1f) | uVar10;
    uVar1 = *(uint *)(DAT_10014af0 + (uVar10 & 0xfff) * 4);
    bVar5 = (byte)uVar1;
    uVar10 = uVar10 >> (bVar5 & 0x1f);
    cVar3 = (DAT_10014bc0 + 0x10) - bVar5;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  else {
    uVar1 = *(uint *)(DAT_10014af0 + (uVar10 & 0xfff) * 4);
    bVar5 = (byte)uVar1;
    uVar10 = uVar10 >> (bVar5 & 0x1f);
    cVar3 = DAT_10014bc0 - bVar5;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  uVar4 = CONCAT31((int3)(uVar9 >> 8),cVar3);
  while (DAT_10014bc0 = (byte)uVar4, (short)DAT_10014bd0 == sVar8) {
    cVar3 = DAT_10014bc0 + -1;
    if (cVar3 == '\0') {
      uVar10 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar3 = ' ';
    }
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
    uVar9 = uVar1 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar1 = *puVar7;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar1;
  }
  uVar9 = CONCAT22((short)((uint)uVar4 >> 0x10),(short)(uVar1 >> 0x10));
  if (*DAT_10014b04 != uVar1) {
    uVar10 = *DAT_10014b04;
    DAT_10014b68 = uVar9;
    *DAT_10014b04 = uVar1;
    puVar7 = DAT_10014b0c;
    uVar1 = *puVar6;
    *puVar6 = uVar10;
    uVar9 = DAT_10014b68;
    *puVar7 = uVar1;
  }
  return uVar9;
}



/* ==== FUN_1000ebe0 @ 1000ebe0 ==== 
 * signature: uint __stdcall FUN_1000ebe0(void)
 * body: 1000ebe0-1000eca1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1000ebe0(void)

{
  uint uVar1;
  uint uVar2;
  char in_AL;
  char cVar3;
  undefined4 uVar4;
  byte bVar5;
  uint *puVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  short unaff_BX;
  uint unaff_EBP;
  uint *unaff_ESI;
  
  puVar7 = DAT_10014b18;
  uVar9 = *(uint *)(DAT_10014af4 + (unaff_EBP & 0xfff) * 4);
  bVar5 = (byte)uVar9;
  DAT_10014bc0 = in_AL - bVar5;
  puVar6 = (uint *)((uVar9 >> 8) + _DAT_10014b94);
  uVar9 = *puVar6;
  sVar8 = (short)uVar9;
  uVar10 = unaff_EBP >> (bVar5 & 0x1f);
  while (unaff_BX == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    if (DAT_10014bc0 == 0) {
      uVar10 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      DAT_10014bc0 = 0x20;
    }
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar9);
    uVar9 = *puVar6;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar9;
  }
  if (*DAT_10014b14 != uVar9) {
    uVar1 = *DAT_10014b14;
    DAT_10014b68 = uVar9;
    *DAT_10014b14 = uVar9;
    puVar6 = DAT_10014b1c;
    uVar2 = *puVar7;
    *puVar7 = uVar1;
    uVar9 = DAT_10014b68;
    *puVar6 = uVar2;
  }
  puVar6 = DAT_10014b08;
  if (DAT_10014bc0 < 0xd) {
    uVar1 = *unaff_ESI;
    unaff_ESI = (uint *)((int)unaff_ESI + 2);
    uVar10 = uVar1 << (DAT_10014bc0 - 1 & 0x1f) | uVar10;
    uVar1 = *(uint *)(DAT_10014af0 + (uVar10 & 0xfff) * 4);
    bVar5 = (byte)uVar1;
    uVar10 = uVar10 >> (bVar5 & 0x1f);
    cVar3 = (DAT_10014bc0 + 0x10) - bVar5;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  else {
    uVar1 = *(uint *)(DAT_10014af0 + (uVar10 & 0xfff) * 4);
    bVar5 = (byte)uVar1;
    uVar10 = uVar10 >> (bVar5 & 0x1f);
    cVar3 = DAT_10014bc0 - bVar5;
    puVar7 = (uint *)((uVar1 >> 8) + _DAT_10014b94);
    uVar1 = *puVar7;
    sVar8 = (short)uVar1;
  }
  uVar4 = CONCAT31((int3)(uVar9 >> 8),cVar3);
  while (DAT_10014bc0 = (byte)uVar4, (short)DAT_10014bd0 == sVar8) {
    cVar3 = DAT_10014bc0 + -1;
    if (cVar3 == '\0') {
      uVar10 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar3 = ' ';
    }
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
    uVar9 = uVar1 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar1 = *puVar7;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar1;
  }
  uVar9 = CONCAT22((short)((uint)uVar4 >> 0x10),(short)(uVar1 >> 0x10));
  if (*DAT_10014b04 != uVar1) {
    uVar10 = *DAT_10014b04;
    DAT_10014b68 = uVar9;
    *DAT_10014b04 = uVar1;
    puVar7 = DAT_10014b0c;
    uVar1 = *puVar6;
    *puVar6 = uVar10;
    uVar9 = DAT_10014b68;
    *puVar7 = uVar1;
  }
  return uVar9;
}



/* ==== thunk_FUN_1000ecb0 @ 1000eca2 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000ecb0(void)
 * body: 1000eca2-1000eca3
 * thunk to: FUN_1000ecb0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_1000ecb0(void)

{
  uint *puVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  byte bVar4;
  uint *puVar5;
  short sVar6;
  uint uVar7;
  short unaff_BX;
  uint unaff_EBP;
  uint uVar8;
  uint *unaff_ESI;
  
  puVar1 = DAT_10014b08;
  uVar7 = *(uint *)(DAT_10014af0 + (unaff_EBP & 0xfff) * 4);
  bVar4 = (byte)uVar7;
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX - bVar4);
  puVar5 = (uint *)((uVar7 >> 8) + _DAT_10014b94);
  uVar7 = *puVar5;
  sVar6 = (short)uVar7;
  uVar8 = unaff_EBP >> (bVar4 & 0x1f);
  while (DAT_10014bc0 = (char)uVar3, unaff_BX == sVar6) {
    cVar2 = DAT_10014bc0 + -1;
    if (cVar2 == '\0') {
      uVar8 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar2 = ' ';
    }
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),cVar2);
    uVar7 = uVar7 >> 0xd & 0xffff8;
    if ((uVar8 & 1) == 0) {
      uVar7 = 4;
    }
    puVar5 = (uint *)((int)puVar5 + uVar7);
    uVar7 = *puVar5;
    uVar8 = uVar8 >> 1;
    sVar6 = (short)uVar7;
  }
  uVar3 = CONCAT22((short)((uint)uVar3 >> 0x10),(short)(uVar7 >> 0x10));
  if (*DAT_10014b04 != uVar7) {
    uVar8 = *DAT_10014b04;
    DAT_10014b68 = uVar3;
    *DAT_10014b04 = uVar7;
    puVar5 = DAT_10014b0c;
    uVar7 = *puVar1;
    *puVar1 = uVar8;
    uVar3 = DAT_10014b68;
    *puVar5 = uVar7;
  }
  return uVar3;
}



/* ==== FUN_1000eca4 @ 1000eca4 ==== 
 * signature: undefined4 __stdcall FUN_1000eca4(void)
 * body: 1000eca4-1000ecaf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000eca4(void)

{
  uint *puVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  byte bVar4;
  uint *puVar5;
  short sVar6;
  uint uVar7;
  short unaff_BX;
  uint unaff_EBP;
  uint uVar8;
  uint *unaff_ESI;
  
  puVar1 = DAT_10014b08;
  uVar7 = *(uint *)(DAT_10014af0 + (unaff_EBP & 0xfff) * 4);
  bVar4 = (byte)uVar7;
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX - bVar4);
  puVar5 = (uint *)((uVar7 >> 8) + _DAT_10014b94);
  uVar7 = *puVar5;
  sVar6 = (short)uVar7;
  uVar8 = unaff_EBP >> (bVar4 & 0x1f);
  while (DAT_10014bc0 = (char)uVar3, unaff_BX == sVar6) {
    cVar2 = DAT_10014bc0 + -1;
    if (cVar2 == '\0') {
      uVar8 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar2 = ' ';
    }
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),cVar2);
    uVar7 = uVar7 >> 0xd & 0xffff8;
    if ((uVar8 & 1) == 0) {
      uVar7 = 4;
    }
    puVar5 = (uint *)((int)puVar5 + uVar7);
    uVar7 = *puVar5;
    uVar8 = uVar8 >> 1;
    sVar6 = (short)uVar7;
  }
  uVar3 = CONCAT22((short)((uint)uVar3 >> 0x10),(short)(uVar7 >> 0x10));
  if (*DAT_10014b04 != uVar7) {
    uVar8 = *DAT_10014b04;
    DAT_10014b68 = uVar3;
    *DAT_10014b04 = uVar7;
    puVar5 = DAT_10014b0c;
    uVar7 = *puVar1;
    *puVar1 = uVar8;
    uVar3 = DAT_10014b68;
    *puVar5 = uVar7;
  }
  return uVar3;
}



/* ==== FUN_1000ecb0 @ 1000ecb0 ==== 
 * signature: undefined4 __stdcall FUN_1000ecb0(void)
 * body: 1000ecb0-1000ed34
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000ecb0(void)

{
  uint *puVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  byte bVar4;
  uint *puVar5;
  short sVar6;
  uint uVar7;
  short unaff_BX;
  uint unaff_EBP;
  uint uVar8;
  uint *unaff_ESI;
  
  puVar1 = DAT_10014b08;
  uVar7 = *(uint *)(DAT_10014af0 + (unaff_EBP & 0xfff) * 4);
  bVar4 = (byte)uVar7;
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX - bVar4);
  puVar5 = (uint *)((uVar7 >> 8) + _DAT_10014b94);
  uVar7 = *puVar5;
  sVar6 = (short)uVar7;
  uVar8 = unaff_EBP >> (bVar4 & 0x1f);
  while (DAT_10014bc0 = (char)uVar3, unaff_BX == sVar6) {
    cVar2 = DAT_10014bc0 + -1;
    if (cVar2 == '\0') {
      uVar8 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      cVar2 = ' ';
    }
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),cVar2);
    uVar7 = uVar7 >> 0xd & 0xffff8;
    if ((uVar8 & 1) == 0) {
      uVar7 = 4;
    }
    puVar5 = (uint *)((int)puVar5 + uVar7);
    uVar7 = *puVar5;
    uVar8 = uVar8 >> 1;
    sVar6 = (short)uVar7;
  }
  uVar3 = CONCAT22((short)((uint)uVar3 >> 0x10),(short)(uVar7 >> 0x10));
  if (*DAT_10014b04 != uVar7) {
    uVar8 = *DAT_10014b04;
    DAT_10014b68 = uVar3;
    *DAT_10014b04 = uVar7;
    puVar5 = DAT_10014b0c;
    uVar7 = *puVar1;
    *puVar1 = uVar8;
    uVar3 = DAT_10014b68;
    *puVar5 = uVar7;
  }
  return uVar3;
}



/* ==== thunk_FUN_1000ed40 @ 1000ed35 ==== 
 * signature: undefined __fastcall thunk_FUN_1000ed40(undefined4 param_1)
 * body: 1000ed35-1000ed36
 * thunk to: FUN_1000ed40
 */

void __fastcall thunk_FUN_1000ed40(undefined4 param_1)

{
  FUN_1000ed40(param_1);
  return;
}



/* ==== FUN_1000ed37 @ 1000ed37 ==== 
 * signature: undefined __fastcall FUN_1000ed37(undefined4 param_1)
 * body: 1000ed37-1000ed3f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_1000ed37(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  short sVar5;
  uint uVar6;
  longlong *unaff_ESI;
  ulonglong in_MM0;
  ulonglong uVar7;
  ulonglong in_MM5;
  
  puVar3 = DAT_10014b38;
  if (DAT_10014bc0 < 0x21) {
    uVar7 = *unaff_ESI << (CONCAT31((int3)((uint)param_1 >> 8),DAT_10014bc0 - 1) & in_MM5) | in_MM0;
    uVar6 = *(uint *)(DAT_10014afc + ((uint)uVar7 & 0x3ff) * 4);
    DAT_10014bc0 = (DAT_10014bc0 + 0x20) - (char)uVar6;
    uVar7 = uVar7 >> (uVar6 & in_MM5);
    puVar4 = (uint *)((uVar6 >> 8) + _DAT_10014b94);
    uVar6 = *puVar4;
    sVar5 = (short)uVar6;
  }
  else {
    uVar6 = *(uint *)(DAT_10014afc + ((uint)in_MM0 & 0x3ff) * 4);
    DAT_10014bc0 = DAT_10014bc0 - (char)uVar6;
    uVar7 = in_MM0 >> (uVar6 & in_MM5);
    puVar4 = (uint *)((uVar6 >> 8) + _DAT_10014b94);
    uVar6 = *puVar4;
    sVar5 = (short)uVar6;
  }
  while ((short)DAT_10014bd0 == sVar5) {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    uVar6 = uVar6 >> 0xd & 0xffff8;
    if ((uVar7 & 1) == 0) {
      uVar6 = 4;
    }
    puVar4 = (uint *)((int)puVar4 + uVar6);
    uVar6 = *puVar4;
    uVar7 = uVar7 >> 1;
    sVar5 = (short)uVar6;
  }
  uVar2 = uVar6 >> 0x10;
  uVar6 = uVar6 & 0xffff | uVar2 << 0x10;
  if (*DAT_10014b34 != uVar6) {
    uVar1 = *DAT_10014b34;
    *DAT_10014b34 = uVar6;
    puVar4 = DAT_10014b3c;
    uVar6 = *puVar3;
    *puVar3 = uVar1;
    *puVar4 = uVar6;
  }
  DAT_10014b54 = *(undefined4 *)(&DAT_10014be0 + (uVar2 & 0xfc));
                    /* WARNING: Jumptable at 0x1000ee39 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_10014b40 + (uVar2 & 3) * 4))();
  return;
}



/* ==== FUN_1000ed40 @ 1000ed40 ==== 
 * signature: undefined __fastcall FUN_1000ed40(undefined4 param_1)
 * body: 1000ed40-1000ed98
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_1000ed40(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  short sVar5;
  uint uVar6;
  longlong *unaff_ESI;
  ulonglong in_MM0;
  ulonglong uVar7;
  ulonglong in_MM5;
  
  puVar3 = DAT_10014b38;
  if (DAT_10014bc0 < 0x21) {
    uVar7 = *unaff_ESI << (CONCAT31((int3)((uint)param_1 >> 8),DAT_10014bc0 - 1) & in_MM5) | in_MM0;
    uVar6 = *(uint *)(DAT_10014afc + ((uint)uVar7 & 0x3ff) * 4);
    DAT_10014bc0 = (DAT_10014bc0 + 0x20) - (char)uVar6;
    uVar7 = uVar7 >> (uVar6 & in_MM5);
    puVar4 = (uint *)((uVar6 >> 8) + _DAT_10014b94);
    uVar6 = *puVar4;
    sVar5 = (short)uVar6;
  }
  else {
    uVar6 = *(uint *)(DAT_10014afc + ((uint)in_MM0 & 0x3ff) * 4);
    DAT_10014bc0 = DAT_10014bc0 - (char)uVar6;
    uVar7 = in_MM0 >> (uVar6 & in_MM5);
    puVar4 = (uint *)((uVar6 >> 8) + _DAT_10014b94);
    uVar6 = *puVar4;
    sVar5 = (short)uVar6;
  }
  while ((short)DAT_10014bd0 == sVar5) {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    uVar6 = uVar6 >> 0xd & 0xffff8;
    if ((uVar7 & 1) == 0) {
      uVar6 = 4;
    }
    puVar4 = (uint *)((int)puVar4 + uVar6);
    uVar6 = *puVar4;
    uVar7 = uVar7 >> 1;
    sVar5 = (short)uVar6;
  }
  uVar2 = uVar6 >> 0x10;
  uVar6 = uVar6 & 0xffff | uVar2 << 0x10;
  if (*DAT_10014b34 != uVar6) {
    uVar1 = *DAT_10014b34;
    *DAT_10014b34 = uVar6;
    puVar4 = DAT_10014b3c;
    uVar6 = *puVar3;
    *puVar3 = uVar1;
    *puVar4 = uVar6;
  }
  DAT_10014b54 = *(undefined4 *)(&DAT_10014be0 + (uVar2 & 0xfc));
                    /* WARNING: Jumptable at 0x1000ee39 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_10014b40 + (uVar2 & 3) * 4))();
  return;
}



/* ==== thunk_FUN_1000eda0 @ 1000ed99 ==== 
 * signature: undefined __stdcall thunk_FUN_1000eda0(void)
 * body: 1000ed99-1000ed9a
 * thunk to: FUN_1000eda0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1000eda0(void)

{
  uint uVar1;
  ulonglong uVar2;
  uint *puVar3;
  char in_AL;
  uint *puVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  short unaff_BX;
  ulonglong in_MM0;
  ulonglong in_MM5;
  
  puVar3 = DAT_10014b38;
  uVar6 = *(uint *)(DAT_10014afc + ((uint)in_MM0 & 0x3ff) * 4);
  DAT_10014bc0 = in_AL - (char)uVar6;
  puVar4 = (uint *)((uVar6 >> 8) + _DAT_10014b94);
  uVar7 = *puVar4;
  sVar5 = (short)uVar7;
  uVar2 = in_MM0 >> (uVar6 & in_MM5);
  while (unaff_BX == sVar5) {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    uVar6 = uVar7 >> 0xd & 0xffff8;
    if ((uVar2 & 1) == 0) {
      uVar6 = 4;
    }
    puVar4 = (uint *)((int)puVar4 + uVar6);
    uVar7 = *puVar4;
    uVar2 = uVar2 >> 1;
    sVar5 = (short)uVar7;
  }
  uVar6 = uVar7 >> 0x10;
  uVar7 = uVar7 & 0xffff | uVar6 << 0x10;
  if (*DAT_10014b34 != uVar7) {
    uVar1 = *DAT_10014b34;
    *DAT_10014b34 = uVar7;
    puVar4 = DAT_10014b3c;
    uVar7 = *puVar3;
    *puVar3 = uVar1;
    *puVar4 = uVar7;
  }
  DAT_10014b54 = *(undefined4 *)(&DAT_10014be0 + (uVar6 & 0xfc));
                    /* WARNING: Jumptable at 0x1000ee39 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_10014b40 + (uVar6 & 3) * 4))();
  return;
}



/* ==== FUN_1000ed9b @ 1000ed9b ==== 
 * signature: undefined __stdcall FUN_1000ed9b(void)
 * body: 1000ed9b-1000ed9f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000ed9b(void)

{
  uint uVar1;
  ulonglong uVar2;
  uint *puVar3;
  char in_AL;
  uint *puVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  short unaff_BX;
  ulonglong in_MM0;
  ulonglong in_MM5;
  
  puVar3 = DAT_10014b38;
  uVar6 = *(uint *)(DAT_10014afc + ((uint)in_MM0 & 0x3ff) * 4);
  DAT_10014bc0 = in_AL - (char)uVar6;
  puVar4 = (uint *)((uVar6 >> 8) + _DAT_10014b94);
  uVar7 = *puVar4;
  sVar5 = (short)uVar7;
  uVar2 = in_MM0 >> (uVar6 & in_MM5);
  while (unaff_BX == sVar5) {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    uVar6 = uVar7 >> 0xd & 0xffff8;
    if ((uVar2 & 1) == 0) {
      uVar6 = 4;
    }
    puVar4 = (uint *)((int)puVar4 + uVar6);
    uVar7 = *puVar4;
    uVar2 = uVar2 >> 1;
    sVar5 = (short)uVar7;
  }
  uVar6 = uVar7 >> 0x10;
  uVar7 = uVar7 & 0xffff | uVar6 << 0x10;
  if (*DAT_10014b34 != uVar7) {
    uVar1 = *DAT_10014b34;
    *DAT_10014b34 = uVar7;
    puVar4 = DAT_10014b3c;
    uVar7 = *puVar3;
    *puVar3 = uVar1;
    *puVar4 = uVar7;
  }
  DAT_10014b54 = *(undefined4 *)(&DAT_10014be0 + (uVar6 & 0xfc));
                    /* WARNING: Jumptable at 0x1000ee39 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_10014b40 + (uVar6 & 3) * 4))();
  return;
}



/* ==== FUN_1000eda0 @ 1000eda0 ==== 
 * signature: undefined __stdcall FUN_1000eda0(void)
 * body: 1000eda0-1000ee3f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000eda0(void)

{
  uint uVar1;
  ulonglong uVar2;
  uint *puVar3;
  char in_AL;
  uint *puVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  short unaff_BX;
  ulonglong in_MM0;
  ulonglong in_MM5;
  
  puVar3 = DAT_10014b38;
  uVar6 = *(uint *)(DAT_10014afc + ((uint)in_MM0 & 0x3ff) * 4);
  DAT_10014bc0 = in_AL - (char)uVar6;
  puVar4 = (uint *)((uVar6 >> 8) + _DAT_10014b94);
  uVar7 = *puVar4;
  sVar5 = (short)uVar7;
  uVar2 = in_MM0 >> (uVar6 & in_MM5);
  while (unaff_BX == sVar5) {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    uVar6 = uVar7 >> 0xd & 0xffff8;
    if ((uVar2 & 1) == 0) {
      uVar6 = 4;
    }
    puVar4 = (uint *)((int)puVar4 + uVar6);
    uVar7 = *puVar4;
    uVar2 = uVar2 >> 1;
    sVar5 = (short)uVar7;
  }
  uVar6 = uVar7 >> 0x10;
  uVar7 = uVar7 & 0xffff | uVar6 << 0x10;
  if (*DAT_10014b34 != uVar7) {
    uVar1 = *DAT_10014b34;
    *DAT_10014b34 = uVar7;
    puVar4 = DAT_10014b3c;
    uVar7 = *puVar3;
    *puVar3 = uVar1;
    *puVar4 = uVar7;
  }
  DAT_10014b54 = *(undefined4 *)(&DAT_10014be0 + (uVar6 & 0xfc));
                    /* WARNING: Jumptable at 0x1000ee39 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_10014b40 + (uVar6 & 3) * 4))();
  return;
}



/* ==== FUN_1000ee40 @ 1000ee40 ==== 
 * signature: undefined4 __fastcall FUN_1000ee40(undefined4 param_1)
 * body: 1000ee40-1000ee98
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_1000ee40(undefined4 param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  char cVar5;
  undefined4 uVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  longlong *unaff_ESI;
  ulonglong in_MM0;
  ulonglong uVar10;
  ulonglong in_MM5;
  
  puVar4 = DAT_10014b28;
  if (DAT_10014bc0 < 0x21) {
    lVar1 = *unaff_ESI;
    unaff_ESI = (longlong *)((int)unaff_ESI + 4);
    uVar10 = lVar1 << (CONCAT31((int3)((uint)param_1 >> 8),DAT_10014bc0 - 1) & in_MM5) | in_MM0;
    uVar2 = *(uint *)(DAT_10014af8 + ((uint)uVar10 & 0xfff) * 4);
    DAT_10014bc0 = (DAT_10014bc0 + 0x20) - (char)uVar2;
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar9 = *puVar7;
    sVar8 = (short)uVar9;
    uVar10 = uVar10 >> (uVar2 & in_MM5);
  }
  else {
    uVar2 = *(uint *)(DAT_10014af8 + ((uint)in_MM0 & 0xfff) * 4);
    DAT_10014bc0 = DAT_10014bc0 - (char)uVar2;
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar9 = *puVar7;
    sVar8 = (short)uVar9;
    uVar10 = in_MM0 >> (uVar2 & in_MM5);
  }
  while ((short)DAT_10014bd0 == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar9 = *puVar7;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar9;
  }
  puVar7 = DAT_10014b24;
  if (*DAT_10014b24 != uVar9) {
    uVar2 = *DAT_10014b24;
    *DAT_10014b24 = uVar9;
    puVar7 = DAT_10014b2c;
    uVar3 = *puVar4;
    *puVar4 = uVar2;
    *puVar7 = uVar3;
  }
  puVar4 = DAT_10014b28;
  if (DAT_10014bc0 < 0x21) {
    uVar10 = *unaff_ESI << (CONCAT31((int3)((uint)puVar7 >> 8),DAT_10014bc0 - 1) & in_MM5) | uVar10;
    uVar2 = *(uint *)(DAT_10014af8 + ((uint)uVar10 & 0xfff) * 4);
    cVar5 = (DAT_10014bc0 + 0x20) - (char)uVar2;
    uVar10 = uVar10 >> (uVar2 & in_MM5);
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar2 = *puVar7;
    sVar8 = (short)uVar2;
  }
  else {
    uVar2 = *(uint *)(DAT_10014af8 + ((uint)uVar10 & 0xfff) * 4);
    cVar5 = DAT_10014bc0 - (char)uVar2;
    uVar10 = uVar10 >> (uVar2 & in_MM5);
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar2 = *puVar7;
    sVar8 = (short)uVar2;
  }
  uVar6 = CONCAT31((int3)(uVar9 >> 8),cVar5);
  while (DAT_10014bc0 = (byte)uVar6, (short)DAT_10014bd0 == sVar8) {
    uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),DAT_10014bc0 + -1);
    uVar9 = uVar2 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar2 = *puVar7;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar2;
  }
  if (*DAT_10014b24 != uVar2) {
    uVar9 = *DAT_10014b24;
    *DAT_10014b24 = uVar2;
    puVar7 = DAT_10014b2c;
    uVar3 = *puVar4;
    *puVar4 = uVar9;
    *puVar7 = uVar3;
  }
  return CONCAT22((short)((uint)uVar6 >> 0x10),(short)(uVar2 >> 0x10));
}



/* ==== thunk_FUN_1000eea0 @ 1000ee99 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000eea0(void)
 * body: 1000ee99-1000ee9a
 * thunk to: FUN_1000eea0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_1000eea0(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char in_AL;
  char cVar4;
  undefined4 uVar5;
  uint *puVar6;
  short sVar7;
  uint uVar8;
  short unaff_BX;
  longlong *unaff_ESI;
  ulonglong in_MM0;
  ulonglong uVar9;
  ulonglong in_MM5;
  
  puVar3 = DAT_10014b28;
  uVar8 = *(uint *)(DAT_10014af8 + ((uint)in_MM0 & 0xfff) * 4);
  DAT_10014bc0 = in_AL - (char)uVar8;
  puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
  uVar1 = *puVar6;
  sVar7 = (short)uVar1;
  uVar9 = in_MM0 >> (uVar8 & in_MM5);
  while (unaff_BX == sVar7) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    uVar8 = uVar1 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar8 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar8);
    uVar1 = *puVar6;
    uVar9 = uVar9 >> 1;
    sVar7 = (short)uVar1;
  }
  puVar6 = DAT_10014b24;
  if (*DAT_10014b24 != uVar1) {
    uVar8 = *DAT_10014b24;
    *DAT_10014b24 = uVar1;
    puVar6 = DAT_10014b2c;
    uVar2 = *puVar3;
    *puVar3 = uVar8;
    *puVar6 = uVar2;
  }
  puVar3 = DAT_10014b28;
  if (DAT_10014bc0 < 0x21) {
    uVar9 = *unaff_ESI << (CONCAT31((int3)((uint)puVar6 >> 8),DAT_10014bc0 - 1) & in_MM5) | uVar9;
    uVar8 = *(uint *)(DAT_10014af8 + ((uint)uVar9 & 0xfff) * 4);
    cVar4 = (DAT_10014bc0 + 0x20) - (char)uVar8;
    uVar9 = uVar9 >> (uVar8 & in_MM5);
    puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
    uVar8 = *puVar6;
    sVar7 = (short)uVar8;
  }
  else {
    uVar8 = *(uint *)(DAT_10014af8 + ((uint)uVar9 & 0xfff) * 4);
    cVar4 = DAT_10014bc0 - (char)uVar8;
    uVar9 = uVar9 >> (uVar8 & in_MM5);
    puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
    uVar8 = *puVar6;
    sVar7 = (short)uVar8;
  }
  uVar5 = CONCAT31((int3)(uVar1 >> 8),cVar4);
  while (DAT_10014bc0 = (byte)uVar5, (short)DAT_10014bd0 == sVar7) {
    uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),DAT_10014bc0 + -1);
    uVar8 = uVar8 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar8 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar8);
    uVar8 = *puVar6;
    uVar9 = uVar9 >> 1;
    sVar7 = (short)uVar8;
  }
  if (*DAT_10014b24 != uVar8) {
    uVar1 = *DAT_10014b24;
    *DAT_10014b24 = uVar8;
    puVar6 = DAT_10014b2c;
    uVar2 = *puVar3;
    *puVar3 = uVar1;
    *puVar6 = uVar2;
  }
  return CONCAT22((short)((uint)uVar5 >> 0x10),(short)(uVar8 >> 0x10));
}



/* ==== FUN_1000ee9b @ 1000ee9b ==== 
 * signature: undefined4 __stdcall FUN_1000ee9b(void)
 * body: 1000ee9b-1000ee9f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000ee9b(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char in_AL;
  char cVar4;
  undefined4 uVar5;
  uint *puVar6;
  short sVar7;
  uint uVar8;
  short unaff_BX;
  longlong *unaff_ESI;
  ulonglong in_MM0;
  ulonglong uVar9;
  ulonglong in_MM5;
  
  puVar3 = DAT_10014b28;
  uVar8 = *(uint *)(DAT_10014af8 + ((uint)in_MM0 & 0xfff) * 4);
  DAT_10014bc0 = in_AL - (char)uVar8;
  puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
  uVar1 = *puVar6;
  sVar7 = (short)uVar1;
  uVar9 = in_MM0 >> (uVar8 & in_MM5);
  while (unaff_BX == sVar7) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    uVar8 = uVar1 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar8 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar8);
    uVar1 = *puVar6;
    uVar9 = uVar9 >> 1;
    sVar7 = (short)uVar1;
  }
  puVar6 = DAT_10014b24;
  if (*DAT_10014b24 != uVar1) {
    uVar8 = *DAT_10014b24;
    *DAT_10014b24 = uVar1;
    puVar6 = DAT_10014b2c;
    uVar2 = *puVar3;
    *puVar3 = uVar8;
    *puVar6 = uVar2;
  }
  puVar3 = DAT_10014b28;
  if (DAT_10014bc0 < 0x21) {
    uVar9 = *unaff_ESI << (CONCAT31((int3)((uint)puVar6 >> 8),DAT_10014bc0 - 1) & in_MM5) | uVar9;
    uVar8 = *(uint *)(DAT_10014af8 + ((uint)uVar9 & 0xfff) * 4);
    cVar4 = (DAT_10014bc0 + 0x20) - (char)uVar8;
    uVar9 = uVar9 >> (uVar8 & in_MM5);
    puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
    uVar8 = *puVar6;
    sVar7 = (short)uVar8;
  }
  else {
    uVar8 = *(uint *)(DAT_10014af8 + ((uint)uVar9 & 0xfff) * 4);
    cVar4 = DAT_10014bc0 - (char)uVar8;
    uVar9 = uVar9 >> (uVar8 & in_MM5);
    puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
    uVar8 = *puVar6;
    sVar7 = (short)uVar8;
  }
  uVar5 = CONCAT31((int3)(uVar1 >> 8),cVar4);
  while (DAT_10014bc0 = (byte)uVar5, (short)DAT_10014bd0 == sVar7) {
    uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),DAT_10014bc0 + -1);
    uVar8 = uVar8 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar8 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar8);
    uVar8 = *puVar6;
    uVar9 = uVar9 >> 1;
    sVar7 = (short)uVar8;
  }
  if (*DAT_10014b24 != uVar8) {
    uVar1 = *DAT_10014b24;
    *DAT_10014b24 = uVar8;
    puVar6 = DAT_10014b2c;
    uVar2 = *puVar3;
    *puVar3 = uVar1;
    *puVar6 = uVar2;
  }
  return CONCAT22((short)((uint)uVar5 >> 0x10),(short)(uVar8 >> 0x10));
}



/* ==== FUN_1000eea0 @ 1000eea0 ==== 
 * signature: undefined4 __stdcall FUN_1000eea0(void)
 * body: 1000eea0-1000ef71
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000eea0(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char in_AL;
  char cVar4;
  undefined4 uVar5;
  uint *puVar6;
  short sVar7;
  uint uVar8;
  short unaff_BX;
  longlong *unaff_ESI;
  ulonglong in_MM0;
  ulonglong uVar9;
  ulonglong in_MM5;
  
  puVar3 = DAT_10014b28;
  uVar8 = *(uint *)(DAT_10014af8 + ((uint)in_MM0 & 0xfff) * 4);
  DAT_10014bc0 = in_AL - (char)uVar8;
  puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
  uVar1 = *puVar6;
  sVar7 = (short)uVar1;
  uVar9 = in_MM0 >> (uVar8 & in_MM5);
  while (unaff_BX == sVar7) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    uVar8 = uVar1 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar8 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar8);
    uVar1 = *puVar6;
    uVar9 = uVar9 >> 1;
    sVar7 = (short)uVar1;
  }
  puVar6 = DAT_10014b24;
  if (*DAT_10014b24 != uVar1) {
    uVar8 = *DAT_10014b24;
    *DAT_10014b24 = uVar1;
    puVar6 = DAT_10014b2c;
    uVar2 = *puVar3;
    *puVar3 = uVar8;
    *puVar6 = uVar2;
  }
  puVar3 = DAT_10014b28;
  if (DAT_10014bc0 < 0x21) {
    uVar9 = *unaff_ESI << (CONCAT31((int3)((uint)puVar6 >> 8),DAT_10014bc0 - 1) & in_MM5) | uVar9;
    uVar8 = *(uint *)(DAT_10014af8 + ((uint)uVar9 & 0xfff) * 4);
    cVar4 = (DAT_10014bc0 + 0x20) - (char)uVar8;
    uVar9 = uVar9 >> (uVar8 & in_MM5);
    puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
    uVar8 = *puVar6;
    sVar7 = (short)uVar8;
  }
  else {
    uVar8 = *(uint *)(DAT_10014af8 + ((uint)uVar9 & 0xfff) * 4);
    cVar4 = DAT_10014bc0 - (char)uVar8;
    uVar9 = uVar9 >> (uVar8 & in_MM5);
    puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
    uVar8 = *puVar6;
    sVar7 = (short)uVar8;
  }
  uVar5 = CONCAT31((int3)(uVar1 >> 8),cVar4);
  while (DAT_10014bc0 = (byte)uVar5, (short)DAT_10014bd0 == sVar7) {
    uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),DAT_10014bc0 + -1);
    uVar8 = uVar8 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar8 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar8);
    uVar8 = *puVar6;
    uVar9 = uVar9 >> 1;
    sVar7 = (short)uVar8;
  }
  if (*DAT_10014b24 != uVar8) {
    uVar1 = *DAT_10014b24;
    *DAT_10014b24 = uVar8;
    puVar6 = DAT_10014b2c;
    uVar2 = *puVar3;
    *puVar3 = uVar1;
    *puVar6 = uVar2;
  }
  return CONCAT22((short)((uint)uVar5 >> 0x10),(short)(uVar8 >> 0x10));
}



/* ==== thunk_FUN_1000ef80 @ 1000ef72 ==== 
 * signature: undefined2 __stdcall thunk_FUN_1000ef80(void)
 * body: 1000ef72-1000ef73
 * thunk to: FUN_1000ef80
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 thunk_FUN_1000ef80(void)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint *puVar4;
  char in_AL;
  uint *puVar5;
  short sVar6;
  uint uVar7;
  short unaff_BX;
  ulonglong in_MM0;
  ulonglong in_MM5;
  
  puVar4 = DAT_10014b28;
  uVar7 = *(uint *)(DAT_10014af8 + ((uint)in_MM0 & 0xfff) * 4);
  DAT_10014bc0 = in_AL - (char)uVar7;
  puVar5 = (uint *)((uVar7 >> 8) + _DAT_10014b94);
  uVar1 = *puVar5;
  sVar6 = (short)uVar1;
  uVar3 = in_MM0 >> (uVar7 & in_MM5);
  while (unaff_BX == sVar6) {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    uVar7 = uVar1 >> 0xd & 0xffff8;
    if ((uVar3 & 1) == 0) {
      uVar7 = 4;
    }
    puVar5 = (uint *)((int)puVar5 + uVar7);
    uVar1 = *puVar5;
    uVar3 = uVar3 >> 1;
    sVar6 = (short)uVar1;
  }
  if (*DAT_10014b24 != uVar1) {
    uVar7 = *DAT_10014b24;
    *DAT_10014b24 = uVar1;
    puVar5 = DAT_10014b2c;
    uVar2 = *puVar4;
    *puVar4 = uVar7;
    *puVar5 = uVar2;
  }
  return (short)(uVar1 >> 0x10);
}



/* ==== FUN_1000ef74 @ 1000ef74 ==== 
 * signature: undefined2 __stdcall FUN_1000ef74(void)
 * body: 1000ef74-1000ef7f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_1000ef74(void)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint *puVar4;
  char in_AL;
  uint *puVar5;
  short sVar6;
  uint uVar7;
  short unaff_BX;
  ulonglong in_MM0;
  ulonglong in_MM5;
  
  puVar4 = DAT_10014b28;
  uVar7 = *(uint *)(DAT_10014af8 + ((uint)in_MM0 & 0xfff) * 4);
  DAT_10014bc0 = in_AL - (char)uVar7;
  puVar5 = (uint *)((uVar7 >> 8) + _DAT_10014b94);
  uVar1 = *puVar5;
  sVar6 = (short)uVar1;
  uVar3 = in_MM0 >> (uVar7 & in_MM5);
  while (unaff_BX == sVar6) {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    uVar7 = uVar1 >> 0xd & 0xffff8;
    if ((uVar3 & 1) == 0) {
      uVar7 = 4;
    }
    puVar5 = (uint *)((int)puVar5 + uVar7);
    uVar1 = *puVar5;
    uVar3 = uVar3 >> 1;
    sVar6 = (short)uVar1;
  }
  if (*DAT_10014b24 != uVar1) {
    uVar7 = *DAT_10014b24;
    *DAT_10014b24 = uVar1;
    puVar5 = DAT_10014b2c;
    uVar2 = *puVar4;
    *puVar4 = uVar7;
    *puVar5 = uVar2;
  }
  return (short)(uVar1 >> 0x10);
}



/* ==== FUN_1000ef80 @ 1000ef80 ==== 
 * signature: undefined2 __stdcall FUN_1000ef80(void)
 * body: 1000ef80-1000f000
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_1000ef80(void)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint *puVar4;
  char in_AL;
  uint *puVar5;
  short sVar6;
  uint uVar7;
  short unaff_BX;
  ulonglong in_MM0;
  ulonglong in_MM5;
  
  puVar4 = DAT_10014b28;
  uVar7 = *(uint *)(DAT_10014af8 + ((uint)in_MM0 & 0xfff) * 4);
  DAT_10014bc0 = in_AL - (char)uVar7;
  puVar5 = (uint *)((uVar7 >> 8) + _DAT_10014b94);
  uVar1 = *puVar5;
  sVar6 = (short)uVar1;
  uVar3 = in_MM0 >> (uVar7 & in_MM5);
  while (unaff_BX == sVar6) {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    uVar7 = uVar1 >> 0xd & 0xffff8;
    if ((uVar3 & 1) == 0) {
      uVar7 = 4;
    }
    puVar5 = (uint *)((int)puVar5 + uVar7);
    uVar1 = *puVar5;
    uVar3 = uVar3 >> 1;
    sVar6 = (short)uVar1;
  }
  if (*DAT_10014b24 != uVar1) {
    uVar7 = *DAT_10014b24;
    *DAT_10014b24 = uVar1;
    puVar5 = DAT_10014b2c;
    uVar2 = *puVar4;
    *puVar4 = uVar7;
    *puVar5 = uVar2;
  }
  return (short)(uVar1 >> 0x10);
}



/* ==== thunk_FUN_1000f010 @ 1000f001 ==== 
 * signature: undefined4 __fastcall thunk_FUN_1000f010(undefined4 param_1)
 * body: 1000f001-1000f002
 * thunk to: FUN_1000f010
 */

undefined4 __fastcall thunk_FUN_1000f010(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1000f010(param_1);
  return uVar1;
}



/* ==== FUN_1000f003 @ 1000f003 ==== 
 * signature: undefined4 __fastcall FUN_1000f003(undefined4 param_1)
 * body: 1000f003-1000f00f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_1000f003(undefined4 param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  char cVar5;
  undefined4 uVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  longlong *unaff_ESI;
  ulonglong in_MM0;
  ulonglong uVar10;
  ulonglong in_MM5;
  
  puVar4 = DAT_10014b18;
  if (DAT_10014bc0 < 0x21) {
    lVar1 = *unaff_ESI;
    unaff_ESI = (longlong *)((int)unaff_ESI + 4);
    uVar10 = lVar1 << (CONCAT31((int3)((uint)param_1 >> 8),DAT_10014bc0 - 1) & in_MM5) | in_MM0;
    uVar2 = *(uint *)(DAT_10014af4 + ((uint)uVar10 & 0xfff) * 4);
    DAT_10014bc0 = (DAT_10014bc0 + 0x20) - (char)uVar2;
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar9 = *puVar7;
    sVar8 = (short)uVar9;
    uVar10 = uVar10 >> (uVar2 & in_MM5);
  }
  else {
    uVar2 = *(uint *)(DAT_10014af4 + ((uint)in_MM0 & 0xfff) * 4);
    DAT_10014bc0 = DAT_10014bc0 - (char)uVar2;
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar9 = *puVar7;
    sVar8 = (short)uVar9;
    uVar10 = in_MM0 >> (uVar2 & in_MM5);
  }
  while ((short)DAT_10014bd0 == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar9 = *puVar7;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar9;
  }
  puVar7 = DAT_10014b14;
  if (*DAT_10014b14 != uVar9) {
    uVar2 = *DAT_10014b14;
    *DAT_10014b14 = uVar9;
    puVar7 = DAT_10014b1c;
    uVar3 = *puVar4;
    *puVar4 = uVar2;
    *puVar7 = uVar3;
  }
  puVar4 = DAT_10014b08;
  if (DAT_10014bc0 < 0x21) {
    uVar10 = *unaff_ESI << (CONCAT31((int3)((uint)puVar7 >> 8),DAT_10014bc0 - 1) & in_MM5) | uVar10;
    uVar2 = *(uint *)(DAT_10014af0 + ((uint)uVar10 & 0xfff) * 4);
    cVar5 = (DAT_10014bc0 + 0x20) - (char)uVar2;
    uVar10 = uVar10 >> (uVar2 & in_MM5);
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar2 = *puVar7;
    sVar8 = (short)uVar2;
  }
  else {
    uVar2 = *(uint *)(DAT_10014af0 + ((uint)uVar10 & 0xfff) * 4);
    cVar5 = DAT_10014bc0 - (char)uVar2;
    uVar10 = uVar10 >> (uVar2 & in_MM5);
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar2 = *puVar7;
    sVar8 = (short)uVar2;
  }
  uVar6 = CONCAT31((int3)(uVar9 >> 8),cVar5);
  while (DAT_10014bc0 = (byte)uVar6, (short)DAT_10014bd0 == sVar8) {
    uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),DAT_10014bc0 + -1);
    uVar9 = uVar2 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar2 = *puVar7;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar2;
  }
  if (*DAT_10014b04 != uVar2) {
    uVar9 = *DAT_10014b04;
    *DAT_10014b04 = uVar2;
    puVar7 = DAT_10014b0c;
    uVar3 = *puVar4;
    *puVar4 = uVar9;
    *puVar7 = uVar3;
  }
  return CONCAT22((short)((uint)uVar6 >> 0x10),(short)(uVar2 >> 0x10));
}



/* ==== FUN_1000f010 @ 1000f010 ==== 
 * signature: undefined4 __fastcall FUN_1000f010(undefined4 param_1)
 * body: 1000f010-1000f068
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_1000f010(undefined4 param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  char cVar5;
  undefined4 uVar6;
  uint *puVar7;
  short sVar8;
  uint uVar9;
  longlong *unaff_ESI;
  ulonglong in_MM0;
  ulonglong uVar10;
  ulonglong in_MM5;
  
  puVar4 = DAT_10014b18;
  if (DAT_10014bc0 < 0x21) {
    lVar1 = *unaff_ESI;
    unaff_ESI = (longlong *)((int)unaff_ESI + 4);
    uVar10 = lVar1 << (CONCAT31((int3)((uint)param_1 >> 8),DAT_10014bc0 - 1) & in_MM5) | in_MM0;
    uVar2 = *(uint *)(DAT_10014af4 + ((uint)uVar10 & 0xfff) * 4);
    DAT_10014bc0 = (DAT_10014bc0 + 0x20) - (char)uVar2;
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar9 = *puVar7;
    sVar8 = (short)uVar9;
    uVar10 = uVar10 >> (uVar2 & in_MM5);
  }
  else {
    uVar2 = *(uint *)(DAT_10014af4 + ((uint)in_MM0 & 0xfff) * 4);
    DAT_10014bc0 = DAT_10014bc0 - (char)uVar2;
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar9 = *puVar7;
    sVar8 = (short)uVar9;
    uVar10 = in_MM0 >> (uVar2 & in_MM5);
  }
  while ((short)DAT_10014bd0 == sVar8) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    uVar9 = uVar9 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar9 = *puVar7;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar9;
  }
  puVar7 = DAT_10014b14;
  if (*DAT_10014b14 != uVar9) {
    uVar2 = *DAT_10014b14;
    *DAT_10014b14 = uVar9;
    puVar7 = DAT_10014b1c;
    uVar3 = *puVar4;
    *puVar4 = uVar2;
    *puVar7 = uVar3;
  }
  puVar4 = DAT_10014b08;
  if (DAT_10014bc0 < 0x21) {
    uVar10 = *unaff_ESI << (CONCAT31((int3)((uint)puVar7 >> 8),DAT_10014bc0 - 1) & in_MM5) | uVar10;
    uVar2 = *(uint *)(DAT_10014af0 + ((uint)uVar10 & 0xfff) * 4);
    cVar5 = (DAT_10014bc0 + 0x20) - (char)uVar2;
    uVar10 = uVar10 >> (uVar2 & in_MM5);
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar2 = *puVar7;
    sVar8 = (short)uVar2;
  }
  else {
    uVar2 = *(uint *)(DAT_10014af0 + ((uint)uVar10 & 0xfff) * 4);
    cVar5 = DAT_10014bc0 - (char)uVar2;
    uVar10 = uVar10 >> (uVar2 & in_MM5);
    puVar7 = (uint *)((uVar2 >> 8) + _DAT_10014b94);
    uVar2 = *puVar7;
    sVar8 = (short)uVar2;
  }
  uVar6 = CONCAT31((int3)(uVar9 >> 8),cVar5);
  while (DAT_10014bc0 = (byte)uVar6, (short)DAT_10014bd0 == sVar8) {
    uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),DAT_10014bc0 + -1);
    uVar9 = uVar2 >> 0xd & 0xffff8;
    if ((uVar10 & 1) == 0) {
      uVar9 = 4;
    }
    puVar7 = (uint *)((int)puVar7 + uVar9);
    uVar2 = *puVar7;
    uVar10 = uVar10 >> 1;
    sVar8 = (short)uVar2;
  }
  if (*DAT_10014b04 != uVar2) {
    uVar9 = *DAT_10014b04;
    *DAT_10014b04 = uVar2;
    puVar7 = DAT_10014b0c;
    uVar3 = *puVar4;
    *puVar4 = uVar9;
    *puVar7 = uVar3;
  }
  return CONCAT22((short)((uint)uVar6 >> 0x10),(short)(uVar2 >> 0x10));
}



/* ==== thunk_FUN_1000f070 @ 1000f069 ==== 
 * signature: undefined4 __stdcall thunk_FUN_1000f070(void)
 * body: 1000f069-1000f06a
 * thunk to: FUN_1000f070
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 thunk_FUN_1000f070(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char in_AL;
  char cVar4;
  undefined4 uVar5;
  uint *puVar6;
  short sVar7;
  uint uVar8;
  short unaff_BX;
  longlong *unaff_ESI;
  ulonglong in_MM0;
  ulonglong uVar9;
  ulonglong in_MM5;
  
  puVar3 = DAT_10014b18;
  uVar8 = *(uint *)(DAT_10014af4 + ((uint)in_MM0 & 0xfff) * 4);
  DAT_10014bc0 = in_AL - (char)uVar8;
  puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
  uVar1 = *puVar6;
  sVar7 = (short)uVar1;
  uVar9 = in_MM0 >> (uVar8 & in_MM5);
  while (unaff_BX == sVar7) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    uVar8 = uVar1 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar8 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar8);
    uVar1 = *puVar6;
    uVar9 = uVar9 >> 1;
    sVar7 = (short)uVar1;
  }
  puVar6 = DAT_10014b14;
  if (*DAT_10014b14 != uVar1) {
    uVar8 = *DAT_10014b14;
    *DAT_10014b14 = uVar1;
    puVar6 = DAT_10014b1c;
    uVar2 = *puVar3;
    *puVar3 = uVar8;
    *puVar6 = uVar2;
  }
  puVar3 = DAT_10014b08;
  if (DAT_10014bc0 < 0x21) {
    uVar9 = *unaff_ESI << (CONCAT31((int3)((uint)puVar6 >> 8),DAT_10014bc0 - 1) & in_MM5) | uVar9;
    uVar8 = *(uint *)(DAT_10014af0 + ((uint)uVar9 & 0xfff) * 4);
    cVar4 = (DAT_10014bc0 + 0x20) - (char)uVar8;
    uVar9 = uVar9 >> (uVar8 & in_MM5);
    puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
    uVar8 = *puVar6;
    sVar7 = (short)uVar8;
  }
  else {
    uVar8 = *(uint *)(DAT_10014af0 + ((uint)uVar9 & 0xfff) * 4);
    cVar4 = DAT_10014bc0 - (char)uVar8;
    uVar9 = uVar9 >> (uVar8 & in_MM5);
    puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
    uVar8 = *puVar6;
    sVar7 = (short)uVar8;
  }
  uVar5 = CONCAT31((int3)(uVar1 >> 8),cVar4);
  while (DAT_10014bc0 = (byte)uVar5, (short)DAT_10014bd0 == sVar7) {
    uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),DAT_10014bc0 + -1);
    uVar8 = uVar8 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar8 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar8);
    uVar8 = *puVar6;
    uVar9 = uVar9 >> 1;
    sVar7 = (short)uVar8;
  }
  if (*DAT_10014b04 != uVar8) {
    uVar1 = *DAT_10014b04;
    *DAT_10014b04 = uVar8;
    puVar6 = DAT_10014b0c;
    uVar2 = *puVar3;
    *puVar3 = uVar1;
    *puVar6 = uVar2;
  }
  return CONCAT22((short)((uint)uVar5 >> 0x10),(short)(uVar8 >> 0x10));
}



/* ==== FUN_1000f06b @ 1000f06b ==== 
 * signature: undefined4 __stdcall FUN_1000f06b(void)
 * body: 1000f06b-1000f06f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000f06b(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char in_AL;
  char cVar4;
  undefined4 uVar5;
  uint *puVar6;
  short sVar7;
  uint uVar8;
  short unaff_BX;
  longlong *unaff_ESI;
  ulonglong in_MM0;
  ulonglong uVar9;
  ulonglong in_MM5;
  
  puVar3 = DAT_10014b18;
  uVar8 = *(uint *)(DAT_10014af4 + ((uint)in_MM0 & 0xfff) * 4);
  DAT_10014bc0 = in_AL - (char)uVar8;
  puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
  uVar1 = *puVar6;
  sVar7 = (short)uVar1;
  uVar9 = in_MM0 >> (uVar8 & in_MM5);
  while (unaff_BX == sVar7) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    uVar8 = uVar1 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar8 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar8);
    uVar1 = *puVar6;
    uVar9 = uVar9 >> 1;
    sVar7 = (short)uVar1;
  }
  puVar6 = DAT_10014b14;
  if (*DAT_10014b14 != uVar1) {
    uVar8 = *DAT_10014b14;
    *DAT_10014b14 = uVar1;
    puVar6 = DAT_10014b1c;
    uVar2 = *puVar3;
    *puVar3 = uVar8;
    *puVar6 = uVar2;
  }
  puVar3 = DAT_10014b08;
  if (DAT_10014bc0 < 0x21) {
    uVar9 = *unaff_ESI << (CONCAT31((int3)((uint)puVar6 >> 8),DAT_10014bc0 - 1) & in_MM5) | uVar9;
    uVar8 = *(uint *)(DAT_10014af0 + ((uint)uVar9 & 0xfff) * 4);
    cVar4 = (DAT_10014bc0 + 0x20) - (char)uVar8;
    uVar9 = uVar9 >> (uVar8 & in_MM5);
    puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
    uVar8 = *puVar6;
    sVar7 = (short)uVar8;
  }
  else {
    uVar8 = *(uint *)(DAT_10014af0 + ((uint)uVar9 & 0xfff) * 4);
    cVar4 = DAT_10014bc0 - (char)uVar8;
    uVar9 = uVar9 >> (uVar8 & in_MM5);
    puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
    uVar8 = *puVar6;
    sVar7 = (short)uVar8;
  }
  uVar5 = CONCAT31((int3)(uVar1 >> 8),cVar4);
  while (DAT_10014bc0 = (byte)uVar5, (short)DAT_10014bd0 == sVar7) {
    uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),DAT_10014bc0 + -1);
    uVar8 = uVar8 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar8 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar8);
    uVar8 = *puVar6;
    uVar9 = uVar9 >> 1;
    sVar7 = (short)uVar8;
  }
  if (*DAT_10014b04 != uVar8) {
    uVar1 = *DAT_10014b04;
    *DAT_10014b04 = uVar8;
    puVar6 = DAT_10014b0c;
    uVar2 = *puVar3;
    *puVar3 = uVar1;
    *puVar6 = uVar2;
  }
  return CONCAT22((short)((uint)uVar5 >> 0x10),(short)(uVar8 >> 0x10));
}



/* ==== FUN_1000f070 @ 1000f070 ==== 
 * signature: undefined4 __stdcall FUN_1000f070(void)
 * body: 1000f070-1000f141
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1000f070(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char in_AL;
  char cVar4;
  undefined4 uVar5;
  uint *puVar6;
  short sVar7;
  uint uVar8;
  short unaff_BX;
  longlong *unaff_ESI;
  ulonglong in_MM0;
  ulonglong uVar9;
  ulonglong in_MM5;
  
  puVar3 = DAT_10014b18;
  uVar8 = *(uint *)(DAT_10014af4 + ((uint)in_MM0 & 0xfff) * 4);
  DAT_10014bc0 = in_AL - (char)uVar8;
  puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
  uVar1 = *puVar6;
  sVar7 = (short)uVar1;
  uVar9 = in_MM0 >> (uVar8 & in_MM5);
  while (unaff_BX == sVar7) {
    DAT_10014bc0 = DAT_10014bc0 - 1;
    uVar8 = uVar1 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar8 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar8);
    uVar1 = *puVar6;
    uVar9 = uVar9 >> 1;
    sVar7 = (short)uVar1;
  }
  puVar6 = DAT_10014b14;
  if (*DAT_10014b14 != uVar1) {
    uVar8 = *DAT_10014b14;
    *DAT_10014b14 = uVar1;
    puVar6 = DAT_10014b1c;
    uVar2 = *puVar3;
    *puVar3 = uVar8;
    *puVar6 = uVar2;
  }
  puVar3 = DAT_10014b08;
  if (DAT_10014bc0 < 0x21) {
    uVar9 = *unaff_ESI << (CONCAT31((int3)((uint)puVar6 >> 8),DAT_10014bc0 - 1) & in_MM5) | uVar9;
    uVar8 = *(uint *)(DAT_10014af0 + ((uint)uVar9 & 0xfff) * 4);
    cVar4 = (DAT_10014bc0 + 0x20) - (char)uVar8;
    uVar9 = uVar9 >> (uVar8 & in_MM5);
    puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
    uVar8 = *puVar6;
    sVar7 = (short)uVar8;
  }
  else {
    uVar8 = *(uint *)(DAT_10014af0 + ((uint)uVar9 & 0xfff) * 4);
    cVar4 = DAT_10014bc0 - (char)uVar8;
    uVar9 = uVar9 >> (uVar8 & in_MM5);
    puVar6 = (uint *)((uVar8 >> 8) + _DAT_10014b94);
    uVar8 = *puVar6;
    sVar7 = (short)uVar8;
  }
  uVar5 = CONCAT31((int3)(uVar1 >> 8),cVar4);
  while (DAT_10014bc0 = (byte)uVar5, (short)DAT_10014bd0 == sVar7) {
    uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),DAT_10014bc0 + -1);
    uVar8 = uVar8 >> 0xd & 0xffff8;
    if ((uVar9 & 1) == 0) {
      uVar8 = 4;
    }
    puVar6 = (uint *)((int)puVar6 + uVar8);
    uVar8 = *puVar6;
    uVar9 = uVar9 >> 1;
    sVar7 = (short)uVar8;
  }
  if (*DAT_10014b04 != uVar8) {
    uVar1 = *DAT_10014b04;
    *DAT_10014b04 = uVar8;
    puVar6 = DAT_10014b0c;
    uVar2 = *puVar3;
    *puVar3 = uVar1;
    *puVar6 = uVar2;
  }
  return CONCAT22((short)((uint)uVar5 >> 0x10),(short)(uVar8 >> 0x10));
}



/* ==== thunk_FUN_1000f150 @ 1000f142 ==== 
 * signature: undefined2 __stdcall thunk_FUN_1000f150(void)
 * body: 1000f142-1000f143
 * thunk to: FUN_1000f150
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 thunk_FUN_1000f150(void)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint *puVar4;
  char in_AL;
  uint *puVar5;
  short sVar6;
  uint uVar7;
  short unaff_BX;
  ulonglong in_MM0;
  ulonglong in_MM5;
  
  puVar4 = DAT_10014b08;
  uVar7 = *(uint *)(DAT_10014af0 + ((uint)in_MM0 & 0xfff) * 4);
  DAT_10014bc0 = in_AL - (char)uVar7;
  puVar5 = (uint *)((uVar7 >> 8) + _DAT_10014b94);
  uVar1 = *puVar5;
  sVar6 = (short)uVar1;
  uVar3 = in_MM0 >> (uVar7 & in_MM5);
  while (unaff_BX == sVar6) {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    uVar7 = uVar1 >> 0xd & 0xffff8;
    if ((uVar3 & 1) == 0) {
      uVar7 = 4;
    }
    puVar5 = (uint *)((int)puVar5 + uVar7);
    uVar1 = *puVar5;
    uVar3 = uVar3 >> 1;
    sVar6 = (short)uVar1;
  }
  if (*DAT_10014b04 != uVar1) {
    uVar7 = *DAT_10014b04;
    *DAT_10014b04 = uVar1;
    puVar5 = DAT_10014b0c;
    uVar2 = *puVar4;
    *puVar4 = uVar7;
    *puVar5 = uVar2;
  }
  return (short)(uVar1 >> 0x10);
}



/* ==== FUN_1000f144 @ 1000f144 ==== 
 * signature: undefined2 __stdcall FUN_1000f144(void)
 * body: 1000f144-1000f14f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_1000f144(void)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint *puVar4;
  char in_AL;
  uint *puVar5;
  short sVar6;
  uint uVar7;
  short unaff_BX;
  ulonglong in_MM0;
  ulonglong in_MM5;
  
  puVar4 = DAT_10014b08;
  uVar7 = *(uint *)(DAT_10014af0 + ((uint)in_MM0 & 0xfff) * 4);
  DAT_10014bc0 = in_AL - (char)uVar7;
  puVar5 = (uint *)((uVar7 >> 8) + _DAT_10014b94);
  uVar1 = *puVar5;
  sVar6 = (short)uVar1;
  uVar3 = in_MM0 >> (uVar7 & in_MM5);
  while (unaff_BX == sVar6) {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    uVar7 = uVar1 >> 0xd & 0xffff8;
    if ((uVar3 & 1) == 0) {
      uVar7 = 4;
    }
    puVar5 = (uint *)((int)puVar5 + uVar7);
    uVar1 = *puVar5;
    uVar3 = uVar3 >> 1;
    sVar6 = (short)uVar1;
  }
  if (*DAT_10014b04 != uVar1) {
    uVar7 = *DAT_10014b04;
    *DAT_10014b04 = uVar1;
    puVar5 = DAT_10014b0c;
    uVar2 = *puVar4;
    *puVar4 = uVar7;
    *puVar5 = uVar2;
  }
  return (short)(uVar1 >> 0x10);
}



/* ==== FUN_1000f150 @ 1000f150 ==== 
 * signature: undefined2 __stdcall FUN_1000f150(void)
 * body: 1000f150-1000f1d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_1000f150(void)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint *puVar4;
  char in_AL;
  uint *puVar5;
  short sVar6;
  uint uVar7;
  short unaff_BX;
  ulonglong in_MM0;
  ulonglong in_MM5;
  
  puVar4 = DAT_10014b08;
  uVar7 = *(uint *)(DAT_10014af0 + ((uint)in_MM0 & 0xfff) * 4);
  DAT_10014bc0 = in_AL - (char)uVar7;
  puVar5 = (uint *)((uVar7 >> 8) + _DAT_10014b94);
  uVar1 = *puVar5;
  sVar6 = (short)uVar1;
  uVar3 = in_MM0 >> (uVar7 & in_MM5);
  while (unaff_BX == sVar6) {
    DAT_10014bc0 = DAT_10014bc0 + -1;
    uVar7 = uVar1 >> 0xd & 0xffff8;
    if ((uVar3 & 1) == 0) {
      uVar7 = 4;
    }
    puVar5 = (uint *)((int)puVar5 + uVar7);
    uVar1 = *puVar5;
    uVar3 = uVar3 >> 1;
    sVar6 = (short)uVar1;
  }
  if (*DAT_10014b04 != uVar1) {
    uVar7 = *DAT_10014b04;
    *DAT_10014b04 = uVar1;
    puVar5 = DAT_10014b0c;
    uVar2 = *puVar4;
    *puVar4 = uVar7;
    *puVar5 = uVar2;
  }
  return (short)(uVar1 >> 0x10);
}



/* ==== thunk_FUN_1000f1e0 @ 1000f1d1 ==== 
 * signature: undefined thunk_FUN_1000f1e0(void)
 * body: 1000f1d1-1000f1d2
 * thunk to: FUN_1000f1e0
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/seeds-evidence.json */

undefined8 __fastcall thunk_FUN_1000f1e0(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 extraout_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar9;
  uint uVar10;
  undefined1 *unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *puVar11;
  undefined4 *unaff_EDI;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined1 *puStack_4;
  
  DAT_10014cf4 = DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= DAT_10014cf4) {
    puVar7 = (undefined1 *)(DAT_10014cf4 + 0xf >> 4);
    unaff_EBX = (undefined1 *)(DAT_10014cf0 >> 4);
    if (unaff_EBX != puVar7) {
      unaff_EBX = unaff_EBX + _DAT_10014cf8;
      puVar7 = puVar7 + _DAT_10014cf8;
      do {
        *unaff_EBX = 1;
        unaff_EBX = unaff_EBX + 1;
      } while (unaff_EBX != puVar7);
      puVar7 = puVar7 + -_DAT_10014cf8;
    }
    DAT_10014cf0 = (int)puVar7 << 4;
  }
  do {
    while( true ) {
      uVar4 = (*DAT_10015110)();
      DAT_10014b68 = unaff_EBP;
      _DAT_10014b6c = unaff_ESI;
      uVar5 = (*(code *)(&PTR_FUN_10014d00)[uVar4 & 0xff])();
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar5 & 0xff) * 2));
      *unaff_EDI = uVar8;
      puVar12 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
      *puVar12 = uVar8;
      uVar10 = DAT_10014b50;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar12 + (4 - DAT_10014b50)) = uVar8;
      iVar2 = DAT_10014b50 - uVar10;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + DAT_10014b50 + iVar2);
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX & 0xff) * 2));
      *puVar12 = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + DAT_10014b50);
      *puVar12 = uVar8;
      uVar10 = DAT_10014b50;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar12 + (4 - DAT_10014b50)) = uVar8;
      iVar2 = DAT_10014b50 - uVar10;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar8;
      unaff_EBP = DAT_10014b68;
      puVar12 = (undefined4 *)((int)puVar12 + DAT_10014b50 + iVar2);
      puStack_4 = (undefined1 *)0x1000f338;
      uVar13 = (*(code *)(&PTR_FUN_10014d00)[uVar4 >> 8 & 0xff])();
      uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar4 = (uint)uVar13;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      *puVar12 = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + DAT_10014b50);
      *puVar12 = uVar8;
      uVar10 = DAT_10014b50;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar12 + (4 - DAT_10014b50)) = uVar8;
      iVar2 = DAT_10014b50 - uVar10;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar8;
      unaff_ESI = _DAT_10014b6c;
      puVar12 = (undefined4 *)((int)puVar12 + DAT_10014b50 + iVar2);
      uVar6 = CONCAT22((undefined2)DAT_10015170,
                       *(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX >> 0x18) * 2));
      unaff_EBX = (undefined1 *)0x0;
      *puVar12 = uVar6;
      puVar12 = (undefined4 *)((int)puVar12 + DAT_10014b50);
      uVar8 = 0;
      *puVar12 = uVar6;
      uVar10 = DAT_10014b50;
      puVar7 = (undefined1 *)CONCAT22((undefined2)DAT_10015170,(undefined2)DAT_10015170);
      *(undefined1 **)((int)puVar12 + (4 - DAT_10014b50)) = puVar7;
      iVar2 = DAT_10014b50 - uVar10;
      *(undefined1 **)((int)puVar12 + iVar2 + 4) = puVar7;
      unaff_EDI = (undefined4 *)((int)puVar12 + (iVar2 - _DAT_10014b5c));
      DAT_10014b58 = DAT_10014b58 - 1;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f41a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar13 = (*_DAT_10015120)();
        return uVar13;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        puVar7 = puStack_4;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar7 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar7 = 0;
        }
        return CONCAT44(puStack_4,puVar7);
      }
      do {
        puVar3 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar8 = extraout_ECX;
          uVar9 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = puVar7;
          if (uVar1 != 0xffff) {
            puVar12 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar11 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar10 = (uint)DAT_10014b90[5]; uVar10 != 0; uVar10 = uVar10 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar11 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar11 = puVar11 + 1;
              }
              puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
            }
            for (uVar10 = (uint)puVar3[6]; uVar10 != 0; uVar10 = uVar10 - 1) {
              *puVar11 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar11 = puVar11 + 1;
            }
            (*DAT_10014b8c)(uVar9,uVar8,unaff_ESI,smacker_decoder_1000f4e3);
            puVar11 = puVar11 + -0x4000;
            for (uVar10 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar10 != 0; uVar10 = uVar10 - 1)
            {
              *puVar11 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar11 = puVar11 + 1;
            }
            puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
            for (uVar10 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar10 != 0; uVar10 = uVar10 - 1)
            {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar11 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar11 = puVar11 + 1;
              }
              puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
            }
            DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(uVar9,(uint)*(ushort *)(extraout_EDX + 0x1e));
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar3[1];
        DAT_10014b58 = (uint)puVar3[2];
        _DAT_10014b5c = (uint)puVar3[3];
        _DAT_10014b74 = (uint)puVar3[4];
        _DAT_10014b78 = (uint)puVar3[5];
        DAT_10014b60 = (uint)puVar3[8];
        unaff_EDI = *(undefined4 **)(puVar3 + 6);
        DAT_10014b90 = puVar3 + 9;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b58 = DAT_10014b64;
    DAT_10014b54 = DAT_10014b54 + -1;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar13 = (*_DAT_10015120)();
      return uVar13;
    }
  } while( true );
}



/* ==== FUN_1000f1e0 @ 1000f1e0 ==== 
 * signature: undefined FUN_1000f1e0(void)
 * body: 1000f1e0-1000f449;1000f450-1000f485;1000f490-1000f4e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall FUN_1000f1e0(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 extraout_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar9;
  uint uVar10;
  undefined1 *unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *puVar11;
  undefined4 *unaff_EDI;
  undefined4 *puVar12;
  undefined8 uVar13;
  undefined1 *puStack_4;
  
  DAT_10014cf4 = DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= DAT_10014cf4) {
    puVar7 = (undefined1 *)(DAT_10014cf4 + 0xf >> 4);
    unaff_EBX = (undefined1 *)(DAT_10014cf0 >> 4);
    if (unaff_EBX != puVar7) {
      unaff_EBX = unaff_EBX + _DAT_10014cf8;
      puVar7 = puVar7 + _DAT_10014cf8;
      do {
        *unaff_EBX = 1;
        unaff_EBX = unaff_EBX + 1;
      } while (unaff_EBX != puVar7);
      puVar7 = puVar7 + -_DAT_10014cf8;
    }
    DAT_10014cf0 = (int)puVar7 << 4;
  }
  do {
    while( true ) {
      uVar4 = (*DAT_10015110)();
      DAT_10014b68 = unaff_EBP;
      _DAT_10014b6c = unaff_ESI;
      uVar5 = (*(code *)(&PTR_FUN_10014d00)[uVar4 & 0xff])();
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar5 & 0xff) * 2));
      *unaff_EDI = uVar8;
      puVar12 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
      *puVar12 = uVar8;
      uVar10 = DAT_10014b50;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar12 + (4 - DAT_10014b50)) = uVar8;
      iVar2 = DAT_10014b50 - uVar10;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + DAT_10014b50 + iVar2);
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX & 0xff) * 2));
      *puVar12 = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + DAT_10014b50);
      *puVar12 = uVar8;
      uVar10 = DAT_10014b50;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar12 + (4 - DAT_10014b50)) = uVar8;
      iVar2 = DAT_10014b50 - uVar10;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar8;
      unaff_EBP = DAT_10014b68;
      puVar12 = (undefined4 *)((int)puVar12 + DAT_10014b50 + iVar2);
      puStack_4 = (undefined1 *)0x1000f338;
      uVar13 = (*(code *)(&PTR_FUN_10014d00)[uVar4 >> 8 & 0xff])();
      uVar9 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar4 = (uint)uVar13;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
      *puVar12 = uVar8;
      puVar12 = (undefined4 *)((int)puVar12 + DAT_10014b50);
      *puVar12 = uVar8;
      uVar10 = DAT_10014b50;
      uVar8 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                       *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
      *(undefined4 *)((int)puVar12 + (4 - DAT_10014b50)) = uVar8;
      iVar2 = DAT_10014b50 - uVar10;
      *(undefined4 *)((int)puVar12 + iVar2 + 4) = uVar8;
      unaff_ESI = _DAT_10014b6c;
      puVar12 = (undefined4 *)((int)puVar12 + DAT_10014b50 + iVar2);
      uVar6 = CONCAT22((undefined2)DAT_10015170,
                       *(undefined2 *)((int)&DAT_10015170 + ((uint)unaff_EBX >> 0x18) * 2));
      unaff_EBX = (undefined1 *)0x0;
      *puVar12 = uVar6;
      puVar12 = (undefined4 *)((int)puVar12 + DAT_10014b50);
      uVar8 = 0;
      *puVar12 = uVar6;
      uVar10 = DAT_10014b50;
      puVar7 = (undefined1 *)CONCAT22((undefined2)DAT_10015170,(undefined2)DAT_10015170);
      *(undefined1 **)((int)puVar12 + (4 - DAT_10014b50)) = puVar7;
      iVar2 = DAT_10014b50 - uVar10;
      *(undefined1 **)((int)puVar12 + iVar2 + 4) = puVar7;
      unaff_EDI = (undefined4 *)((int)puVar12 + (iVar2 - _DAT_10014b5c));
      DAT_10014b58 = DAT_10014b58 - 1;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f41a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar13 = (*_DAT_10015120)();
        return uVar13;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        puVar7 = puStack_4;
        if ((_DAT_10014b9c & 1) == 0) {
          puVar7 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar7 = 0;
        }
        return CONCAT44(puStack_4,puVar7);
      }
      do {
        puVar3 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar8 = extraout_ECX;
          uVar9 = extraout_EDX_00;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = puVar7;
          if (uVar1 != 0xffff) {
            puVar12 = *(undefined4 **)(DAT_10014b90 + 1);
            puVar11 = *(undefined4 **)(DAT_10014b90 + 3);
            for (uVar10 = (uint)DAT_10014b90[5]; uVar10 != 0; uVar10 = uVar10 - 1) {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar11 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar11 = puVar11 + 1;
              }
              puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
            }
            for (uVar10 = (uint)puVar3[6]; uVar10 != 0; uVar10 = uVar10 - 1) {
              *puVar11 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar11 = puVar11 + 1;
            }
            (*DAT_10014b8c)(uVar9,uVar8,unaff_ESI,smacker_decoder_1000f4e3);
            puVar11 = puVar11 + -0x4000;
            for (uVar10 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar10 != 0; uVar10 = uVar10 - 1)
            {
              *puVar11 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar11 = puVar11 + 1;
            }
            puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
            for (uVar10 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar10 != 0; uVar10 = uVar10 - 1)
            {
              uVar4 = DAT_10014b64;
              if (DAT_10014ba0 != 0) {
                uVar4 = DAT_10014b64 * 2;
              }
              for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar11 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar11 = puVar11 + 1;
              }
              puVar11 = (undefined4 *)((int)puVar11 + _DAT_10014b70);
            }
            DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
            DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
            DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
            _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
            _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
            _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
            DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
            DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
            return CONCAT44(uVar9,(uint)*(ushort *)(extraout_EDX + 0x1e));
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar3[1];
        DAT_10014b58 = (uint)puVar3[2];
        _DAT_10014b5c = (uint)puVar3[3];
        _DAT_10014b74 = (uint)puVar3[4];
        _DAT_10014b78 = (uint)puVar3[5];
        DAT_10014b60 = (uint)puVar3[8];
        unaff_EDI = *(undefined4 **)(puVar3 + 6);
        DAT_10014b90 = puVar3 + 9;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b58 = DAT_10014b64;
    DAT_10014b54 = DAT_10014b54 + -1;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar13 = (*_DAT_10015120)();
      return uVar13;
    }
  } while( true );
}



/* ==== smacker_decoder_1000f4e3 @ 1000f4e3 ==== 
 * signature: undefined smacker_decoder_1000f4e3(void)
 * body: 1000f4e3-1000f4f5
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/seeds-evidence.json */

undefined8 __fastcall
smacker_decoder_1000f4e3(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 extraout_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar8;
  uint unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *unaff_EDI;
  undefined8 uVar11;
  
  do {
    if (DAT_10014b60 != 0) {
      while( true ) {
        DAT_10014b58 = DAT_10014b64;
        DAT_10014b54 = DAT_10014b54 + -1;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar11 = (*_DAT_10015120)();
          return uVar11;
        }
        while( true ) {
          uVar4 = (*DAT_10015110)();
          DAT_10014b68 = unaff_EBP;
          _DAT_10014b6c = unaff_ESI;
          uVar5 = (*(code *)(&PTR_FUN_10014d00)[uVar4 & 0xff])();
          uVar6 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 8 & 0xff) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar5 & 0xff) * 2));
          *unaff_EDI = uVar6;
          puVar10 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
          *puVar10 = uVar6;
          uVar8 = DAT_10014b50;
          uVar6 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar5 >> 0x10 & 0xff) * 2));
          *(undefined4 *)((int)puVar10 + (4 - DAT_10014b50)) = uVar6;
          iVar2 = DAT_10014b50 - uVar8;
          *(undefined4 *)((int)puVar10 + iVar2 + 4) = uVar6;
          puVar10 = (undefined4 *)((int)puVar10 + DAT_10014b50 + iVar2);
          uVar6 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (unaff_EBX >> 8 & 0xff) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (unaff_EBX & 0xff) * 2));
          *puVar10 = uVar6;
          puVar10 = (undefined4 *)((int)puVar10 + DAT_10014b50);
          *puVar10 = uVar6;
          uVar8 = DAT_10014b50;
          uVar6 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (unaff_EBX >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (unaff_EBX >> 0x10 & 0xff) * 2));
          *(undefined4 *)((int)puVar10 + (4 - DAT_10014b50)) = uVar6;
          iVar2 = DAT_10014b50 - uVar8;
          *(undefined4 *)((int)puVar10 + iVar2 + 4) = uVar6;
          unaff_EBP = DAT_10014b68;
          puVar10 = (undefined4 *)((int)puVar10 + DAT_10014b50 + iVar2);
          uVar11 = (*(code *)(&PTR_FUN_10014d00)[uVar4 >> 8 & 0xff])();
          param_2 = (undefined4)((ulonglong)uVar11 >> 0x20);
          uVar4 = (uint)uVar11;
          uVar6 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
          *puVar10 = uVar6;
          puVar10 = (undefined4 *)((int)puVar10 + DAT_10014b50);
          *puVar10 = uVar6;
          uVar8 = DAT_10014b50;
          uVar6 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
          *(undefined4 *)((int)puVar10 + (4 - DAT_10014b50)) = uVar6;
          iVar2 = DAT_10014b50 - uVar8;
          *(undefined4 *)((int)puVar10 + iVar2 + 4) = uVar6;
          unaff_ESI = _DAT_10014b6c;
          puVar10 = (undefined4 *)((int)puVar10 + DAT_10014b50 + iVar2);
          uVar6 = CONCAT22((undefined2)DAT_10015170,
                           *(undefined2 *)((int)&DAT_10015170 + (unaff_EBX >> 0x18) * 2));
          unaff_EBX = 0;
          *puVar10 = uVar6;
          puVar10 = (undefined4 *)((int)puVar10 + DAT_10014b50);
          param_1 = 0;
          *puVar10 = uVar6;
          uVar8 = DAT_10014b50;
          uVar6 = CONCAT22((undefined2)DAT_10015170,(undefined2)DAT_10015170);
          *(undefined4 *)((int)puVar10 + (4 - DAT_10014b50)) = uVar6;
          iVar2 = DAT_10014b50 - uVar8;
          *(undefined4 *)((int)puVar10 + iVar2 + 4) = uVar6;
          unaff_EDI = (undefined4 *)((int)puVar10 + (iVar2 - _DAT_10014b5c));
          DAT_10014b58 = DAT_10014b58 - 1;
          if (DAT_10014b58 == 0) break;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f41a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar11 = (*_DAT_10015120)();
            return uVar11;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) break;
        unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
      }
      if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
    }
    puVar3 = DAT_10014b90;
    uVar1 = *DAT_10014b90;
    if (uVar1 < 0xfffd) {
      (*DAT_10014b8c)();
      param_1 = extraout_ECX;
      param_2 = extraout_EDX_00;
    }
    else if (uVar1 != 0xfffe) {
      if (uVar1 != 0xffff) {
        puVar10 = *(undefined4 **)(DAT_10014b90 + 1);
        puVar9 = *(undefined4 **)(DAT_10014b90 + 3);
        for (uVar8 = (uint)DAT_10014b90[5]; uVar8 != 0; uVar8 = uVar8 - 1) {
          uVar4 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar4 = DAT_10014b64 * 2;
          }
          for (; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar9 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar9 = puVar9 + 1;
          }
          puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
        }
        for (uVar8 = (uint)puVar3[6]; uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar9 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
        }
        (*DAT_10014b8c)(param_2,param_1,unaff_ESI,smacker_decoder_1000f4e3);
        puVar9 = puVar9 + -0x4000;
        for (uVar8 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar8 != 0; uVar8 = uVar8 - 1) {
          *puVar9 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar9 = puVar9 + 1;
        }
        puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
        for (uVar8 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar8 != 0; uVar8 = uVar8 - 1) {
          uVar4 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar4 = DAT_10014b64 * 2;
          }
          for (; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar9 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar9 = puVar9 + 1;
          }
          puVar9 = (undefined4 *)((int)puVar9 + _DAT_10014b70);
        }
        DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
        DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
        DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
        _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
        _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
        _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
        DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
        DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
        return CONCAT44(param_2,(uint)*(ushort *)(extraout_EDX + 0x1e));
      }
FUN_10011ef0:
      puVar7 = param_3;
      if ((_DAT_10014b9c & 1) == 0) {
        puVar7 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *puVar7 = 0;
      }
      return CONCAT44(param_3,puVar7);
    }
    DAT_10014b50 = (uint)puVar3[1];
    DAT_10014b58 = (uint)puVar3[2];
    _DAT_10014b5c = (uint)puVar3[3];
    _DAT_10014b74 = (uint)puVar3[4];
    _DAT_10014b78 = (uint)puVar3[5];
    DAT_10014b60 = (uint)puVar3[8];
    unaff_EDI = *(undefined4 **)(puVar3 + 6);
    DAT_10014b90 = puVar3 + 9;
    DAT_10014b64 = DAT_10014b58;
  } while( true );
}



/* ==== smacker_decoder_1000f7d3 @ 1000f7d3 ==== 
 * signature: undefined smacker_decoder_1000f7d3(void)
 * body: 1000f550-1000f709;1000f710-1000f739;1000f740-1000f775;1000f780-1000f7e5
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/seeds-evidence.json */

undefined8 __fastcall smacker_decoder_1000f7d3(uint param_1,undefined4 param_2,undefined1 *param_3)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint extraout_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_EDI;
  undefined8 uVar10;
  
  do {
    if (DAT_10014b60 != 0) {
      while( true ) {
        DAT_10014b58 = DAT_10014b64;
        DAT_10014b54 = DAT_10014b54 + -1;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar10 = (*_DAT_10015120)();
          return uVar10;
        }
        while( true ) {
          uVar4 = (*DAT_10015100)();
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
          *unaff_EDI = uVar7;
          puVar9 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
          *puVar9 = uVar7;
          uVar6 = DAT_10014b50;
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
          *(undefined4 *)((int)puVar9 + (4 - DAT_10014b50)) = uVar7;
          iVar2 = DAT_10014b50 - uVar6;
          *(undefined4 *)((int)puVar9 + iVar2 + 4) = uVar7;
          puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50 + iVar2);
          uVar4 = (*DAT_10015100)();
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
          *puVar9 = uVar7;
          puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50);
          *puVar9 = uVar7;
          uVar6 = DAT_10014b50;
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
          *(undefined4 *)((int)puVar9 + (4 - DAT_10014b50)) = uVar7;
          iVar2 = DAT_10014b50 - uVar6;
          *(undefined4 *)((int)puVar9 + iVar2 + 4) = uVar7;
          puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50 + iVar2);
          uVar4 = (*DAT_10015100)();
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
          *puVar9 = uVar7;
          puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50);
          *puVar9 = uVar7;
          uVar6 = DAT_10014b50;
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
          *(undefined4 *)((int)puVar9 + (4 - DAT_10014b50)) = uVar7;
          iVar2 = DAT_10014b50 - uVar6;
          *(undefined4 *)((int)puVar9 + iVar2 + 4) = uVar7;
          puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50 + iVar2);
          uVar10 = (*DAT_10015100)();
          param_2 = (undefined4)((ulonglong)uVar10 >> 0x20);
          uVar4 = (uint)uVar10;
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
          *puVar9 = uVar7;
          puVar9 = (undefined4 *)((int)puVar9 + DAT_10014b50);
          param_1 = uVar4 >> 0x10 & 0xff;
          *puVar9 = uVar7;
          uVar6 = DAT_10014b50;
          uVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                           *(undefined2 *)((int)&DAT_10015170 + param_1 * 2));
          *(undefined4 *)((int)puVar9 + (4 - DAT_10014b50)) = uVar7;
          iVar2 = DAT_10014b50 - uVar6;
          *(undefined4 *)((int)puVar9 + iVar2 + 4) = uVar7;
          unaff_EDI = (undefined4 *)((int)puVar9 + (iVar2 - _DAT_10014b5c));
          DAT_10014b58 = DAT_10014b58 - 1;
          if (DAT_10014b58 == 0) break;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar10 = (*_DAT_10015120)();
            return uVar10;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) break;
        unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
      }
      if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
    }
    puVar3 = DAT_10014b90;
    uVar1 = *DAT_10014b90;
    if (uVar1 < 0xfffd) {
      (*DAT_10014b8c)();
      param_1 = extraout_ECX;
      param_2 = extraout_EDX_00;
    }
    else if (uVar1 != 0xfffe) {
      if (uVar1 != 0xffff) {
        puVar9 = *(undefined4 **)(DAT_10014b90 + 1);
        puVar8 = *(undefined4 **)(DAT_10014b90 + 3);
        for (uVar6 = (uint)DAT_10014b90[5]; uVar6 != 0; uVar6 = uVar6 - 1) {
          uVar4 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar4 = DAT_10014b64 * 2;
          }
          for (; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar8 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
        }
        for (uVar6 = (uint)puVar3[6]; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar8 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar8 = puVar8 + 1;
        }
        (*DAT_10014b8c)(param_2,param_1);
        puVar8 = puVar8 + -0x4000;
        for (uVar6 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar8 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar8 = puVar8 + 1;
        }
        puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
        for (uVar6 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar6 != 0; uVar6 = uVar6 - 1) {
          uVar4 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar4 = DAT_10014b64 * 2;
          }
          for (; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar8 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
        }
        DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
        DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
        DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
        _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
        _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
        _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
        DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
        DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
        return CONCAT44(param_2,(uint)*(ushort *)(extraout_EDX + 0x1e));
      }
FUN_10011ef0:
      puVar5 = param_3;
      if ((_DAT_10014b9c & 1) == 0) {
        puVar5 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *puVar5 = 0;
      }
      return CONCAT44(param_3,puVar5);
    }
    DAT_10014b50 = (uint)puVar3[1];
    DAT_10014b58 = (uint)puVar3[2];
    _DAT_10014b5c = (uint)puVar3[3];
    _DAT_10014b74 = (uint)puVar3[4];
    _DAT_10014b78 = (uint)puVar3[5];
    DAT_10014b60 = (uint)puVar3[8];
    unaff_EDI = *(undefined4 **)(puVar3 + 6);
    DAT_10014b90 = puVar3 + 9;
    DAT_10014b64 = DAT_10014b58;
  } while( true );
}



/* ==== smacker_decoder_1000f993 @ 1000f993 ==== 
 * signature: undefined smacker_decoder_1000f993(void)
 * body: 1000f858-1000f8c8;1000f8d0-1000f8fb;1000f900-1000f935;1000f940-1000f9a5
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/seeds-evidence.json */

undefined8 __fastcall smacker_decoder_1000f993(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_ECX;
  int extraout_EDX;
  uint extraout_EDX_00;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *unaff_EDI;
  undefined8 uVar11;
  undefined1 *unaff_retaddr;
  
  do {
    if (DAT_10014b60 != 0) {
      while( true ) {
        DAT_10014b54 = DAT_10014b54 - param_2;
        DAT_10014b58 = DAT_10014b64;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f8f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar11 = (*_DAT_10015120)();
          return uVar11;
        }
        while( true ) {
          param_2 = DAT_10014b58;
          if (DAT_10014b54 < DAT_10014b58) {
            param_2 = DAT_10014b54;
          }
          iVar8 = DAT_10014b50 + param_2 * -8;
          iVar6 = param_2 * 2;
          for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *unaff_EDI = unaff_retaddr;
            unaff_EDI = unaff_EDI + 1;
          }
          puVar9 = (undefined4 *)((int)unaff_EDI + iVar8);
          for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar9 = unaff_retaddr;
            puVar9 = puVar9 + 1;
          }
          puVar9 = (undefined4 *)((int)puVar9 + iVar8);
          for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar9 = unaff_retaddr;
            puVar9 = puVar9 + 1;
          }
          puVar9 = (undefined4 *)((int)puVar9 + iVar8);
          for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar9 = unaff_retaddr;
            puVar9 = puVar9 + 1;
          }
          puVar9 = (undefined4 *)((int)puVar9 + iVar8);
          for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar9 = unaff_retaddr;
            puVar9 = puVar9 + 1;
          }
          puVar9 = (undefined4 *)((int)puVar9 + iVar8);
          for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar9 = unaff_retaddr;
            puVar9 = puVar9 + 1;
          }
          puVar9 = (undefined4 *)((int)puVar9 + iVar8);
          for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar9 = unaff_retaddr;
            puVar9 = puVar9 + 1;
          }
          puVar9 = (undefined4 *)((int)puVar9 + iVar8);
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar9 = unaff_retaddr;
            puVar9 = puVar9 + 1;
          }
          unaff_EDI = (undefined4 *)((int)puVar9 - _DAT_10014b74);
          param_2 = param_2 & 0x7fffffff;
          DAT_10014b58 = DAT_10014b58 - param_2;
          if (DAT_10014b58 == 0) break;
          DAT_10014b54 = DAT_10014b54 - param_2;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000f8c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar11 = (*_DAT_10015120)();
            return uVar11;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) break;
        unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
      }
      if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
      param_1 = 0;
    }
    puVar2 = DAT_10014b90;
    uVar1 = *DAT_10014b90;
    if (uVar1 < 0xfffd) {
      (*DAT_10014b8c)();
      param_1 = extraout_ECX;
      param_2 = extraout_EDX_00;
    }
    else if (uVar1 != 0xfffe) {
      if (uVar1 != 0xffff) {
        puVar9 = *(undefined4 **)(DAT_10014b90 + 1);
        puVar10 = *(undefined4 **)(DAT_10014b90 + 3);
        for (uVar7 = (uint)DAT_10014b90[5]; uVar7 != 0; uVar7 = uVar7 - 1) {
          uVar4 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar4 = DAT_10014b64 * 2;
          }
          for (; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b70);
        }
        for (uVar7 = (uint)puVar2[6]; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        (*DAT_10014b8c)(param_2,param_1);
        puVar10 = puVar10 + -0x4000;
        for (uVar7 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b70);
        for (uVar7 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar7 != 0; uVar7 = uVar7 - 1) {
          uVar4 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar4 = DAT_10014b64 * 2;
          }
          for (; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b70);
        }
        DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
        DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
        DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
        _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
        _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
        _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
        DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
        DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
        return CONCAT44(param_2,(uint)*(ushort *)(extraout_EDX + 0x1e));
      }
FUN_10011ef0:
      puVar3 = unaff_retaddr;
      if ((_DAT_10014b9c & 1) == 0) {
        puVar3 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *puVar3 = 0;
      }
      return CONCAT44(unaff_retaddr,puVar3);
    }
    DAT_10014b50 = (uint)puVar2[1];
    DAT_10014b58 = (uint)puVar2[2];
    _DAT_10014b5c = (uint)puVar2[3];
    _DAT_10014b74 = (uint)puVar2[4];
    _DAT_10014b78 = (uint)puVar2[5];
    DAT_10014b60 = (uint)puVar2[8];
    unaff_EDI = *(undefined4 **)(puVar2 + 6);
    DAT_10014b90 = puVar2 + 9;
    DAT_10014b64 = DAT_10014b58;
  } while( true );
}



/* ==== smacker_decoder_1000fc63 @ 1000fc63 ==== 
 * signature: undefined smacker_decoder_1000fc63(void)
 * body: 1000fa00-1000fb93;1000fba0-1000fbc9;1000fbd0-1000fc05;1000fc10-1000fc75
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/seeds-evidence.json */

undefined8 __fastcall
smacker_decoder_1000fc63(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 extraout_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  uint unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *unaff_EDI;
  undefined8 uVar8;
  
  do {
    if (DAT_10014b60 != 0) {
      while( true ) {
        DAT_10014b58 = DAT_10014b64;
        DAT_10014b54 = DAT_10014b54 + -1;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000fbc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar8 = (*_DAT_10015120)();
          return uVar8;
        }
        while( true ) {
          uVar3 = (*DAT_10015110)();
          DAT_10014b68 = unaff_EBP;
          _DAT_10014b6c = unaff_ESI;
          uVar4 = (*(code *)(&PTR_FUN_10014d00)[uVar3 & 0xff])();
          *unaff_EDI = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 8 & 0xff) * 2),
                                *(undefined2 *)((int)&DAT_10015170 + (uVar4 & 0xff) * 2));
          unaff_EDI[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x18) * 2),
                                  *(undefined2 *)((int)&DAT_10015170 + (uVar4 >> 0x10 & 0xff) * 2));
          puVar7 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
          uVar4 = unaff_EBX >> 0x18;
          *puVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (unaff_EBX >> 8 & 0xff) * 2),
                             *(undefined2 *)((int)&DAT_10015170 + (unaff_EBX & 0xff) * 2));
          puVar7[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + uVar4 * 2),
                               *(undefined2 *)((int)&DAT_10015170 + (unaff_EBX >> 0x10 & 0xff) * 2))
          ;
          unaff_EBP = DAT_10014b68;
          puVar7 = (undefined4 *)((int)puVar7 + DAT_10014b50);
          uVar8 = (*(code *)(&PTR_FUN_10014d00)[uVar3 >> 8 & 0xff])();
          param_2 = (undefined4)((ulonglong)uVar8 >> 0x20);
          uVar3 = (uint)uVar8;
          *puVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 8 & 0xff) * 2),
                             *(undefined2 *)((int)&DAT_10015170 + (uVar3 & 0xff) * 2));
          puVar7[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x18) * 2),
                               *(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x10 & 0xff) * 2));
          unaff_ESI = _DAT_10014b6c;
          puVar7 = (undefined4 *)((int)puVar7 + DAT_10014b50);
          unaff_EBX = 0;
          *puVar7 = CONCAT22((undefined2)DAT_10015170,
                             *(undefined2 *)((int)&DAT_10015170 + uVar4 * 2));
          param_1 = 0;
          puVar7[1] = CONCAT22((undefined2)DAT_10015170,(undefined2)DAT_10015170);
          unaff_EDI = (undefined4 *)((int)puVar7 - _DAT_10014b5c);
          DAT_10014b58 = DAT_10014b58 - 1;
          if (DAT_10014b58 == 0) break;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000fb8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar8 = (*_DAT_10015120)();
            return uVar8;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) break;
        unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
      }
      if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
    }
    puVar2 = DAT_10014b90;
    uVar1 = *DAT_10014b90;
    if (uVar1 < 0xfffd) {
      (*DAT_10014b8c)();
      param_1 = extraout_ECX;
      param_2 = extraout_EDX_00;
    }
    else if (uVar1 != 0xfffe) {
      if (uVar1 != 0xffff) {
        puVar7 = *(undefined4 **)(DAT_10014b90 + 1);
        puVar6 = *(undefined4 **)(DAT_10014b90 + 3);
        for (uVar4 = (uint)DAT_10014b90[5]; uVar4 != 0; uVar4 = uVar4 - 1) {
          uVar3 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar3 = DAT_10014b64 * 2;
          }
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar6 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b70);
        }
        for (uVar4 = (uint)puVar2[6]; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar6 = puVar6 + 1;
        }
        (*DAT_10014b8c)(param_2,param_1,unaff_ESI,smacker_decoder_1000fc63);
        puVar6 = puVar6 + -0x4000;
        for (uVar4 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b70);
        for (uVar4 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar4 != 0; uVar4 = uVar4 - 1) {
          uVar3 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar3 = DAT_10014b64 * 2;
          }
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar6 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b70);
        }
        DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
        DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
        DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
        _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
        _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
        _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
        DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
        DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
        return CONCAT44(param_2,(uint)*(ushort *)(extraout_EDX + 0x1e));
      }
FUN_10011ef0:
      puVar5 = param_3;
      if ((_DAT_10014b9c & 1) == 0) {
        puVar5 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *puVar5 = 0;
      }
      return CONCAT44(param_3,puVar5);
    }
    DAT_10014b50 = (uint)puVar2[1];
    DAT_10014b58 = (uint)puVar2[2];
    _DAT_10014b5c = (uint)puVar2[3];
    _DAT_10014b74 = (uint)puVar2[4];
    _DAT_10014b78 = (uint)puVar2[5];
    DAT_10014b60 = (uint)puVar2[8];
    unaff_EDI = *(undefined4 **)(puVar2 + 6);
    DAT_10014b90 = puVar2 + 9;
    DAT_10014b64 = DAT_10014b58;
  } while( true );
}



/* ==== smacker_decoder_1000fef3 @ 1000fef3 ==== 
 * signature: undefined smacker_decoder_1000fef3(void)
 * body: 1000fcd0-1000fe2d;1000fe30-1000fe59;1000fe60-1000fe95;1000fea0-1000ff05
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/seeds-evidence.json */

undefined8 __fastcall smacker_decoder_1000fef3(uint param_1,undefined4 param_2,undefined1 *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint extraout_ECX;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *unaff_EDI;
  undefined8 uVar8;
  
  do {
    if (DAT_10014b60 != 0) {
      while( true ) {
        DAT_10014b58 = DAT_10014b64;
        DAT_10014b54 = DAT_10014b54 + -1;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000fe54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar8 = (*_DAT_10015120)();
          return uVar8;
        }
        while( true ) {
          uVar3 = (*DAT_10015100)();
          *unaff_EDI = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 8 & 0xff) * 2),
                                *(undefined2 *)((int)&DAT_10015170 + (uVar3 & 0xff) * 2));
          unaff_EDI[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x18) * 2),
                                  *(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x10 & 0xff) * 2));
          puVar7 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
          uVar3 = (*DAT_10015100)();
          *puVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 8 & 0xff) * 2),
                             *(undefined2 *)((int)&DAT_10015170 + (uVar3 & 0xff) * 2));
          puVar7[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x18) * 2),
                               *(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x10 & 0xff) * 2));
          puVar7 = (undefined4 *)((int)puVar7 + DAT_10014b50);
          uVar3 = (*DAT_10015100)();
          *puVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 8 & 0xff) * 2),
                             *(undefined2 *)((int)&DAT_10015170 + (uVar3 & 0xff) * 2));
          puVar7[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x18) * 2),
                               *(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x10 & 0xff) * 2));
          puVar7 = (undefined4 *)((int)puVar7 + DAT_10014b50);
          uVar8 = (*DAT_10015100)();
          param_2 = (undefined4)((ulonglong)uVar8 >> 0x20);
          uVar3 = (uint)uVar8;
          *puVar7 = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 8 & 0xff) * 2),
                             *(undefined2 *)((int)&DAT_10015170 + (uVar3 & 0xff) * 2));
          param_1 = uVar3 >> 0x10 & 0xff;
          puVar7[1] = CONCAT22(*(undefined2 *)((int)&DAT_10015170 + (uVar3 >> 0x18) * 2),
                               *(undefined2 *)((int)&DAT_10015170 + param_1 * 2));
          unaff_EDI = (undefined4 *)((int)puVar7 - _DAT_10014b5c);
          DAT_10014b58 = DAT_10014b58 - 1;
          if (DAT_10014b58 == 0) break;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1000fe28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar8 = (*_DAT_10015120)();
            return uVar8;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) break;
        unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
      }
      if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
    }
    puVar2 = DAT_10014b90;
    uVar1 = *DAT_10014b90;
    if (uVar1 < 0xfffd) {
      (*DAT_10014b8c)();
      param_1 = extraout_ECX;
      param_2 = extraout_EDX_00;
    }
    else if (uVar1 != 0xfffe) {
      if (uVar1 != 0xffff) {
        puVar7 = *(undefined4 **)(DAT_10014b90 + 1);
        puVar6 = *(undefined4 **)(DAT_10014b90 + 3);
        for (uVar3 = (uint)DAT_10014b90[5]; uVar3 != 0; uVar3 = uVar3 - 1) {
          uVar5 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar5 = DAT_10014b64 * 2;
          }
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar6 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b70);
        }
        for (uVar3 = (uint)puVar2[6]; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar6 = puVar6 + 1;
        }
        (*DAT_10014b8c)(param_2,param_1);
        puVar6 = puVar6 + -0x4000;
        for (uVar3 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b70);
        for (uVar3 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar3 != 0; uVar3 = uVar3 - 1) {
          uVar5 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar5 = DAT_10014b64 * 2;
          }
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar6 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b70);
        }
        DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
        DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
        DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
        _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
        _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
        _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
        DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
        DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
        return CONCAT44(param_2,(uint)*(ushort *)(extraout_EDX + 0x1e));
      }
FUN_10011ef0:
      puVar4 = param_3;
      if ((_DAT_10014b9c & 1) == 0) {
        puVar4 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *puVar4 = 0;
      }
      return CONCAT44(param_3,puVar4);
    }
    DAT_10014b50 = (uint)puVar2[1];
    DAT_10014b58 = (uint)puVar2[2];
    _DAT_10014b5c = (uint)puVar2[3];
    _DAT_10014b74 = (uint)puVar2[4];
    _DAT_10014b78 = (uint)puVar2[5];
    DAT_10014b60 = (uint)puVar2[8];
    unaff_EDI = *(undefined4 **)(puVar2 + 6);
    DAT_10014b90 = puVar2 + 9;
    DAT_10014b64 = DAT_10014b58;
  } while( true );
}



/* ==== smacker_decoder_10010043 @ 10010043 ==== 
 * signature: undefined smacker_decoder_10010043(void)
 * body: 1000ff54-1000ff74;1000ff80-1000ffa1;1000ffb0-1000ffe5;1000fff0-10010055
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/seeds-evidence.json */

undefined8 __fastcall smacker_decoder_10010043(undefined1 *param_1,undefined1 *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  undefined1 *extraout_ECX;
  int extraout_EDX;
  undefined1 *extraout_EDX_00;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined1 *unaff_retaddr;
  
  do {
    puVar2 = DAT_10014b90;
    puVar3 = unaff_retaddr;
    if (DAT_10014b60 != 0) {
      do {
        DAT_10014b58 = DAT_10014b64;
        param_2 = param_2 + -(int)param_1;
        if (param_2 == (undefined1 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1000ff9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar7 = (*_DAT_10015120)();
          return uVar7;
        }
        while( true ) {
          param_1 = DAT_10014b58;
          if (param_2 < DAT_10014b58) {
            param_1 = param_2;
          }
          DAT_10014b58 = DAT_10014b58 + -(int)param_1;
          if (DAT_10014b58 == (undefined1 *)0x0) break;
          param_2 = param_2 + -(int)param_1;
          if (param_2 == (undefined1 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1000ff6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar7 = (*_DAT_10015120)();
            return uVar7;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
      } while (DAT_10014b60 != 0);
      puVar3 = DAT_10014b64;
      if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
    }
    uVar1 = *DAT_10014b90;
    unaff_retaddr = puVar3;
    if (uVar1 < 0xfffd) {
      (*DAT_10014b8c)();
      param_1 = extraout_ECX;
      param_2 = extraout_EDX_00;
    }
    else if (uVar1 != 0xfffe) {
      if (uVar1 != 0xffff) {
        puVar5 = *(undefined4 **)(DAT_10014b90 + 1);
        puVar6 = *(undefined4 **)(DAT_10014b90 + 3);
        for (uVar4 = (uint)DAT_10014b90[5]; uVar4 != 0; uVar4 = uVar4 - 1) {
          puVar3 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            puVar3 = (undefined1 *)((int)DAT_10014b64 * 2);
          }
          for (; puVar3 != (undefined1 *)0x0; puVar3 = puVar3 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b70);
        }
        for (uVar4 = (uint)puVar2[6]; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        (*DAT_10014b8c)(param_2,param_1);
        puVar6 = puVar6 + -0x4000;
        for (uVar4 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b70);
        for (uVar4 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar4 != 0; uVar4 = uVar4 - 1) {
          puVar3 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            puVar3 = (undefined1 *)((int)DAT_10014b64 * 2);
          }
          for (; puVar3 != (undefined1 *)0x0; puVar3 = puVar3 + -1) {
            *puVar6 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar6 = puVar6 + 1;
          }
          puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b70);
        }
        DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
        DAT_10014b64 = (undefined1 *)(uint)*(ushort *)(extraout_EDX + 0x16);
        DAT_10014b58 = (undefined1 *)(uint)*(ushort *)(extraout_EDX + 0x16);
        _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
        _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
        _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
        DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
        DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
        return CONCAT44(param_2,(uint)*(ushort *)(extraout_EDX + 0x1e));
      }
FUN_10011ef0:
      puVar3 = unaff_retaddr;
      if ((_DAT_10014b9c & 1) == 0) {
        puVar3 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *puVar3 = 0;
      }
      return CONCAT44(unaff_retaddr,puVar3);
    }
    DAT_10014b50 = (uint)puVar2[1];
    DAT_10014b58 = (undefined1 *)(uint)puVar2[2];
    _DAT_10014b5c = (uint)puVar2[3];
    _DAT_10014b74 = (uint)puVar2[4];
    _DAT_10014b78 = (uint)puVar2[5];
    DAT_10014b60 = (uint)puVar2[8];
    DAT_10014b90 = puVar2 + 9;
    DAT_10014b64 = DAT_10014b58;
  } while( true );
}



/* ==== smacker_decoder_100101f3 @ 100101f3 ==== 
 * signature: undefined smacker_decoder_100101f3(void)
 * body: 100100c8-10010120;10010130-1001015b;10010160-10010195;100101a0-10010205
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/seeds-evidence.json */

undefined8 __fastcall smacker_decoder_100101f3(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_ECX;
  int extraout_EDX;
  uint extraout_EDX_00;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *unaff_EDI;
  undefined8 uVar11;
  undefined1 *unaff_retaddr;
  
  do {
    if (DAT_10014b60 != 0) {
      while( true ) {
        DAT_10014b54 = DAT_10014b54 - param_2;
        DAT_10014b58 = DAT_10014b64;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10010156. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar11 = (*_DAT_10015120)();
          return uVar11;
        }
        while( true ) {
          param_2 = DAT_10014b58;
          if (DAT_10014b54 < DAT_10014b58) {
            param_2 = DAT_10014b54;
          }
          iVar8 = DAT_10014b50 + param_2 * -8;
          iVar6 = param_2 * 2;
          for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *unaff_EDI = unaff_retaddr;
            unaff_EDI = unaff_EDI + 1;
          }
          puVar9 = (undefined4 *)((int)unaff_EDI + iVar8);
          for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar9 = unaff_retaddr;
            puVar9 = puVar9 + 1;
          }
          puVar9 = (undefined4 *)((int)puVar9 + iVar8);
          for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar9 = unaff_retaddr;
            puVar9 = puVar9 + 1;
          }
          puVar9 = (undefined4 *)((int)puVar9 + iVar8);
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar9 = unaff_retaddr;
            puVar9 = puVar9 + 1;
          }
          unaff_EDI = (undefined4 *)((int)puVar9 - _DAT_10014b74);
          param_2 = param_2 & 0x7fffffff;
          DAT_10014b58 = DAT_10014b58 - param_2;
          if (DAT_10014b58 == 0) break;
          DAT_10014b54 = DAT_10014b54 - param_2;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001011b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar11 = (*_DAT_10015120)();
            return uVar11;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) break;
        unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
      }
      if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
      param_1 = 0;
    }
    puVar2 = DAT_10014b90;
    uVar1 = *DAT_10014b90;
    if (uVar1 < 0xfffd) {
      (*DAT_10014b8c)();
      param_1 = extraout_ECX;
      param_2 = extraout_EDX_00;
    }
    else if (uVar1 != 0xfffe) {
      if (uVar1 != 0xffff) {
        puVar9 = *(undefined4 **)(DAT_10014b90 + 1);
        puVar10 = *(undefined4 **)(DAT_10014b90 + 3);
        for (uVar7 = (uint)DAT_10014b90[5]; uVar7 != 0; uVar7 = uVar7 - 1) {
          uVar4 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar4 = DAT_10014b64 * 2;
          }
          for (; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b70);
        }
        for (uVar7 = (uint)puVar2[6]; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        (*DAT_10014b8c)(param_2,param_1);
        puVar10 = puVar10 + -0x4000;
        for (uVar7 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b70);
        for (uVar7 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar7 != 0; uVar7 = uVar7 - 1) {
          uVar4 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar4 = DAT_10014b64 * 2;
          }
          for (; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          puVar10 = (undefined4 *)((int)puVar10 + _DAT_10014b70);
        }
        DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
        DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
        DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
        _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
        _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
        _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
        DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
        DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
        return CONCAT44(param_2,(uint)*(ushort *)(extraout_EDX + 0x1e));
      }
FUN_10011ef0:
      puVar3 = unaff_retaddr;
      if ((_DAT_10014b9c & 1) == 0) {
        puVar3 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *puVar3 = 0;
      }
      return CONCAT44(unaff_retaddr,puVar3);
    }
    DAT_10014b50 = (uint)puVar2[1];
    DAT_10014b58 = (uint)puVar2[2];
    _DAT_10014b5c = (uint)puVar2[3];
    _DAT_10014b74 = (uint)puVar2[4];
    _DAT_10014b78 = (uint)puVar2[5];
    DAT_10014b60 = (uint)puVar2[8];
    unaff_EDI = *(undefined4 **)(puVar2 + 6);
    DAT_10014b90 = puVar2 + 9;
    DAT_10014b64 = DAT_10014b58;
  } while( true );
}



/* ==== smacker_decoder_100103b3 @ 100103b3 ==== 
 * signature: undefined smacker_decoder_100103b3(void)
 * body: 10010260-100102e1;100102f0-10010319;10010320-10010355;10010360-100103c5
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/seeds-evidence.json */

undefined8 __fastcall
smacker_decoder_100103b3(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  byte extraout_CH;
  uint uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 unaff_EBX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_EDI;
  undefined8 uVar9;
  
  do {
    if (DAT_10014b60 != 0) {
      while( true ) {
        DAT_10014b58 = DAT_10014b64;
        DAT_10014b54 = DAT_10014b54 + -1;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10010314. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar9 = (*_DAT_10015120)();
          return uVar9;
        }
        while( true ) {
          uVar3 = (*DAT_10015110)();
          uVar4 = (*(code *)(&PTR_FUN_10014d00)[uVar3 & 0xff])();
          *unaff_EDI = uVar4;
          puVar8 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
          *puVar8 = uVar4;
          puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
          *puVar8 = unaff_EBX;
          puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
          *puVar8 = unaff_EBX;
          puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
          uVar9 = (*(code *)(&PTR_FUN_10014d00)[extraout_CH])();
          param_2 = (undefined4)((ulonglong)uVar9 >> 0x20);
          *puVar8 = (int)uVar9;
          puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
          *puVar8 = (int)uVar9;
          puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
          *puVar8 = unaff_EBX;
          puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
          *puVar8 = unaff_EBX;
          unaff_EDI = (undefined4 *)((int)puVar8 - _DAT_10014b5c);
          DAT_10014b58 = DAT_10014b58 - 1;
          if (DAT_10014b58 == 0) break;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100102dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar9 = (*_DAT_10015120)();
            return uVar9;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) break;
        unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
      }
      param_1 = extraout_ECX;
      if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
    }
    puVar2 = DAT_10014b90;
    uVar1 = *DAT_10014b90;
    if (uVar1 < 0xfffd) {
      (*DAT_10014b8c)();
      param_1 = extraout_ECX_00;
      param_2 = extraout_EDX_00;
    }
    else if (uVar1 != 0xfffe) {
      if (uVar1 != 0xffff) {
        puVar8 = *(undefined4 **)(DAT_10014b90 + 1);
        puVar7 = *(undefined4 **)(DAT_10014b90 + 3);
        for (uVar3 = (uint)DAT_10014b90[5]; uVar3 != 0; uVar3 = uVar3 - 1) {
          uVar6 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar6 = DAT_10014b64 * 2;
          }
          for (; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar7 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar7 = puVar7 + 1;
          }
          puVar7 = (undefined4 *)((int)puVar7 + _DAT_10014b70);
        }
        for (uVar3 = (uint)puVar2[6]; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar7 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar7 = puVar7 + 1;
        }
        (*DAT_10014b8c)(param_2,param_1);
        puVar7 = puVar7 + -0x4000;
        for (uVar3 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar7 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar7 = (undefined4 *)((int)puVar7 + _DAT_10014b70);
        for (uVar3 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar3 != 0; uVar3 = uVar3 - 1) {
          uVar6 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar6 = DAT_10014b64 * 2;
          }
          for (; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar7 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar7 = puVar7 + 1;
          }
          puVar7 = (undefined4 *)((int)puVar7 + _DAT_10014b70);
        }
        DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
        DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
        DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
        _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
        _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
        _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
        DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
        DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
        return CONCAT44(param_2,(uint)*(ushort *)(extraout_EDX + 0x1e));
      }
FUN_10011ef0:
      puVar5 = param_3;
      if ((_DAT_10014b9c & 1) == 0) {
        puVar5 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *puVar5 = 0;
      }
      return CONCAT44(param_3,puVar5);
    }
    DAT_10014b50 = (uint)puVar2[1];
    DAT_10014b58 = (uint)puVar2[2];
    _DAT_10014b5c = (uint)puVar2[3];
    _DAT_10014b74 = (uint)puVar2[4];
    _DAT_10014b78 = (uint)puVar2[5];
    DAT_10014b60 = (uint)puVar2[8];
    unaff_EDI = *(undefined4 **)(puVar2 + 6);
    DAT_10014b90 = puVar2 + 9;
    DAT_10014b64 = DAT_10014b58;
  } while( true );
}



/* ==== smacker_decoder_10010553 @ 10010553 ==== 
 * signature: undefined smacker_decoder_10010553(void)
 * body: 10010420-1001048d;10010490-100104b9;100104c0-100104f5;10010500-10010565
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/seeds-evidence.json */

undefined8 __fastcall
smacker_decoder_10010553(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_EDI;
  undefined8 uVar9;
  
  do {
    if (DAT_10014b60 != 0) {
      while( true ) {
        DAT_10014b58 = DAT_10014b64;
        DAT_10014b54 = DAT_10014b54 + -1;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100104b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar9 = (*_DAT_10015120)();
          return uVar9;
        }
        while( true ) {
          uVar3 = (*DAT_10015100)();
          *unaff_EDI = uVar3;
          puVar8 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
          *puVar8 = uVar3;
          puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
          uVar3 = (*DAT_10015100)();
          *puVar8 = uVar3;
          puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
          *puVar8 = uVar3;
          puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
          uVar3 = (*DAT_10015100)();
          *puVar8 = uVar3;
          puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
          *puVar8 = uVar3;
          puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
          uVar9 = (*DAT_10015100)();
          param_2 = (undefined4)((ulonglong)uVar9 >> 0x20);
          *puVar8 = (int)uVar9;
          puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
          *puVar8 = (int)uVar9;
          unaff_EDI = (undefined4 *)((int)puVar8 - _DAT_10014b5c);
          DAT_10014b58 = DAT_10014b58 - 1;
          if (DAT_10014b58 == 0) break;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10010488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar9 = (*_DAT_10015120)();
            return uVar9;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) break;
        unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
      }
      param_1 = extraout_ECX;
      if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
    }
    puVar2 = DAT_10014b90;
    uVar1 = *DAT_10014b90;
    if (uVar1 < 0xfffd) {
      (*DAT_10014b8c)();
      param_1 = extraout_ECX_00;
      param_2 = extraout_EDX_00;
    }
    else if (uVar1 != 0xfffe) {
      if (uVar1 != 0xffff) {
        puVar8 = *(undefined4 **)(DAT_10014b90 + 1);
        puVar7 = *(undefined4 **)(DAT_10014b90 + 3);
        for (uVar6 = (uint)DAT_10014b90[5]; uVar6 != 0; uVar6 = uVar6 - 1) {
          uVar5 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar5 = DAT_10014b64 * 2;
          }
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar7 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar7 = puVar7 + 1;
          }
          puVar7 = (undefined4 *)((int)puVar7 + _DAT_10014b70);
        }
        for (uVar6 = (uint)puVar2[6]; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar7 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar7 = puVar7 + 1;
        }
        (*DAT_10014b8c)(param_2,param_1);
        puVar7 = puVar7 + -0x4000;
        for (uVar6 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar7 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar7 = (undefined4 *)((int)puVar7 + _DAT_10014b70);
        for (uVar6 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar6 != 0; uVar6 = uVar6 - 1) {
          uVar5 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar5 = DAT_10014b64 * 2;
          }
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar7 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar7 = puVar7 + 1;
          }
          puVar7 = (undefined4 *)((int)puVar7 + _DAT_10014b70);
        }
        DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
        DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
        DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
        _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
        _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
        _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
        DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
        DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
        return CONCAT44(param_2,(uint)*(ushort *)(extraout_EDX + 0x1e));
      }
FUN_10011ef0:
      puVar4 = param_3;
      if ((_DAT_10014b9c & 1) == 0) {
        puVar4 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *puVar4 = 0;
      }
      return CONCAT44(param_3,puVar4);
    }
    DAT_10014b50 = (uint)puVar2[1];
    DAT_10014b58 = (uint)puVar2[2];
    _DAT_10014b5c = (uint)puVar2[3];
    _DAT_10014b74 = (uint)puVar2[4];
    _DAT_10014b78 = (uint)puVar2[5];
    DAT_10014b60 = (uint)puVar2[8];
    unaff_EDI = *(undefined4 **)(puVar2 + 6);
    DAT_10014b90 = puVar2 + 9;
    DAT_10014b64 = DAT_10014b58;
  } while( true );
}



/* ==== smacker_decoder_10010703 @ 10010703 ==== 
 * signature: undefined smacker_decoder_10010703(void)
 * body: 100105ca-10010636;10010640-1001066b;10010670-100106a5;100106b0-10010715
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/smacker-recovery/seeds-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/smacker-recovery/seeds-evidence.json */

undefined8 __fastcall smacker_decoder_10010703(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  int extraout_EDX;
  uint extraout_EDX_00;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_EDI;
  undefined8 uVar9;
  undefined1 *unaff_retaddr;
  
  do {
    if (DAT_10014b60 != 0) {
      while( true ) {
        DAT_10014b54 = DAT_10014b54 - param_2;
        DAT_10014b58 = DAT_10014b64;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10010666. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar9 = (*_DAT_10015120)();
          return uVar9;
        }
        while( true ) {
          param_2 = DAT_10014b58;
          if (DAT_10014b54 < DAT_10014b58) {
            param_2 = DAT_10014b54;
          }
          iVar6 = DAT_10014b50 + param_2 * -4;
          for (uVar5 = param_2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *unaff_EDI = unaff_retaddr;
            unaff_EDI = unaff_EDI + 1;
          }
          puVar7 = (undefined4 *)((int)unaff_EDI + iVar6);
          for (uVar5 = param_2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar7 = unaff_retaddr;
            puVar7 = puVar7 + 1;
          }
          puVar7 = (undefined4 *)((int)puVar7 + iVar6);
          for (uVar5 = param_2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar7 = unaff_retaddr;
            puVar7 = puVar7 + 1;
          }
          puVar7 = (undefined4 *)((int)puVar7 + iVar6);
          for (uVar5 = param_2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar7 = unaff_retaddr;
            puVar7 = puVar7 + 1;
          }
          puVar7 = (undefined4 *)((int)puVar7 + iVar6);
          for (uVar5 = param_2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar7 = unaff_retaddr;
            puVar7 = puVar7 + 1;
          }
          puVar7 = (undefined4 *)((int)puVar7 + iVar6);
          for (uVar5 = param_2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar7 = unaff_retaddr;
            puVar7 = puVar7 + 1;
          }
          puVar7 = (undefined4 *)((int)puVar7 + iVar6);
          for (uVar5 = param_2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar7 = unaff_retaddr;
            puVar7 = puVar7 + 1;
          }
          puVar7 = (undefined4 *)((int)puVar7 + iVar6);
          for (uVar5 = param_2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar7 = unaff_retaddr;
            puVar7 = puVar7 + 1;
          }
          unaff_EDI = (undefined4 *)((int)puVar7 - _DAT_10014b74);
          DAT_10014b58 = DAT_10014b58 - param_2;
          if (DAT_10014b58 == 0) break;
          DAT_10014b54 = DAT_10014b54 - param_2;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10010631. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar9 = (*_DAT_10015120)();
            return uVar9;
          }
        }
        DAT_10014b60 = DAT_10014b60 - 1;
        if (DAT_10014b60 == 0) break;
        unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
      }
      if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
      param_1 = 0;
    }
    puVar2 = DAT_10014b90;
    uVar1 = *DAT_10014b90;
    if (uVar1 < 0xfffd) {
      (*DAT_10014b8c)();
      param_1 = extraout_ECX;
      param_2 = extraout_EDX_00;
    }
    else if (uVar1 != 0xfffe) {
      if (uVar1 != 0xffff) {
        puVar7 = *(undefined4 **)(DAT_10014b90 + 1);
        puVar8 = *(undefined4 **)(DAT_10014b90 + 3);
        for (uVar5 = (uint)DAT_10014b90[5]; uVar5 != 0; uVar5 = uVar5 - 1) {
          uVar4 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar4 = DAT_10014b64 * 2;
          }
          for (; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
        }
        for (uVar5 = (uint)puVar2[6]; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        (*DAT_10014b8c)(param_2,param_1);
        puVar8 = puVar8 + -0x4000;
        for (uVar5 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
        for (uVar5 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar5 != 0; uVar5 = uVar5 - 1) {
          uVar4 = DAT_10014b64;
          if (DAT_10014ba0 != 0) {
            uVar4 = DAT_10014b64 * 2;
          }
          for (; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          puVar8 = (undefined4 *)((int)puVar8 + _DAT_10014b70);
        }
        DAT_10014b50 = (uint)*(ushort *)(extraout_EDX + 0x14);
        DAT_10014b64 = (uint)*(ushort *)(extraout_EDX + 0x16);
        DAT_10014b58 = (uint)*(ushort *)(extraout_EDX + 0x16);
        _DAT_10014b5c = (uint)*(ushort *)(extraout_EDX + 0x18);
        _DAT_10014b74 = (uint)*(ushort *)(extraout_EDX + 0x1a);
        _DAT_10014b78 = (uint)*(ushort *)(extraout_EDX + 0x1c);
        DAT_10014b60 = (uint)*(ushort *)(extraout_EDX + 0x1e);
        DAT_10014b90 = (ushort *)(extraout_EDX + 0x20);
        return CONCAT44(param_2,(uint)*(ushort *)(extraout_EDX + 0x1e));
      }
FUN_10011ef0:
      puVar3 = unaff_retaddr;
      if ((_DAT_10014b9c & 1) == 0) {
        puVar3 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *puVar3 = 0;
      }
      return CONCAT44(unaff_retaddr,puVar3);
    }
    DAT_10014b50 = (uint)puVar2[1];
    DAT_10014b58 = (uint)puVar2[2];
    _DAT_10014b5c = (uint)puVar2[3];
    _DAT_10014b74 = (uint)puVar2[4];
    _DAT_10014b78 = (uint)puVar2[5];
    DAT_10014b60 = (uint)puVar2[8];
    unaff_EDI = *(undefined4 **)(puVar2 + 6);
    DAT_10014b90 = puVar2 + 9;
    DAT_10014b64 = DAT_10014b58;
  } while( true );
}



/* ==== FUN_10010720 @ 10010720 ==== 
 * signature: undefined4 __fastcall FUN_10010720(undefined4 param_1, undefined4 param_2)
 * body: 10010720-1001072b
 */

undefined4 __fastcall FUN_10010720(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,(char)((uint)param_2 >> 0x10)));
}



/* ==== FUN_1001072c @ 1001072c ==== 
 * signature: uint __fastcall FUN_1001072c(undefined4 param_1, undefined4 param_2)
 * body: 1001072c-10010737
 */

uint __fastcall FUN_1001072c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}



/* ==== FUN_10010738 @ 10010738 ==== 
 * signature: uint __fastcall FUN_10010738(undefined4 param_1, undefined4 param_2)
 * body: 10010738-10010743
 */

uint __fastcall FUN_10010738(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10010744 @ 10010744 ==== 
 * signature: undefined4 __fastcall FUN_10010744(undefined4 param_1, undefined4 param_2)
 * body: 10010744-1001074f
 */

undefined4 __fastcall FUN_10010744(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 0x18);
  return CONCAT31((uint3)bVar1 | (uint3)(((uint)CONCAT11((char)param_2,(char)param_2) << 0x10) >> 8)
                  ,bVar1);
}



/* ==== FUN_10010750 @ 10010750 ==== 
 * signature: uint __fastcall FUN_10010750(undefined4 param_1, undefined4 param_2)
 * body: 10010750-1001075e
 */

uint __fastcall FUN_10010750(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2));
  return uVar1 >> 8 | uVar1 << 0x18;
}



/* ==== FUN_10010760 @ 10010760 ==== 
 * signature: uint __fastcall FUN_10010760(undefined4 param_1, uint param_2)
 * body: 10010760-1001076e
 */

uint __fastcall FUN_10010760(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}



/* ==== FUN_10010770 @ 10010770 ==== 
 * signature: undefined4 __fastcall FUN_10010770(undefined4 param_1, undefined4 param_2)
 * body: 10010770-1001077e
 */

undefined4 __fastcall FUN_10010770(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  
  uVar2 = (ushort)((uint)param_2 >> 0x10);
  uVar1 = (undefined1)param_2;
  return CONCAT22(uVar2 >> 8 |
                  (ushort)((uint)(CONCAT22(uVar2,CONCAT11(uVar1,uVar1)) << 0x18) >> 0x10),
                  CONCAT11((char)((uint)param_2 >> 0x18),uVar1));
}



/* ==== FUN_10010780 @ 10010780 ==== 
 * signature: undefined4 __fastcall FUN_10010780(undefined4 param_1, int param_2)
 * body: 10010780-1001078e
 */

undefined4 __fastcall FUN_10010780(undefined4 param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 0x18);
  return CONCAT22((ushort)bVar1 | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(bVar1,(char)((uint)param_2 >> 8)));
}



/* ==== FUN_10010790 @ 10010790 ==== 
 * signature: undefined2 __fastcall FUN_10010790(undefined4 param_1, undefined1 param_2)
 * body: 10010790-1001079b
 */

undefined2 __fastcall FUN_10010790(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_1001079c @ 1001079c ==== 
 * signature: undefined4 __fastcall FUN_1001079c(undefined4 param_1, undefined4 param_2)
 * body: 1001079c-100107a7
 */

undefined4 __fastcall FUN_1001079c(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((int3)(CONCAT22((short)((uint)param_2 >> 0x10),
                                  CONCAT11((char)param_2,(char)param_2)) >> 8),
                  (char)((uint)param_2 >> 0x18));
}



/* ==== FUN_100107a8 @ 100107a8 ==== 
 * signature: undefined4 __fastcall FUN_100107a8(undefined4 param_1, undefined4 param_2)
 * body: 100107a8-100107b3
 */

undefined4 __fastcall FUN_100107a8(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_100107b4 @ 100107b4 ==== 
 * signature: uint __fastcall FUN_100107b4(undefined4 param_1, uint param_2)
 * body: 100107b4-100107bf
 */

uint __fastcall FUN_100107b4(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_100107c0 @ 100107c0 ==== 
 * signature: uint __fastcall FUN_100107c0(undefined4 param_1, undefined4 param_2)
 * body: 100107c0-100107ce
 */

uint __fastcall FUN_100107c0(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)(CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2)) >>
                 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 0x18)) << 0x18;
}



/* ==== FUN_100107d0 @ 100107d0 ==== 
 * signature: uint __fastcall FUN_100107d0(undefined4 param_1, undefined4 param_2)
 * body: 100107d0-100107de
 */

uint __fastcall FUN_100107d0(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_100107e0 @ 100107e0 ==== 
 * signature: uint __fastcall FUN_100107e0(undefined4 param_1, undefined4 param_2)
 * body: 100107e0-100107ee
 */

uint __fastcall FUN_100107e0(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_100107f0 @ 100107f0 ==== 
 * signature: undefined4 __fastcall FUN_100107f0(undefined4 param_1, undefined4 param_2)
 * body: 100107f0-100107fe
 */

undefined4 __fastcall FUN_100107f0(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = (byte)((uint)param_2 >> 8);
  bVar1 = (byte)((uint)param_2 >> 0x18);
  return CONCAT22((ushort)bVar1 | (ushort)(((uint)bVar2 << 0x18) >> 0x10),CONCAT11(bVar1,bVar2));
}



/* ==== FUN_10010800 @ 10010800 ==== 
 * signature: undefined4 __fastcall FUN_10010800(undefined4 param_1, undefined4 param_2)
 * body: 10010800-1001080b
 */

undefined4 __fastcall FUN_10010800(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT31((int3)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(uVar1,uVar1)),uVar1);
}



/* ==== FUN_1001080c @ 1001080c ==== 
 * signature: uint __fastcall FUN_1001080c(undefined4 param_1, undefined4 param_2)
 * body: 1001080c-10010815
 */

uint __fastcall FUN_1001080c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}



/* ==== FUN_10010816 @ 10010816 ==== 
 * signature: uint __fastcall FUN_10010816(undefined4 param_1, undefined4 param_2)
 * body: 10010816-10010817
 */

uint __fastcall FUN_10010816(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10010818 @ 10010818 ==== 
 * signature: uint __fastcall FUN_10010818(undefined4 param_1, undefined4 param_2)
 * body: 10010818-10010824
 */

uint __fastcall FUN_10010818(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10010825 @ 10010825 ==== 
 * signature: undefined4 __fastcall FUN_10010825(undefined4 param_1, undefined4 param_2)
 * body: 10010825-10010827
 */

undefined4 __fastcall FUN_10010825(undefined4 param_1,undefined4 param_2)

{
  return CONCAT22((short)(CONCAT22((short)((uint)param_2 >> 0x10),
                                   CONCAT11((char)param_2,(char)param_2)) >> 8),
                  CONCAT11((char)((uint)param_2 >> 8),(char)((uint)param_2 >> 0x18)));
}



/* ==== FUN_10010828 @ 10010828 ==== 
 * signature: undefined4 __fastcall FUN_10010828(undefined4 param_1, undefined4 param_2)
 * body: 10010828-10010833
 */

undefined4 __fastcall FUN_10010828(undefined4 param_1,undefined4 param_2)

{
  return CONCAT22((short)(CONCAT22((short)((uint)param_2 >> 0x10),
                                   CONCAT11((char)param_2,(char)param_2)) >> 8),
                  CONCAT11((char)((uint)param_2 >> 8),(char)((uint)param_2 >> 0x18)));
}



/* ==== FUN_10010834 @ 10010834 ==== 
 * signature: uint __fastcall FUN_10010834(undefined4 param_1, undefined4 param_2)
 * body: 10010834-10010840
 */

uint __fastcall FUN_10010834(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2));
  return uVar1 >> 8 | uVar1 << 0x18;
}



/* ==== FUN_10010841 @ 10010841 ==== 
 * signature: uint __fastcall FUN_10010841(undefined4 param_1, uint param_2)
 * body: 10010841-10010843
 */

uint __fastcall FUN_10010841(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}



/* ==== FUN_10010844 @ 10010844 ==== 
 * signature: uint __fastcall FUN_10010844(undefined4 param_1, uint param_2)
 * body: 10010844-10010850
 */

uint __fastcall FUN_10010844(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}



/* ==== FUN_10010851 @ 10010851 ==== 
 * signature: undefined4 __fastcall FUN_10010851(undefined4 param_1, undefined4 param_2)
 * body: 10010851-10010853
 */

undefined4 __fastcall FUN_10010851(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return CONCAT22(uVar1 >> 8 |
                  (ushort)((uint)(CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x18) >>
                          0x10),(short)param_2);
}



/* ==== FUN_10010854 @ 10010854 ==== 
 * signature: undefined4 __fastcall FUN_10010854(undefined4 param_1, undefined4 param_2)
 * body: 10010854-10010862
 */

undefined4 __fastcall FUN_10010854(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return CONCAT22(uVar1 >> 8 |
                  (ushort)((uint)(CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x18) >>
                          0x10),(short)param_2);
}



/* ==== FUN_10010864 @ 10010864 ==== 
 * signature: uint __fastcall FUN_10010864(undefined4 param_1, undefined4 param_2)
 * body: 10010864-10010870
 */

uint __fastcall FUN_10010864(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 0x10) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 8;
}



/* ==== FUN_10010871 @ 10010871 ==== 
 * signature: undefined2 __fastcall FUN_10010871(undefined4 param_1, undefined1 param_2)
 * body: 10010871-10010873
 */

undefined2 __fastcall FUN_10010871(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_10010874 @ 10010874 ==== 
 * signature: undefined2 __fastcall FUN_10010874(undefined4 param_1, undefined1 param_2)
 * body: 10010874-1001087d
 */

undefined2 __fastcall FUN_10010874(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_1001087e @ 1001087e ==== 
 * signature: undefined4 __fastcall FUN_1001087e(undefined4 param_1, undefined4 param_2)
 * body: 1001087e-1001087f
 */

undefined4 __fastcall FUN_1001087e(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31(CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2),(char)((uint)param_2 >> 8))
  ;
}



/* ==== FUN_10010880 @ 10010880 ==== 
 * signature: undefined4 __fastcall FUN_10010880(undefined4 param_1, undefined4 param_2)
 * body: 10010880-1001088b
 */

undefined4 __fastcall FUN_10010880(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31(CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2),(char)((uint)param_2 >> 8))
  ;
}



/* ==== FUN_1001088c @ 1001088c ==== 
 * signature: undefined4 __fastcall FUN_1001088c(undefined4 param_1, undefined4 param_2)
 * body: 1001088c-10010895
 */

undefined4 __fastcall FUN_1001088c(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_10010896 @ 10010896 ==== 
 * signature: uint __fastcall FUN_10010896(undefined4 param_1, uint param_2)
 * body: 10010896-10010897
 */

uint __fastcall FUN_10010896(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_10010898 @ 10010898 ==== 
 * signature: uint __fastcall FUN_10010898(undefined4 param_1, uint param_2)
 * body: 10010898-100108a1
 */

uint __fastcall FUN_10010898(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_100108a2 @ 100108a2 ==== 
 * signature: uint __fastcall FUN_100108a2(undefined4 param_1, undefined4 param_2)
 * body: 100108a2-100108a3
 */

uint __fastcall FUN_100108a2(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_100108a4 @ 100108a4 ==== 
 * signature: uint __fastcall FUN_100108a4(undefined4 param_1, undefined4 param_2)
 * body: 100108a4-100108b2
 */

uint __fastcall FUN_100108a4(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_100108b4 @ 100108b4 ==== 
 * signature: uint __fastcall FUN_100108b4(undefined4 param_1, undefined4 param_2)
 * body: 100108b4-100108c0
 */

uint __fastcall FUN_100108b4(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_100108c1 @ 100108c1 ==== 
 * signature: uint __fastcall FUN_100108c1(undefined4 param_1, undefined4 param_2)
 * body: 100108c1-100108c3
 */

uint __fastcall FUN_100108c1(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_100108c4 @ 100108c4 ==== 
 * signature: uint __fastcall FUN_100108c4(undefined4 param_1, undefined4 param_2)
 * body: 100108c4-100108d0
 */

uint __fastcall FUN_100108c4(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_100108d1 @ 100108d1 ==== 
 * signature: undefined4 __fastcall FUN_100108d1(undefined4 param_1, undefined4 param_2)
 * body: 100108d1-100108d3
 */

undefined4 __fastcall FUN_100108d1(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_100108d4 @ 100108d4 ==== 
 * signature: undefined4 __fastcall FUN_100108d4(undefined4 param_1, undefined4 param_2)
 * body: 100108d4-100108e2
 */

undefined4 __fastcall FUN_100108d4(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_100108e4 @ 100108e4 ==== 
 * signature: undefined4 __fastcall FUN_100108e4(undefined4 param_1, undefined4 param_2)
 * body: 100108e4-100108ef
 */

undefined4 __fastcall FUN_100108e4(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,(char)((uint)param_2 >> 0x10)));
}



/* ==== FUN_100108f0 @ 100108f0 ==== 
 * signature: uint __fastcall FUN_100108f0(undefined4 param_1, undefined4 param_2)
 * body: 100108f0-100108fc
 */

uint __fastcall FUN_100108f0(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}



/* ==== FUN_100108fd @ 100108fd ==== 
 * signature: uint __fastcall FUN_100108fd(undefined4 param_1, undefined4 param_2)
 * body: 100108fd-100108ff
 */

uint __fastcall FUN_100108fd(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10010900 @ 10010900 ==== 
 * signature: uint __fastcall FUN_10010900(undefined4 param_1, undefined4 param_2)
 * body: 10010900-10010909
 */

uint __fastcall FUN_10010900(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_1001090a @ 1001090a ==== 
 * signature: undefined4 __fastcall FUN_1001090a(undefined4 param_1, undefined4 param_2)
 * body: 1001090a-1001090b
 */

undefined4 __fastcall FUN_1001090a(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((uint3)(byte)((uint)param_2 >> 0x18) |
                  (uint3)(((uint)CONCAT11((char)param_2,(char)param_2) << 0x10) >> 8),
                  (char)((uint)param_2 >> 8));
}



/* ==== FUN_1001090c @ 1001090c ==== 
 * signature: undefined4 __fastcall FUN_1001090c(undefined4 param_1, undefined4 param_2)
 * body: 1001090c-10010917
 */

undefined4 __fastcall FUN_1001090c(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((uint3)(byte)((uint)param_2 >> 0x18) |
                  (uint3)(((uint)CONCAT11((char)param_2,(char)param_2) << 0x10) >> 8),
                  (char)((uint)param_2 >> 8));
}



/* ==== FUN_10010918 @ 10010918 ==== 
 * signature: uint __fastcall FUN_10010918(undefined4 param_1, undefined4 param_2)
 * body: 10010918-10010924
 */

uint __fastcall FUN_10010918(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2));
  return uVar1 >> 8 | uVar1 << 0x18;
}



/* ==== FUN_10010925 @ 10010925 ==== 
 * signature: uint __fastcall FUN_10010925(undefined4 param_1, uint param_2)
 * body: 10010925-10010927
 */

uint __fastcall FUN_10010925(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}



/* ==== FUN_10010928 @ 10010928 ==== 
 * signature: uint __fastcall FUN_10010928(undefined4 param_1, uint param_2)
 * body: 10010928-10010934
 */

uint __fastcall FUN_10010928(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}



/* ==== FUN_10010935 @ 10010935 ==== 
 * signature: undefined4 __fastcall FUN_10010935(undefined4 param_1, undefined4 param_2)
 * body: 10010935-10010937
 */

undefined4 __fastcall FUN_10010935(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return CONCAT22(uVar1 >> 8 |
                  (ushort)((uint)(CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x18) >>
                          0x10),(short)param_2);
}



/* ==== FUN_10010938 @ 10010938 ==== 
 * signature: undefined4 __fastcall FUN_10010938(undefined4 param_1, undefined4 param_2)
 * body: 10010938-10010946
 */

undefined4 __fastcall FUN_10010938(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return CONCAT22(uVar1 >> 8 |
                  (ushort)((uint)(CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x18) >>
                          0x10),(short)param_2);
}



/* ==== FUN_10010948 @ 10010948 ==== 
 * signature: uint __fastcall FUN_10010948(undefined4 param_1, undefined4 param_2)
 * body: 10010948-10010954
 */

uint __fastcall FUN_10010948(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 0x10) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 8;
}



/* ==== FUN_10010955 @ 10010955 ==== 
 * signature: undefined2 __fastcall FUN_10010955(undefined4 param_1, undefined1 param_2)
 * body: 10010955-10010957
 */

undefined2 __fastcall FUN_10010955(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_10010958 @ 10010958 ==== 
 * signature: undefined2 __fastcall FUN_10010958(undefined4 param_1, undefined1 param_2)
 * body: 10010958-10010961
 */

undefined2 __fastcall FUN_10010958(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_10010962 @ 10010962 ==== 
 * signature: undefined4 __fastcall FUN_10010962(undefined4 param_1, undefined4 param_2)
 * body: 10010962-10010963
 */

undefined4 __fastcall FUN_10010962(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31(CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2),(char)((uint)param_2 >> 8))
  ;
}



/* ==== FUN_10010964 @ 10010964 ==== 
 * signature: undefined4 __fastcall FUN_10010964(undefined4 param_1, undefined4 param_2)
 * body: 10010964-1001096f
 */

undefined4 __fastcall FUN_10010964(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31(CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2),(char)((uint)param_2 >> 8))
  ;
}



/* ==== FUN_10010970 @ 10010970 ==== 
 * signature: undefined4 __fastcall FUN_10010970(undefined4 param_1, undefined4 param_2)
 * body: 10010970-10010979
 */

undefined4 __fastcall FUN_10010970(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_1001097a @ 1001097a ==== 
 * signature: uint __fastcall FUN_1001097a(undefined4 param_1, uint param_2)
 * body: 1001097a-1001097b
 */

uint __fastcall FUN_1001097a(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_1001097c @ 1001097c ==== 
 * signature: uint __fastcall FUN_1001097c(undefined4 param_1, uint param_2)
 * body: 1001097c-10010985
 */

uint __fastcall FUN_1001097c(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_10010986 @ 10010986 ==== 
 * signature: uint __fastcall FUN_10010986(undefined4 param_1, undefined4 param_2)
 * body: 10010986-10010987
 */

uint __fastcall FUN_10010986(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_10010988 @ 10010988 ==== 
 * signature: uint __fastcall FUN_10010988(undefined4 param_1, undefined4 param_2)
 * body: 10010988-10010996
 */

uint __fastcall FUN_10010988(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_10010998 @ 10010998 ==== 
 * signature: uint __fastcall FUN_10010998(undefined4 param_1, undefined4 param_2)
 * body: 10010998-100109a4
 */

uint __fastcall FUN_10010998(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_100109a5 @ 100109a5 ==== 
 * signature: uint __fastcall FUN_100109a5(undefined4 param_1, undefined4 param_2)
 * body: 100109a5-100109a7
 */

uint __fastcall FUN_100109a5(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_100109a8 @ 100109a8 ==== 
 * signature: uint __fastcall FUN_100109a8(undefined4 param_1, undefined4 param_2)
 * body: 100109a8-100109b4
 */

uint __fastcall FUN_100109a8(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_100109b5 @ 100109b5 ==== 
 * signature: undefined4 __fastcall FUN_100109b5(undefined4 param_1, undefined4 param_2)
 * body: 100109b5-100109b7
 */

undefined4 __fastcall FUN_100109b5(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_100109b8 @ 100109b8 ==== 
 * signature: undefined4 __fastcall FUN_100109b8(undefined4 param_1, undefined4 param_2)
 * body: 100109b8-100109c6
 */

undefined4 __fastcall FUN_100109b8(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_100109c8 @ 100109c8 ==== 
 * signature: undefined4 __fastcall FUN_100109c8(undefined4 param_1, undefined4 param_2)
 * body: 100109c8-100109d3
 */

undefined4 __fastcall FUN_100109c8(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 0x10);
  return CONCAT22(CONCAT11((char)param_2,(char)param_2),CONCAT11(uVar1,uVar1));
}



/* ==== FUN_100109d4 @ 100109d4 ==== 
 * signature: uint __fastcall FUN_100109d4(undefined4 param_1, undefined4 param_2)
 * body: 100109d4-100109df
 */

uint __fastcall FUN_100109d4(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}



/* ==== FUN_100109e0 @ 100109e0 ==== 
 * signature: uint __fastcall FUN_100109e0(undefined4 param_1, undefined4 param_2)
 * body: 100109e0-100109eb
 */

uint __fastcall FUN_100109e0(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_100109ec @ 100109ec ==== 
 * signature: uint __fastcall FUN_100109ec(undefined4 param_1, undefined4 param_2)
 * body: 100109ec-100109f7
 */

uint __fastcall FUN_100109ec(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) |
         CONCAT22(uVar1,CONCAT11((char)param_2,(char)((uint)param_2 >> 8))) << 8;
}



/* ==== FUN_100109f8 @ 100109f8 ==== 
 * signature: undefined4 __fastcall FUN_100109f8(undefined4 param_1, undefined3 param_2)
 * body: 100109f8-10010a07
 */

undefined4 __fastcall FUN_100109f8(undefined4 param_1,undefined3 param_2)

{
  return CONCAT31(param_2,(char)param_2);
}



/* ==== FUN_10010a08 @ 10010a08 ==== 
 * signature: uint __fastcall FUN_10010a08(undefined4 param_1, uint param_2)
 * body: 10010a08-10010a15
 */

uint __fastcall FUN_10010a08(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}



/* ==== FUN_10010a16 @ 10010a16 ==== 
 * signature: undefined4 __fastcall FUN_10010a16(undefined4 param_1, int param_2)
 * body: 10010a16-10010a17
 */

undefined4 __fastcall FUN_10010a16(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}



/* ==== FUN_10010a18 @ 10010a18 ==== 
 * signature: undefined4 __fastcall FUN_10010a18(undefined4 param_1, int param_2)
 * body: 10010a18-10010a25
 */

undefined4 __fastcall FUN_10010a18(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}



/* ==== FUN_10010a26 @ 10010a26 ==== 
 * signature: undefined1 __fastcall FUN_10010a26(undefined4 param_1, undefined4 param_2)
 * body: 10010a26-10010a27
 */

undefined1 __fastcall FUN_10010a26(undefined4 param_1,undefined4 param_2)

{
  return (char)((uint)param_2 >> 0x18);
}



/* ==== FUN_10010a28 @ 10010a28 ==== 
 * signature: undefined1 __fastcall FUN_10010a28(undefined4 param_1, undefined4 param_2)
 * body: 10010a28-10010a37
 */

undefined1 __fastcall FUN_10010a28(undefined4 param_1,undefined4 param_2)

{
  return (char)((uint)param_2 >> 0x18);
}



/* ==== FUN_10010a38 @ 10010a38 ==== 
 * signature: undefined2 __fastcall FUN_10010a38(undefined4 param_1, undefined1 param_2)
 * body: 10010a38-10010a43
 */

undefined2 __fastcall FUN_10010a38(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_10010a44 @ 10010a44 ==== 
 * signature: undefined4 __fastcall FUN_10010a44(undefined4 param_1, undefined4 param_2)
 * body: 10010a44-10010a4f
 */

undefined4 __fastcall FUN_10010a44(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31(CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2),(char)((uint)param_2 >> 8))
  ;
}



/* ==== FUN_10010a50 @ 10010a50 ==== 
 * signature: undefined4 __fastcall FUN_10010a50(undefined4 param_1, undefined4 param_2)
 * body: 10010a50-10010a5b
 */

undefined4 __fastcall FUN_10010a50(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_10010a5c @ 10010a5c ==== 
 * signature: uint __fastcall FUN_10010a5c(undefined4 param_1, uint param_2)
 * body: 10010a5c-10010a67
 */

uint __fastcall FUN_10010a5c(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_10010a68 @ 10010a68 ==== 
 * signature: uint __fastcall FUN_10010a68(undefined4 param_1, undefined4 param_2)
 * body: 10010a68-10010a76
 */

uint __fastcall FUN_10010a68(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  ushort uVar2;
  
  uVar2 = (ushort)((uint)param_2 >> 0x10);
  uVar1 = CONCAT22(uVar2,CONCAT11((char)param_2,(char)((uint)param_2 >> 8)));
  return (uVar1 & 0xffffff) >> 8 | ((uint)(uVar2 >> 8) | uVar1 << 8) << 0x10;
}



/* ==== FUN_10010a78 @ 10010a78 ==== 
 * signature: uint __fastcall FUN_10010a78(undefined4 param_1, undefined4 param_2)
 * body: 10010a78-10010a87
 */

uint __fastcall FUN_10010a78(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_10010a88 @ 10010a88 ==== 
 * signature: uint __fastcall FUN_10010a88(undefined4 param_1, undefined4 param_2)
 * body: 10010a88-10010a96
 */

uint __fastcall FUN_10010a88(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_10010a98 @ 10010a98 ==== 
 * signature: undefined4 __fastcall FUN_10010a98(undefined4 param_1, undefined4 param_2)
 * body: 10010a98-10010aa6
 */

undefined4 __fastcall FUN_10010a98(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CONCAT31((int3)((uint)param_2 >> 8),(char)((uint)param_2 >> 8));
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(iVar1 << 0x18) >> 0x10),
                  (short)iVar1);
}



/* ==== FUN_10010aa8 @ 10010aa8 ==== 
 * signature: undefined4 __fastcall FUN_10010aa8(undefined4 param_1, undefined4 param_2)
 * body: 10010aa8-10010ab6
 */

undefined4 __fastcall FUN_10010aa8(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,(char)((uint)param_2 >> 0x10)));
}



/* ==== FUN_10010ab8 @ 10010ab8 ==== 
 * signature: uint __fastcall FUN_10010ab8(undefined4 param_1, undefined4 param_2)
 * body: 10010ab8-10010ac4
 */

uint __fastcall FUN_10010ab8(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}



/* ==== FUN_10010ac5 @ 10010ac5 ==== 
 * signature: uint __fastcall FUN_10010ac5(undefined4 param_1, undefined4 param_2)
 * body: 10010ac5-10010ac7
 */

uint __fastcall FUN_10010ac5(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10010ac8 @ 10010ac8 ==== 
 * signature: uint __fastcall FUN_10010ac8(undefined4 param_1, undefined4 param_2)
 * body: 10010ac8-10010ad4
 */

uint __fastcall FUN_10010ac8(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10010ad5 @ 10010ad5 ==== 
 * signature: undefined4 __fastcall FUN_10010ad5(undefined4 param_1, undefined4 param_2)
 * body: 10010ad5-10010ad7
 */

undefined4 __fastcall FUN_10010ad5(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((uint3)(byte)((uint)param_2 >> 0x18) |
                  (uint3)(((uint)CONCAT11((char)param_2,(char)param_2) << 0x10) >> 8),
                  (char)((uint)param_2 >> 8));
}



/* ==== FUN_10010ad8 @ 10010ad8 ==== 
 * signature: undefined4 __fastcall FUN_10010ad8(undefined4 param_1, undefined4 param_2)
 * body: 10010ad8-10010ae6
 */

undefined4 __fastcall FUN_10010ad8(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((uint3)(byte)((uint)param_2 >> 0x18) |
                  (uint3)(((uint)CONCAT11((char)param_2,(char)param_2) << 0x10) >> 8),
                  (char)((uint)param_2 >> 8));
}



/* ==== FUN_10010ae8 @ 10010ae8 ==== 
 * signature: uint __fastcall FUN_10010ae8(undefined4 param_1, undefined4 param_2)
 * body: 10010ae8-10010af1
 */

uint __fastcall FUN_10010ae8(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2));
  return uVar1 >> 8 | uVar1 << 0x18;
}



/* ==== FUN_10010af2 @ 10010af2 ==== 
 * signature: uint __fastcall FUN_10010af2(undefined4 param_1, uint param_2)
 * body: 10010af2-10010af3
 */

uint __fastcall FUN_10010af2(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}



/* ==== FUN_10010af4 @ 10010af4 ==== 
 * signature: uint __fastcall FUN_10010af4(undefined4 param_1, uint param_2)
 * body: 10010af4-10010afd
 */

uint __fastcall FUN_10010af4(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}



/* ==== FUN_10010afe @ 10010afe ==== 
 * signature: undefined4 __fastcall FUN_10010afe(undefined4 param_1, int param_2)
 * body: 10010afe-10010aff
 */

undefined4 __fastcall FUN_10010afe(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}



/* ==== FUN_10010b00 @ 10010b00 ==== 
 * signature: undefined4 __fastcall FUN_10010b00(undefined4 param_1, int param_2)
 * body: 10010b00-10010b0c
 */

undefined4 __fastcall FUN_10010b00(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}



/* ==== FUN_10010b0d @ 10010b0d ==== 
 * signature: undefined4 __fastcall FUN_10010b0d(undefined4 param_1, int param_2)
 * body: 10010b0d-10010b0f
 */

undefined4 __fastcall FUN_10010b0d(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(uVar1,uVar1));
}



/* ==== FUN_10010b10 @ 10010b10 ==== 
 * signature: undefined4 __fastcall FUN_10010b10(undefined4 param_1, int param_2)
 * body: 10010b10-10010b19
 */

undefined4 __fastcall FUN_10010b10(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(uVar1,uVar1));
}



/* ==== FUN_10010b1a @ 10010b1a ==== 
 * signature: undefined2 __fastcall FUN_10010b1a(undefined4 param_1, undefined1 param_2)
 * body: 10010b1a-10010b1b
 */

undefined2 __fastcall FUN_10010b1a(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_10010b1c @ 10010b1c ==== 
 * signature: undefined2 __fastcall FUN_10010b1c(undefined4 param_1, undefined1 param_2)
 * body: 10010b1c-10010b25
 */

undefined2 __fastcall FUN_10010b1c(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_10010b26 @ 10010b26 ==== 
 * signature: undefined4 __fastcall FUN_10010b26(undefined4 param_1, undefined4 param_2)
 * body: 10010b26-10010b27
 */

undefined4 __fastcall FUN_10010b26(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31(CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2),
                  (char)((uint)param_2 >> 0x18));
}



/* ==== FUN_10010b28 @ 10010b28 ==== 
 * signature: undefined4 __fastcall FUN_10010b28(undefined4 param_1, undefined4 param_2)
 * body: 10010b28-10010b33
 */

undefined4 __fastcall FUN_10010b28(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31(CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2),
                  (char)((uint)param_2 >> 0x18));
}



/* ==== FUN_10010b34 @ 10010b34 ==== 
 * signature: undefined4 __fastcall FUN_10010b34(undefined4 param_1, undefined4 param_2)
 * body: 10010b34-10010b3d
 */

undefined4 __fastcall FUN_10010b34(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_10010b3e @ 10010b3e ==== 
 * signature: uint __fastcall FUN_10010b3e(undefined4 param_1, uint param_2)
 * body: 10010b3e-10010b3f
 */

uint __fastcall FUN_10010b3e(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_10010b40 @ 10010b40 ==== 
 * signature: uint __fastcall FUN_10010b40(undefined4 param_1, uint param_2)
 * body: 10010b40-10010b49
 */

uint __fastcall FUN_10010b40(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_10010b4a @ 10010b4a ==== 
 * signature: uint __fastcall FUN_10010b4a(undefined4 param_1, undefined4 param_2)
 * body: 10010b4a-10010b4b
 */

uint __fastcall FUN_10010b4a(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_10010b4c @ 10010b4c ==== 
 * signature: uint __fastcall FUN_10010b4c(undefined4 param_1, undefined4 param_2)
 * body: 10010b4c-10010b5a
 */

uint __fastcall FUN_10010b4c(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_10010b5c @ 10010b5c ==== 
 * signature: uint __fastcall FUN_10010b5c(undefined4 param_1, undefined4 param_2)
 * body: 10010b5c-10010b68
 */

uint __fastcall FUN_10010b5c(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_10010b69 @ 10010b69 ==== 
 * signature: uint __fastcall FUN_10010b69(undefined4 param_1, undefined4 param_2)
 * body: 10010b69-10010b6b
 */

uint __fastcall FUN_10010b69(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_10010b6c @ 10010b6c ==== 
 * signature: uint __fastcall FUN_10010b6c(undefined4 param_1, undefined4 param_2)
 * body: 10010b6c-10010b78
 */

uint __fastcall FUN_10010b6c(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_10010b79 @ 10010b79 ==== 
 * signature: undefined4 __fastcall FUN_10010b79(undefined4 param_1, undefined4 param_2)
 * body: 10010b79-10010b7b
 */

undefined4 __fastcall FUN_10010b79(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_10010b7c @ 10010b7c ==== 
 * signature: undefined4 __fastcall FUN_10010b7c(undefined4 param_1, undefined4 param_2)
 * body: 10010b7c-10010b8a
 */

undefined4 __fastcall FUN_10010b7c(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_10010b8c @ 10010b8c ==== 
 * signature: undefined4 __fastcall FUN_10010b8c(undefined4 param_1, undefined4 param_2)
 * body: 10010b8c-10010b9a
 */

undefined4 __fastcall FUN_10010b8c(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,(char)((uint)param_2 >> 0x10)));
}



/* ==== FUN_10010b9c @ 10010b9c ==== 
 * signature: uint __fastcall FUN_10010b9c(undefined4 param_1, undefined4 param_2)
 * body: 10010b9c-10010ba8
 */

uint __fastcall FUN_10010b9c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}



/* ==== FUN_10010ba9 @ 10010ba9 ==== 
 * signature: uint __fastcall FUN_10010ba9(undefined4 param_1, undefined4 param_2)
 * body: 10010ba9-10010bab
 */

uint __fastcall FUN_10010ba9(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10010bac @ 10010bac ==== 
 * signature: uint __fastcall FUN_10010bac(undefined4 param_1, undefined4 param_2)
 * body: 10010bac-10010bb8
 */

uint __fastcall FUN_10010bac(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10010bb9 @ 10010bb9 ==== 
 * signature: uint __fastcall FUN_10010bb9(undefined4 param_1, int param_2)
 * body: 10010bb9-10010bbb
 */

uint __fastcall FUN_10010bb9(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10)
                   ,(short)param_2);
  return uVar1 >> 8 | uVar1 << 0x18;
}



/* ==== FUN_10010bbc @ 10010bbc ==== 
 * signature: uint __fastcall FUN_10010bbc(undefined4 param_1, int param_2)
 * body: 10010bbc-10010bc9
 */

uint __fastcall FUN_10010bbc(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10)
                   ,(short)param_2);
  return uVar1 >> 8 | uVar1 << 0x18;
}



/* ==== FUN_10010bca @ 10010bca ==== 
 * signature: undefined4 __fastcall FUN_10010bca(undefined4 param_1, undefined3 param_2)
 * body: 10010bca-10010bcb
 */

undefined4 __fastcall FUN_10010bca(undefined4 param_1,undefined3 param_2)

{
  return CONCAT31(param_2,(char)param_2);
}



/* ==== FUN_10010bcc @ 10010bcc ==== 
 * signature: undefined4 __fastcall FUN_10010bcc(undefined4 param_1, undefined3 param_2)
 * body: 10010bcc-10010bd5
 */

undefined4 __fastcall FUN_10010bcc(undefined4 param_1,undefined3 param_2)

{
  return CONCAT31(param_2,(char)param_2);
}



/* ==== FUN_10010bd6 @ 10010bd6 ==== 
 * signature: uint __fastcall FUN_10010bd6(undefined4 param_1, uint param_2)
 * body: 10010bd6-10010bd7
 */

uint __fastcall FUN_10010bd6(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}



/* ==== FUN_10010bd8 @ 10010bd8 ==== 
 * signature: uint __fastcall FUN_10010bd8(undefined4 param_1, uint param_2)
 * body: 10010bd8-10010bdf
 */

uint __fastcall FUN_10010bd8(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}



/* ==== FUN_10010be0 @ 10010be0 ==== 
 * signature: undefined4 __fastcall FUN_10010be0(undefined4 param_1, int param_2)
 * body: 10010be0-10010bea
 */

undefined4 __fastcall FUN_10010be0(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}



/* ==== FUN_10010bec @ 10010bec ==== 
 * signature: undefined4 __fastcall FUN_10010bec(undefined4 param_1, int param_2)
 * body: 10010bec-10010bf5
 */

undefined4 __fastcall FUN_10010bec(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(uVar1,uVar1));
}



/* ==== FUN_10010bf6 @ 10010bf6 ==== 
 * signature: undefined2 __fastcall FUN_10010bf6(undefined4 param_1, undefined1 param_2)
 * body: 10010bf6-10010bf7
 */

undefined2 __fastcall FUN_10010bf6(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_10010bf8 @ 10010bf8 ==== 
 * signature: undefined2 __fastcall FUN_10010bf8(undefined4 param_1, undefined1 param_2)
 * body: 10010bf8-10010c01
 */

undefined2 __fastcall FUN_10010bf8(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_10010c02 @ 10010c02 ==== 
 * signature: undefined2 __fastcall FUN_10010c02(undefined4 param_1, undefined4 param_2)
 * body: 10010c02-10010c03
 */

undefined2 __fastcall FUN_10010c02(undefined4 param_1,undefined4 param_2)

{
  return CONCAT11((char)param_2,(char)((uint)param_2 >> 8));
}



/* ==== FUN_10010c04 @ 10010c04 ==== 
 * signature: undefined2 __fastcall FUN_10010c04(undefined4 param_1, undefined4 param_2)
 * body: 10010c04-10010c0f
 */

undefined2 __fastcall FUN_10010c04(undefined4 param_1,undefined4 param_2)

{
  return CONCAT11((char)param_2,(char)((uint)param_2 >> 8));
}



/* ==== FUN_10010c10 @ 10010c10 ==== 
 * signature: undefined4 __fastcall FUN_10010c10(undefined4 param_1, undefined4 param_2)
 * body: 10010c10-10010c17
 */

undefined4 __fastcall FUN_10010c10(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_10010c18 @ 10010c18 ==== 
 * signature: uint __fastcall FUN_10010c18(undefined4 param_1, uint param_2)
 * body: 10010c18-10010c21
 */

uint __fastcall FUN_10010c18(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_10010c22 @ 10010c22 ==== 
 * signature: uint __fastcall FUN_10010c22(undefined4 param_1, uint param_2)
 * body: 10010c22-10010c23
 */

uint __fastcall FUN_10010c22(undefined4 param_1,uint param_2)

{
  return param_2 & 0xff | (uint)CONCAT12((char)(param_2 >> 0x18),(short)param_2) << 8;
}



/* ==== FUN_10010c24 @ 10010c24 ==== 
 * signature: uint __fastcall FUN_10010c24(undefined4 param_1, uint param_2)
 * body: 10010c24-10010c31
 */

uint __fastcall FUN_10010c24(undefined4 param_1,uint param_2)

{
  return param_2 & 0xff | (uint)CONCAT12((char)(param_2 >> 0x18),(short)param_2) << 8;
}



/* ==== FUN_10010c32 @ 10010c32 ==== 
 * signature: uint __fastcall FUN_10010c32(undefined4 param_1, undefined4 param_2)
 * body: 10010c32-10010c33
 */

uint __fastcall FUN_10010c32(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_10010c34 @ 10010c34 ==== 
 * signature: uint __fastcall FUN_10010c34(undefined4 param_1, undefined4 param_2)
 * body: 10010c34-10010c40
 */

uint __fastcall FUN_10010c34(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_10010c41 @ 10010c41 ==== 
 * signature: uint __fastcall FUN_10010c41(undefined4 param_1, undefined4 param_2)
 * body: 10010c41-10010c43
 */

uint __fastcall FUN_10010c41(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_10010c44 @ 10010c44 ==== 
 * signature: uint __fastcall FUN_10010c44(undefined4 param_1, undefined4 param_2)
 * body: 10010c44-10010c50
 */

uint __fastcall FUN_10010c44(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_10010c51 @ 10010c51 ==== 
 * signature: undefined4 __fastcall FUN_10010c51(undefined4 param_1, undefined4 param_2)
 * body: 10010c51-10010c53
 */

undefined4 __fastcall FUN_10010c51(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_10010c54 @ 10010c54 ==== 
 * signature: undefined4 __fastcall FUN_10010c54(undefined4 param_1, undefined4 param_2)
 * body: 10010c54-10010c62
 */

undefined4 __fastcall FUN_10010c54(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_10010c64 @ 10010c64 ==== 
 * signature: undefined4 __fastcall FUN_10010c64(undefined4 param_1, undefined4 param_2)
 * body: 10010c64-10010c72
 */

undefined4 __fastcall FUN_10010c64(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 0x10);
  return CONCAT22(CONCAT11((char)param_2,(char)param_2),CONCAT11(uVar1,uVar1));
}



/* ==== FUN_10010c74 @ 10010c74 ==== 
 * signature: uint __fastcall FUN_10010c74(undefined4 param_1, undefined4 param_2)
 * body: 10010c74-10010c83
 */

uint __fastcall FUN_10010c74(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}



/* ==== FUN_10010c84 @ 10010c84 ==== 
 * signature: uint __fastcall FUN_10010c84(undefined4 param_1, undefined4 param_2)
 * body: 10010c84-10010c93
 */

uint __fastcall FUN_10010c84(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10010c94 @ 10010c94 ==== 
 * signature: uint __fastcall FUN_10010c94(undefined4 param_1, int param_2)
 * body: 10010c94-10010ca1
 */

uint __fastcall FUN_10010c94(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10)
                   ,(short)param_2);
  return uVar1 >> 8 | uVar1 << 0x18;
}



/* ==== FUN_10010ca2 @ 10010ca2 ==== 
 * signature: undefined4 __fastcall FUN_10010ca2(undefined4 param_1, int param_2)
 * body: 10010ca2-10010ca3
 */

undefined4 __fastcall FUN_10010ca2(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)param_2);
}



/* ==== FUN_10010ca4 @ 10010ca4 ==== 
 * signature: undefined4 __fastcall FUN_10010ca4(undefined4 param_1, int param_2)
 * body: 10010ca4-10010cb0
 */

undefined4 __fastcall FUN_10010ca4(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)param_2);
}



/* ==== FUN_10010cb1 @ 10010cb1 ==== 
 * signature: uint __fastcall FUN_10010cb1(undefined4 param_1, uint param_2)
 * body: 10010cb1-10010cb3
 */

uint __fastcall FUN_10010cb1(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}



/* ==== FUN_10010cb4 @ 10010cb4 ==== 
 * signature: uint __fastcall FUN_10010cb4(undefined4 param_1, uint param_2)
 * body: 10010cb4-10010cbe
 */

uint __fastcall FUN_10010cb4(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}



/* ==== FUN_10010cc0 @ 10010cc0 ==== 
 * signature: undefined4 __fastcall FUN_10010cc0(undefined4 param_1, int param_2)
 * body: 10010cc0-10010cca
 */

undefined4 __fastcall FUN_10010cc0(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}



/* ==== FUN_10010ccc @ 10010ccc ==== 
 * signature: undefined4 __fastcall FUN_10010ccc(undefined4 param_1, int param_2)
 * body: 10010ccc-10010cd8
 */

undefined4 __fastcall FUN_10010ccc(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(uVar1,uVar1));
}



/* ==== FUN_10010cd9 @ 10010cd9 ==== 
 * signature: undefined2 __fastcall FUN_10010cd9(undefined4 param_1, undefined1 param_2)
 * body: 10010cd9-10010cdb
 */

undefined2 __fastcall FUN_10010cd9(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_10010cdc @ 10010cdc ==== 
 * signature: undefined2 __fastcall FUN_10010cdc(undefined4 param_1, undefined1 param_2)
 * body: 10010cdc-10010ce8
 */

undefined2 __fastcall FUN_10010cdc(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_10010ce9 @ 10010ce9 ==== 
 * signature: uint __fastcall FUN_10010ce9(undefined4 param_1, uint param_2)
 * body: 10010ce9-10010ceb
 */

uint __fastcall FUN_10010ce9(undefined4 param_1,uint param_2)

{
  return CONCAT22((short)(param_2 >> 0x10),(short)(param_2 >> 8));
}



/* ==== FUN_10010cec @ 10010cec ==== 
 * signature: uint __fastcall FUN_10010cec(undefined4 param_1, uint param_2)
 * body: 10010cec-10010cf5
 */

uint __fastcall FUN_10010cec(undefined4 param_1,uint param_2)

{
  return CONCAT22((short)(param_2 >> 0x10),(short)(param_2 >> 8));
}



/* ==== FUN_10010cf6 @ 10010cf6 ==== 
 * signature: undefined4 __fastcall FUN_10010cf6(undefined4 param_1, undefined4 param_2)
 * body: 10010cf6-10010cf7
 */

undefined4 __fastcall FUN_10010cf6(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_10010cf8 @ 10010cf8 ==== 
 * signature: undefined4 __fastcall FUN_10010cf8(undefined4 param_1, undefined4 param_2)
 * body: 10010cf8-10010d02
 */

undefined4 __fastcall FUN_10010cf8(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_10010d04 @ 10010d04 ==== 
 * signature: uint __fastcall FUN_10010d04(undefined4 param_1, uint param_2)
 * body: 10010d04-10010d10
 */

uint __fastcall FUN_10010d04(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_10010d11 @ 10010d11 ==== 
 * signature: uint __fastcall FUN_10010d11(undefined4 param_1, undefined4 param_2)
 * body: 10010d11-10010d13
 */

uint __fastcall FUN_10010d11(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,(short)param_2) << 8;
}



/* ==== FUN_10010d14 @ 10010d14 ==== 
 * signature: uint __fastcall FUN_10010d14(undefined4 param_1, undefined4 param_2)
 * body: 10010d14-10010d21
 */

uint __fastcall FUN_10010d14(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,(short)param_2) << 8;
}



/* ==== FUN_10010d22 @ 10010d22 ==== 
 * signature: uint __fastcall FUN_10010d22(undefined4 param_1, undefined4 param_2)
 * body: 10010d22-10010d23
 */

uint __fastcall FUN_10010d22(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_10010d24 @ 10010d24 ==== 
 * signature: uint __fastcall FUN_10010d24(undefined4 param_1, undefined4 param_2)
 * body: 10010d24-10010d33
 */

uint __fastcall FUN_10010d24(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_10010d34 @ 10010d34 ==== 
 * signature: uint __fastcall FUN_10010d34(undefined4 param_1, undefined4 param_2)
 * body: 10010d34-10010d43
 */

uint __fastcall FUN_10010d34(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_10010d44 @ 10010d44 ==== 
 * signature: undefined4 __fastcall FUN_10010d44(undefined4 param_1, undefined4 param_2)
 * body: 10010d44-10010d52
 */

undefined4 __fastcall FUN_10010d44(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = (byte)((uint)param_2 >> 8);
  bVar1 = (byte)((uint)param_2 >> 0x18);
  return CONCAT22((ushort)bVar1 | (ushort)(((uint)bVar2 << 0x18) >> 0x10),CONCAT11(bVar1,bVar2));
}



/* ==== FUN_10010d54 @ 10010d54 ==== 
 * signature: undefined4 __fastcall FUN_10010d54(undefined4 param_1, undefined4 param_2)
 * body: 10010d54-10010d62
 */

undefined4 __fastcall FUN_10010d54(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 0x10);
  return CONCAT22(CONCAT11((char)param_2,(char)param_2),CONCAT11(uVar1,uVar1));
}



/* ==== FUN_10010d64 @ 10010d64 ==== 
 * signature: uint __fastcall FUN_10010d64(undefined4 param_1, undefined4 param_2)
 * body: 10010d64-10010d70
 */

uint __fastcall FUN_10010d64(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}



/* ==== FUN_10010d71 @ 10010d71 ==== 
 * signature: uint __fastcall FUN_10010d71(undefined4 param_1, undefined4 param_2)
 * body: 10010d71-10010d73
 */

uint __fastcall FUN_10010d71(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10010d74 @ 10010d74 ==== 
 * signature: uint __fastcall FUN_10010d74(undefined4 param_1, undefined4 param_2)
 * body: 10010d74-10010d80
 */

uint __fastcall FUN_10010d74(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10010d81 @ 10010d81 ==== 
 * signature: uint __fastcall FUN_10010d81(undefined4 param_1, undefined4 param_2)
 * body: 10010d81-10010d83
 */

uint __fastcall FUN_10010d81(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) |
         CONCAT22(uVar1,CONCAT11((char)param_2,(char)((uint)param_2 >> 8))) << 8;
}



/* ==== FUN_10010d84 @ 10010d84 ==== 
 * signature: uint __fastcall FUN_10010d84(undefined4 param_1, undefined4 param_2)
 * body: 10010d84-10010d92
 */

uint __fastcall FUN_10010d84(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) |
         CONCAT22(uVar1,CONCAT11((char)param_2,(char)((uint)param_2 >> 8))) << 8;
}



/* ==== FUN_10010d94 @ 10010d94 ==== 
 * signature: undefined4 __fastcall FUN_10010d94(undefined4 param_1, int param_2)
 * body: 10010d94-10010d9d
 */

undefined4 __fastcall FUN_10010d94(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)((uint)param_2 >> 0x10));
}



/* ==== FUN_10010d9e @ 10010d9e ==== 
 * signature: uint __fastcall FUN_10010d9e(undefined4 param_1, uint param_2)
 * body: 10010d9e-10010d9f
 */

uint __fastcall FUN_10010d9e(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}



/* ==== FUN_10010da0 @ 10010da0 ==== 
 * signature: uint __fastcall FUN_10010da0(undefined4 param_1, uint param_2)
 * body: 10010da0-10010da9
 */

uint __fastcall FUN_10010da0(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}



/* ==== FUN_10010daa @ 10010daa ==== 
 * signature: undefined4 __fastcall FUN_10010daa(undefined4 param_1, int param_2)
 * body: 10010daa-10010dab
 */

undefined4 __fastcall FUN_10010daa(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}



/* ==== FUN_10010dac @ 10010dac ==== 
 * signature: undefined4 __fastcall FUN_10010dac(undefined4 param_1, int param_2)
 * body: 10010dac-10010db8
 */

undefined4 __fastcall FUN_10010dac(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}



/* ==== FUN_10010db9 @ 10010db9 ==== 
 * signature: uint __fastcall FUN_10010db9(undefined4 param_1, undefined4 param_2)
 * body: 10010db9-10010dbb
 */

uint __fastcall FUN_10010db9(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 0x10) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 8;
}



/* ==== FUN_10010dbc @ 10010dbc ==== 
 * signature: uint __fastcall FUN_10010dbc(undefined4 param_1, undefined4 param_2)
 * body: 10010dbc-10010dc5
 */

uint __fastcall FUN_10010dbc(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 0x10) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 8;
}



/* ==== FUN_10010dc6 @ 10010dc6 ==== 
 * signature: undefined1 __fastcall FUN_10010dc6(undefined4 param_1, undefined1 param_2)
 * body: 10010dc6-10010dc7
 */

undefined1 __fastcall FUN_10010dc6(undefined4 param_1,undefined1 param_2)

{
  return param_2;
}



/* ==== FUN_10010dc8 @ 10010dc8 ==== 
 * signature: undefined1 __fastcall FUN_10010dc8(undefined4 param_1, undefined1 param_2)
 * body: 10010dc8-10010dd1
 */

undefined1 __fastcall FUN_10010dc8(undefined4 param_1,undefined1 param_2)

{
  return param_2;
}



/* ==== FUN_10010dd2 @ 10010dd2 ==== 
 * signature: undefined2 __fastcall FUN_10010dd2(undefined4 param_1, undefined4 param_2)
 * body: 10010dd2-10010dd3
 */

undefined2 __fastcall FUN_10010dd2(undefined4 param_1,undefined4 param_2)

{
  return CONCAT11((char)param_2,(char)((uint)param_2 >> 8));
}



/* ==== FUN_10010dd4 @ 10010dd4 ==== 
 * signature: undefined2 __fastcall FUN_10010dd4(undefined4 param_1, undefined4 param_2)
 * body: 10010dd4-10010ddf
 */

undefined2 __fastcall FUN_10010dd4(undefined4 param_1,undefined4 param_2)

{
  return CONCAT11((char)param_2,(char)((uint)param_2 >> 8));
}



/* ==== FUN_10010de0 @ 10010de0 ==== 
 * signature: undefined4 __fastcall FUN_10010de0(undefined4 param_1, undefined4 param_2)
 * body: 10010de0-10010de9
 */

undefined4 __fastcall FUN_10010de0(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_10010dea @ 10010dea ==== 
 * signature: uint __fastcall FUN_10010dea(undefined4 param_1, uint param_2)
 * body: 10010dea-10010deb
 */

uint __fastcall FUN_10010dea(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_10010dec @ 10010dec ==== 
 * signature: uint __fastcall FUN_10010dec(undefined4 param_1, uint param_2)
 * body: 10010dec-10010df5
 */

uint __fastcall FUN_10010dec(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_10010df6 @ 10010df6 ==== 
 * signature: undefined4 __fastcall FUN_10010df6(undefined4 param_1, undefined4 param_2)
 * body: 10010df6-10010df7
 */

undefined4 __fastcall FUN_10010df6(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return CONCAT31(uVar1 >> 8 |
                  (uint3)((uint)(CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18) >> 8),
                  (char)param_2);
}



/* ==== FUN_10010df8 @ 10010df8 ==== 
 * signature: undefined4 __fastcall FUN_10010df8(undefined4 param_1, undefined4 param_2)
 * body: 10010df8-10010e06
 */

undefined4 __fastcall FUN_10010df8(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return CONCAT31(uVar1 >> 8 |
                  (uint3)((uint)(CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18) >> 8),
                  (char)param_2);
}



/* ==== FUN_10010e08 @ 10010e08 ==== 
 * signature: uint __fastcall FUN_10010e08(undefined4 param_1, undefined4 param_2)
 * body: 10010e08-10010e14
 */

uint __fastcall FUN_10010e08(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_10010e15 @ 10010e15 ==== 
 * signature: uint __fastcall FUN_10010e15(undefined4 param_1, undefined4 param_2)
 * body: 10010e15-10010e17
 */

uint __fastcall FUN_10010e15(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_10010e18 @ 10010e18 ==== 
 * signature: uint __fastcall FUN_10010e18(undefined4 param_1, undefined4 param_2)
 * body: 10010e18-10010e24
 */

uint __fastcall FUN_10010e18(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_10010e25 @ 10010e25 ==== 
 * signature: undefined4 __fastcall FUN_10010e25(undefined4 param_1, undefined4 param_2)
 * body: 10010e25-10010e27
 */

undefined4 __fastcall FUN_10010e25(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_10010e28 @ 10010e28 ==== 
 * signature: undefined4 __fastcall FUN_10010e28(undefined4 param_1, undefined4 param_2)
 * body: 10010e28-10010e36
 */

undefined4 __fastcall FUN_10010e28(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_10010e38 @ 10010e38 ==== 
 * signature: undefined4 __fastcall FUN_10010e38(undefined4 param_1, undefined4 param_2)
 * body: 10010e38-10010e43
 */

undefined4 __fastcall FUN_10010e38(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,(char)((uint)param_2 >> 0x10)));
}



/* ==== FUN_10010e44 @ 10010e44 ==== 
 * signature: uint __fastcall FUN_10010e44(undefined4 param_1, undefined4 param_2)
 * body: 10010e44-10010e4d
 */

uint __fastcall FUN_10010e44(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}



/* ==== FUN_10010e4e @ 10010e4e ==== 
 * signature: uint __fastcall FUN_10010e4e(undefined4 param_1, undefined4 param_2)
 * body: 10010e4e-10010e4f
 */

uint __fastcall FUN_10010e4e(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10010e50 @ 10010e50 ==== 
 * signature: uint __fastcall FUN_10010e50(undefined4 param_1, undefined4 param_2)
 * body: 10010e50-10010e59
 */

uint __fastcall FUN_10010e50(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10010e5a @ 10010e5a ==== 
 * signature: undefined4 __fastcall FUN_10010e5a(undefined4 param_1, undefined4 param_2)
 * body: 10010e5a-10010e5b
 */

undefined4 __fastcall FUN_10010e5a(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((uint3)(byte)((uint)param_2 >> 0x18) |
                  (uint3)(((uint)CONCAT11((char)param_2,(char)param_2) << 0x10) >> 8),
                  (char)((uint)param_2 >> 8));
}



/* ==== FUN_10010e5c @ 10010e5c ==== 
 * signature: undefined4 __fastcall FUN_10010e5c(undefined4 param_1, undefined4 param_2)
 * body: 10010e5c-10010e67
 */

undefined4 __fastcall FUN_10010e5c(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((uint3)(byte)((uint)param_2 >> 0x18) |
                  (uint3)(((uint)CONCAT11((char)param_2,(char)param_2) << 0x10) >> 8),
                  (char)((uint)param_2 >> 8));
}



/* ==== FUN_10010e68 @ 10010e68 ==== 
 * signature: uint __fastcall FUN_10010e68(undefined4 param_1, undefined4 param_2)
 * body: 10010e68-10010e71
 */

uint __fastcall FUN_10010e68(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2));
  return uVar1 >> 8 | uVar1 << 0x18;
}



/* ==== FUN_10010e72 @ 10010e72 ==== 
 * signature: uint __fastcall FUN_10010e72(undefined4 param_1, uint param_2)
 * body: 10010e72-10010e73
 */

uint __fastcall FUN_10010e72(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x18 | param_2 << 8;
}



/* ==== FUN_10010e74 @ 10010e74 ==== 
 * signature: uint __fastcall FUN_10010e74(undefined4 param_1, uint param_2)
 * body: 10010e74-10010e7d
 */

uint __fastcall FUN_10010e74(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x18 | param_2 << 8;
}



/* ==== FUN_10010e7e @ 10010e7e ==== 
 * signature: undefined2 __fastcall FUN_10010e7e(undefined4 param_1, undefined2 param_2)
 * body: 10010e7e-10010e7f
 */

undefined2 __fastcall FUN_10010e7e(undefined4 param_1,undefined2 param_2)

{
  return param_2;
}



/* ==== FUN_10010e80 @ 10010e80 ==== 
 * signature: undefined2 __fastcall FUN_10010e80(undefined4 param_1, undefined2 param_2)
 * body: 10010e80-10010e8c
 */

undefined2 __fastcall FUN_10010e80(undefined4 param_1,undefined2 param_2)

{
  return param_2;
}



/* ==== FUN_10010e8d @ 10010e8d ==== 
 * signature: undefined4 __fastcall FUN_10010e8d(undefined4 param_1, int param_2)
 * body: 10010e8d-10010e8f
 */

undefined4 __fastcall FUN_10010e8d(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(uVar1,uVar1));
}



/* ==== FUN_10010e90 @ 10010e90 ==== 
 * signature: undefined4 __fastcall FUN_10010e90(undefined4 param_1, int param_2)
 * body: 10010e90-10010e99
 */

undefined4 __fastcall FUN_10010e90(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(uVar1,uVar1));
}



/* ==== FUN_10010e9a @ 10010e9a ==== 
 * signature: undefined2 __fastcall FUN_10010e9a(undefined4 param_1, undefined1 param_2)
 * body: 10010e9a-10010e9b
 */

undefined2 __fastcall FUN_10010e9a(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_10010e9c @ 10010e9c ==== 
 * signature: undefined2 __fastcall FUN_10010e9c(undefined4 param_1, undefined1 param_2)
 * body: 10010e9c-10010ea2
 */

undefined2 __fastcall FUN_10010e9c(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_10010ea4 @ 10010ea4 ==== 
 * signature: undefined2 __fastcall FUN_10010ea4(undefined4 param_1, undefined4 param_2)
 * body: 10010ea4-10010eac
 */

undefined2 __fastcall FUN_10010ea4(undefined4 param_1,undefined4 param_2)

{
  return CONCAT11((char)param_2,(char)((uint)param_2 >> 8));
}



/* ==== FUN_10010ead @ 10010ead ==== 
 * signature: undefined4 __fastcall FUN_10010ead(undefined4 param_1, undefined4 param_2)
 * body: 10010ead-10010eaf
 */

undefined4 __fastcall FUN_10010ead(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_10010eb0 @ 10010eb0 ==== 
 * signature: undefined4 __fastcall FUN_10010eb0(undefined4 param_1, undefined4 param_2)
 * body: 10010eb0-10010eb6
 */

undefined4 __fastcall FUN_10010eb0(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_10010eb8 @ 10010eb8 ==== 
 * signature: uint __fastcall FUN_10010eb8(undefined4 param_1, uint param_2)
 * body: 10010eb8-10010ebe
 */

uint __fastcall FUN_10010eb8(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_10010ec0 @ 10010ec0 ==== 
 * signature: uint __fastcall FUN_10010ec0(undefined4 param_1, undefined4 param_2)
 * body: 10010ec0-10010ecb
 */

uint __fastcall FUN_10010ec0(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_10010ecc @ 10010ecc ==== 
 * signature: uint __fastcall FUN_10010ecc(undefined4 param_1, undefined4 param_2)
 * body: 10010ecc-10010ed5
 */

uint __fastcall FUN_10010ecc(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_10010ed6 @ 10010ed6 ==== 
 * signature: uint __fastcall FUN_10010ed6(undefined4 param_1, undefined4 param_2)
 * body: 10010ed6-10010ed7
 */

uint __fastcall FUN_10010ed6(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_10010ed8 @ 10010ed8 ==== 
 * signature: uint __fastcall FUN_10010ed8(undefined4 param_1, undefined4 param_2)
 * body: 10010ed8-10010ee1
 */

uint __fastcall FUN_10010ed8(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_10010ee2 @ 10010ee2 ==== 
 * signature: undefined4 __fastcall FUN_10010ee2(undefined4 param_1, undefined4 param_2)
 * body: 10010ee2-10010ee3
 */

undefined4 __fastcall FUN_10010ee2(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_10010ee4 @ 10010ee4 ==== 
 * signature: undefined4 __fastcall FUN_10010ee4(undefined4 param_1, undefined4 param_2)
 * body: 10010ee4-10010eef
 */

undefined4 __fastcall FUN_10010ee4(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_10010ef0 @ 10010ef0 ==== 
 * signature: undefined4 __fastcall FUN_10010ef0(undefined4 param_1, undefined4 param_2)
 * body: 10010ef0-10010efb
 */

undefined4 __fastcall FUN_10010ef0(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,(char)((uint)param_2 >> 0x10)));
}



/* ==== FUN_10010efc @ 10010efc ==== 
 * signature: uint __fastcall FUN_10010efc(undefined4 param_1, undefined4 param_2)
 * body: 10010efc-10010f08
 */

uint __fastcall FUN_10010efc(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}



/* ==== FUN_10010f09 @ 10010f09 ==== 
 * signature: uint __fastcall FUN_10010f09(undefined4 param_1, undefined4 param_2)
 * body: 10010f09-10010f0b
 */

uint __fastcall FUN_10010f09(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10010f0c @ 10010f0c ==== 
 * signature: uint __fastcall FUN_10010f0c(undefined4 param_1, undefined4 param_2)
 * body: 10010f0c-10010f17
 */

uint __fastcall FUN_10010f0c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10010f18 @ 10010f18 ==== 
 * signature: uint __fastcall FUN_10010f18(undefined4 param_1, undefined4 param_2)
 * body: 10010f18-10010f23
 */

uint __fastcall FUN_10010f18(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) |
         CONCAT22(uVar1,CONCAT11((char)param_2,(char)((uint)param_2 >> 8))) << 8;
}



/* ==== FUN_10010f24 @ 10010f24 ==== 
 * signature: undefined4 __fastcall FUN_10010f24(undefined4 param_1, int param_2)
 * body: 10010f24-10010f30
 */

undefined4 __fastcall FUN_10010f24(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)param_2);
}



/* ==== FUN_10010f31 @ 10010f31 ==== 
 * signature: uint __fastcall FUN_10010f31(undefined4 param_1, uint param_2)
 * body: 10010f31-10010f33
 */

uint __fastcall FUN_10010f31(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x18 | param_2 << 8;
}



/* ==== FUN_10010f34 @ 10010f34 ==== 
 * signature: uint __fastcall FUN_10010f34(undefined4 param_1, uint param_2)
 * body: 10010f34-10010f3e
 */

uint __fastcall FUN_10010f34(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x18 | param_2 << 8;
}



/* ==== FUN_10010f40 @ 10010f40 ==== 
 * signature: undefined4 __fastcall FUN_10010f40(undefined4 param_1, int param_2)
 * body: 10010f40-10010f49
 */

undefined4 __fastcall FUN_10010f40(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}



/* ==== FUN_10010f4a @ 10010f4a ==== 
 * signature: undefined1 __fastcall FUN_10010f4a(undefined4 param_1, undefined4 param_2)
 * body: 10010f4a-10010f4b
 */

undefined1 __fastcall FUN_10010f4a(undefined4 param_1,undefined4 param_2)

{
  return (char)((uint)param_2 >> 0x18);
}



/* ==== FUN_10010f4c @ 10010f4c ==== 
 * signature: undefined1 __fastcall FUN_10010f4c(undefined4 param_1, undefined4 param_2)
 * body: 10010f4c-10010f58
 */

undefined1 __fastcall FUN_10010f4c(undefined4 param_1,undefined4 param_2)

{
  return (char)((uint)param_2 >> 0x18);
}



/* ==== FUN_10010f59 @ 10010f59 ==== 
 * signature: undefined2 __fastcall FUN_10010f59(undefined4 param_1, undefined1 param_2)
 * body: 10010f59-10010f5b
 */

undefined2 __fastcall FUN_10010f59(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_10010f5c @ 10010f5c ==== 
 * signature: undefined2 __fastcall FUN_10010f5c(undefined4 param_1, undefined1 param_2)
 * body: 10010f5c-10010f64
 */

undefined2 __fastcall FUN_10010f5c(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_10010f65 @ 10010f65 ==== 
 * signature: undefined4 __fastcall FUN_10010f65(undefined4 param_1, undefined4 param_2)
 * body: 10010f65-10010f67
 */

undefined4 __fastcall FUN_10010f65(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31(CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2),(char)((uint)param_2 >> 8))
  ;
}



/* ==== FUN_10010f68 @ 10010f68 ==== 
 * signature: undefined4 __fastcall FUN_10010f68(undefined4 param_1, undefined4 param_2)
 * body: 10010f68-10010f70
 */

undefined4 __fastcall FUN_10010f68(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31(CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2),(char)((uint)param_2 >> 8))
  ;
}



/* ==== FUN_10010f71 @ 10010f71 ==== 
 * signature: undefined4 __fastcall FUN_10010f71(undefined4 param_1, undefined4 param_2)
 * body: 10010f71-10010f73
 */

undefined4 __fastcall FUN_10010f71(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_10010f74 @ 10010f74 ==== 
 * signature: undefined4 __fastcall FUN_10010f74(undefined4 param_1, undefined4 param_2)
 * body: 10010f74-10010f7c
 */

undefined4 __fastcall FUN_10010f74(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_10010f7d @ 10010f7d ==== 
 * signature: uint __fastcall FUN_10010f7d(undefined4 param_1, uint param_2)
 * body: 10010f7d-10010f7f
 */

uint __fastcall FUN_10010f7d(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_10010f80 @ 10010f80 ==== 
 * signature: uint __fastcall FUN_10010f80(undefined4 param_1, uint param_2)
 * body: 10010f80-10010f88
 */

uint __fastcall FUN_10010f80(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_10010f89 @ 10010f89 ==== 
 * signature: uint __fastcall FUN_10010f89(undefined4 param_1, undefined4 param_2)
 * body: 10010f89-10010f8b
 */

uint __fastcall FUN_10010f89(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)((uint)param_2 >> 8))
                  );
  return uVar1 >> 8 | uVar1 << 0x18;
}



/* ==== FUN_10010f8c @ 10010f8c ==== 
 * signature: uint __fastcall FUN_10010f8c(undefined4 param_1, undefined4 param_2)
 * body: 10010f8c-10010f97
 */

uint __fastcall FUN_10010f8c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)((uint)param_2 >> 8))
                  );
  return uVar1 >> 8 | uVar1 << 0x18;
}



/* ==== FUN_10010f98 @ 10010f98 ==== 
 * signature: uint __fastcall FUN_10010f98(undefined4 param_1, undefined4 param_2)
 * body: 10010f98-10010fa4
 */

uint __fastcall FUN_10010f98(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_10010fa5 @ 10010fa5 ==== 
 * signature: uint __fastcall FUN_10010fa5(undefined4 param_1, undefined4 param_2)
 * body: 10010fa5-10010fa7
 */

uint __fastcall FUN_10010fa5(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_10010fa8 @ 10010fa8 ==== 
 * signature: uint __fastcall FUN_10010fa8(undefined4 param_1, undefined4 param_2)
 * body: 10010fa8-10010fb3
 */

uint __fastcall FUN_10010fa8(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_10010fb4 @ 10010fb4 ==== 
 * signature: undefined4 __fastcall FUN_10010fb4(undefined4 param_1, undefined4 param_2)
 * body: 10010fb4-10010fbf
 */

undefined4 __fastcall FUN_10010fb4(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_10010fc0 @ 10010fc0 ==== 
 * signature: undefined4 __fastcall FUN_10010fc0(undefined4 param_1, undefined4 param_2)
 * body: 10010fc0-10010fcb
 */

undefined4 __fastcall FUN_10010fc0(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT31((int3)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(uVar1,uVar1)),uVar1);
}



/* ==== FUN_10010fcc @ 10010fcc ==== 
 * signature: uint __fastcall FUN_10010fcc(undefined4 param_1, undefined4 param_2)
 * body: 10010fcc-10010fd5
 */

uint __fastcall FUN_10010fcc(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}



/* ==== FUN_10010fd6 @ 10010fd6 ==== 
 * signature: uint __fastcall FUN_10010fd6(undefined4 param_1, undefined4 param_2)
 * body: 10010fd6-10010fd7
 */

uint __fastcall FUN_10010fd6(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10010fd8 @ 10010fd8 ==== 
 * signature: uint __fastcall FUN_10010fd8(undefined4 param_1, undefined4 param_2)
 * body: 10010fd8-10010fe1
 */

uint __fastcall FUN_10010fd8(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10010fe2 @ 10010fe2 ==== 
 * signature: undefined4 __fastcall FUN_10010fe2(undefined4 param_1, undefined4 param_2)
 * body: 10010fe2-10010fe3
 */

undefined4 __fastcall FUN_10010fe2(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((uint3)(byte)((uint)param_2 >> 0x18) |
                  (uint3)(((uint)CONCAT11((char)param_2,(char)param_2) << 0x10) >> 8),
                  (char)((uint)param_2 >> 8));
}



/* ==== FUN_10010fe4 @ 10010fe4 ==== 
 * signature: undefined4 __fastcall FUN_10010fe4(undefined4 param_1, undefined4 param_2)
 * body: 10010fe4-10010fef
 */

undefined4 __fastcall FUN_10010fe4(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((uint3)(byte)((uint)param_2 >> 0x18) |
                  (uint3)(((uint)CONCAT11((char)param_2,(char)param_2) << 0x10) >> 8),
                  (char)((uint)param_2 >> 8));
}



/* ==== FUN_10010ff0 @ 10010ff0 ==== 
 * signature: undefined4 __fastcall FUN_10010ff0(undefined4 param_1, int param_2)
 * body: 10010ff0-10010ff9
 */

undefined4 __fastcall FUN_10010ff0(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)param_2);
}



/* ==== FUN_10010ffa @ 10010ffa ==== 
 * signature: uint __fastcall FUN_10010ffa(undefined4 param_1, uint param_2)
 * body: 10010ffa-10010ffb
 */

uint __fastcall FUN_10010ffa(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x18 | param_2 << 8;
}



/* ==== FUN_10010ffc @ 10010ffc ==== 
 * signature: uint __fastcall FUN_10010ffc(undefined4 param_1, uint param_2)
 * body: 10010ffc-10011003
 */

uint __fastcall FUN_10010ffc(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x18 | param_2 << 8;
}



/* ==== FUN_10011004 @ 10011004 ==== 
 * signature: undefined4 __fastcall FUN_10011004(undefined4 param_1, int param_2)
 * body: 10011004-1001100e
 */

undefined4 __fastcall FUN_10011004(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}



/* ==== FUN_10011010 @ 10011010 ==== 
 * signature: undefined4 __fastcall FUN_10011010(undefined4 param_1, int param_2)
 * body: 10011010-10011019
 */

undefined4 __fastcall FUN_10011010(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(uVar1,uVar1));
}



/* ==== FUN_1001101a @ 1001101a ==== 
 * signature: undefined2 __fastcall FUN_1001101a(undefined4 param_1, undefined1 param_2)
 * body: 1001101a-1001101b
 */

undefined2 __fastcall FUN_1001101a(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_1001101c @ 1001101c ==== 
 * signature: undefined2 __fastcall FUN_1001101c(undefined4 param_1, undefined1 param_2)
 * body: 1001101c-10011022
 */

undefined2 __fastcall FUN_1001101c(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_10011024 @ 10011024 ==== 
 * signature: undefined4 __fastcall FUN_10011024(undefined4 param_1, undefined4 param_2)
 * body: 10011024-1001102c
 */

undefined4 __fastcall FUN_10011024(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31(CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2),(char)((uint)param_2 >> 8))
  ;
}



/* ==== FUN_1001102d @ 1001102d ==== 
 * signature: undefined4 __fastcall FUN_1001102d(undefined4 param_1, undefined4 param_2)
 * body: 1001102d-1001102f
 */

undefined4 __fastcall FUN_1001102d(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_10011030 @ 10011030 ==== 
 * signature: undefined4 __fastcall FUN_10011030(undefined4 param_1, undefined4 param_2)
 * body: 10011030-10011034
 */

undefined4 __fastcall FUN_10011030(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_10011035 @ 10011035 ==== 
 * signature: uint __fastcall FUN_10011035(undefined4 param_1, uint param_2)
 * body: 10011035-10011037
 */

uint __fastcall FUN_10011035(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_10011038 @ 10011038 ==== 
 * signature: uint __fastcall FUN_10011038(undefined4 param_1, uint param_2)
 * body: 10011038-1001103e
 */

uint __fastcall FUN_10011038(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_10011040 @ 10011040 ==== 
 * signature: undefined4 __fastcall FUN_10011040(undefined4 param_1, undefined4 param_2)
 * body: 10011040-1001104b
 */

undefined4 __fastcall FUN_10011040(undefined4 param_1,undefined4 param_2)

{
  return CONCAT22((short)CONCAT31((int3)((uint)param_2 >> 8),(char)((uint)param_2 >> 8)),
                  CONCAT11((char)param_2,(char)((uint)param_2 >> 0x10)));
}



/* ==== FUN_1001104c @ 1001104c ==== 
 * signature: uint __fastcall FUN_1001104c(undefined4 param_1, undefined4 param_2)
 * body: 1001104c-10011055
 */

uint __fastcall FUN_1001104c(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_10011056 @ 10011056 ==== 
 * signature: uint __fastcall FUN_10011056(undefined4 param_1, undefined4 param_2)
 * body: 10011056-10011057
 */

uint __fastcall FUN_10011056(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_10011058 @ 10011058 ==== 
 * signature: uint __fastcall FUN_10011058(undefined4 param_1, undefined4 param_2)
 * body: 10011058-10011061
 */

uint __fastcall FUN_10011058(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_10011062 @ 10011062 ==== 
 * signature: undefined4 __fastcall FUN_10011062(undefined4 param_1, undefined4 param_2)
 * body: 10011062-10011063
 */

undefined4 __fastcall FUN_10011062(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_10011064 @ 10011064 ==== 
 * signature: undefined4 __fastcall FUN_10011064(undefined4 param_1, undefined4 param_2)
 * body: 10011064-1001106f
 */

undefined4 __fastcall FUN_10011064(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_10011070 @ 10011070 ==== 
 * signature: undefined4 __fastcall FUN_10011070(undefined4 param_1, undefined4 param_2)
 * body: 10011070-1001107b
 */

undefined4 __fastcall FUN_10011070(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,(char)((uint)param_2 >> 0x10)));
}



/* ==== FUN_1001107c @ 1001107c ==== 
 * signature: uint __fastcall FUN_1001107c(undefined4 param_1, undefined4 param_2)
 * body: 1001107c-10011085
 */

uint __fastcall FUN_1001107c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}



/* ==== FUN_10011086 @ 10011086 ==== 
 * signature: uint __fastcall FUN_10011086(undefined4 param_1, undefined4 param_2)
 * body: 10011086-10011087
 */

uint __fastcall FUN_10011086(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10011088 @ 10011088 ==== 
 * signature: uint __fastcall FUN_10011088(undefined4 param_1, undefined4 param_2)
 * body: 10011088-10011091
 */

uint __fastcall FUN_10011088(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10011092 @ 10011092 ==== 
 * signature: uint __fastcall FUN_10011092(undefined4 param_1, undefined4 param_2)
 * body: 10011092-10011093
 */

uint __fastcall FUN_10011092(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) |
         CONCAT22(uVar1,CONCAT11((char)param_2,(char)((uint)param_2 >> 8))) << 8;
}



/* ==== FUN_10011094 @ 10011094 ==== 
 * signature: uint __fastcall FUN_10011094(undefined4 param_1, undefined4 param_2)
 * body: 10011094-1001109f
 */

uint __fastcall FUN_10011094(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) |
         CONCAT22(uVar1,CONCAT11((char)param_2,(char)((uint)param_2 >> 8))) << 8;
}



/* ==== FUN_100110a0 @ 100110a0 ==== 
 * signature: undefined4 __fastcall FUN_100110a0(undefined4 param_1, int param_2)
 * body: 100110a0-100110a9
 */

undefined4 __fastcall FUN_100110a0(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)param_2);
}



/* ==== FUN_100110aa @ 100110aa ==== 
 * signature: uint __fastcall FUN_100110aa(undefined4 param_1, uint param_2)
 * body: 100110aa-100110ab
 */

uint __fastcall FUN_100110aa(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x18 | param_2 << 8;
}



/* ==== FUN_100110ac @ 100110ac ==== 
 * signature: uint __fastcall FUN_100110ac(undefined4 param_1, uint param_2)
 * body: 100110ac-100110b5
 */

uint __fastcall FUN_100110ac(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x18 | param_2 << 8;
}



/* ==== FUN_100110b6 @ 100110b6 ==== 
 * signature: undefined2 __fastcall FUN_100110b6(undefined4 param_1, undefined2 param_2)
 * body: 100110b6-100110b7
 */

undefined2 __fastcall FUN_100110b6(undefined4 param_1,undefined2 param_2)

{
  return param_2;
}



/* ==== FUN_100110b8 @ 100110b8 ==== 
 * signature: undefined2 __fastcall FUN_100110b8(undefined4 param_1, undefined2 param_2)
 * body: 100110b8-100110c4
 */

undefined2 __fastcall FUN_100110b8(undefined4 param_1,undefined2 param_2)

{
  return param_2;
}



/* ==== FUN_100110c5 @ 100110c5 ==== 
 * signature: uint __fastcall FUN_100110c5(undefined4 param_1, undefined4 param_2)
 * body: 100110c5-100110c7
 */

uint __fastcall FUN_100110c5(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 0x10) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 8;
}



/* ==== FUN_100110c8 @ 100110c8 ==== 
 * signature: uint __fastcall FUN_100110c8(undefined4 param_1, undefined4 param_2)
 * body: 100110c8-100110d1
 */

uint __fastcall FUN_100110c8(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 0x10) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 8;
}



/* ==== FUN_100110d2 @ 100110d2 ==== 
 * signature: undefined2 __fastcall FUN_100110d2(undefined4 param_1, undefined1 param_2)
 * body: 100110d2-100110d3
 */

undefined2 __fastcall FUN_100110d2(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_100110d4 @ 100110d4 ==== 
 * signature: undefined2 __fastcall FUN_100110d4(undefined4 param_1, undefined1 param_2)
 * body: 100110d4-100110da
 */

undefined2 __fastcall FUN_100110d4(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_100110dc @ 100110dc ==== 
 * signature: undefined4 __fastcall FUN_100110dc(undefined4 param_1, undefined4 param_2)
 * body: 100110dc-100110e4
 */

undefined4 __fastcall FUN_100110dc(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31(CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2),(char)((uint)param_2 >> 8))
  ;
}



/* ==== FUN_100110e5 @ 100110e5 ==== 
 * signature: undefined4 __fastcall FUN_100110e5(undefined4 param_1, undefined4 param_2)
 * body: 100110e5-100110e7
 */

undefined4 __fastcall FUN_100110e5(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_100110e8 @ 100110e8 ==== 
 * signature: undefined4 __fastcall FUN_100110e8(undefined4 param_1, undefined4 param_2)
 * body: 100110e8-100110ee
 */

undefined4 __fastcall FUN_100110e8(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_100110f0 @ 100110f0 ==== 
 * signature: uint __fastcall FUN_100110f0(undefined4 param_1, uint param_2)
 * body: 100110f0-100110f6
 */

uint __fastcall FUN_100110f0(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_100110f8 @ 100110f8 ==== 
 * signature: undefined4 __fastcall FUN_100110f8(undefined4 param_1, undefined4 param_2)
 * body: 100110f8-10011103
 */

undefined4 __fastcall FUN_100110f8(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return CONCAT31(uVar1 >> 8 |
                  (uint3)((uint)(CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18) >> 8),
                  (char)param_2);
}



/* ==== FUN_10011104 @ 10011104 ==== 
 * signature: uint __fastcall FUN_10011104(undefined4 param_1, undefined4 param_2)
 * body: 10011104-1001110d
 */

uint __fastcall FUN_10011104(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_1001110e @ 1001110e ==== 
 * signature: uint __fastcall FUN_1001110e(undefined4 param_1, undefined4 param_2)
 * body: 1001110e-1001110f
 */

uint __fastcall FUN_1001110e(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_10011110 @ 10011110 ==== 
 * signature: uint __fastcall FUN_10011110(undefined4 param_1, undefined4 param_2)
 * body: 10011110-10011119
 */

uint __fastcall FUN_10011110(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_1001111a @ 1001111a ==== 
 * signature: undefined4 __fastcall FUN_1001111a(undefined4 param_1, undefined4 param_2)
 * body: 1001111a-1001111b
 */

undefined4 __fastcall FUN_1001111a(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_1001111c @ 1001111c ==== 
 * signature: undefined4 __fastcall FUN_1001111c(undefined4 param_1, undefined4 param_2)
 * body: 1001111c-10011127
 */

undefined4 __fastcall FUN_1001111c(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_10011128 @ 10011128 ==== 
 * signature: undefined4 __fastcall FUN_10011128(undefined4 param_1, undefined4 param_2)
 * body: 10011128-10011136
 */

undefined4 __fastcall FUN_10011128(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = CONCAT11((char)param_2,(char)param_2);
  return CONCAT22((short)(CONCAT22((short)((uint)param_2 >> 0x10),uVar1) >> 8),uVar1);
}



/* ==== FUN_10011138 @ 10011138 ==== 
 * signature: uint __fastcall FUN_10011138(undefined4 param_1, undefined4 param_2)
 * body: 10011138-10011147
 */

uint __fastcall FUN_10011138(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}



/* ==== FUN_10011148 @ 10011148 ==== 
 * signature: uint __fastcall FUN_10011148(undefined4 param_1, undefined4 param_2)
 * body: 10011148-10011156
 */

uint __fastcall FUN_10011148(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10011158 @ 10011158 ==== 
 * signature: uint __fastcall FUN_10011158(undefined4 param_1, undefined4 param_2)
 * body: 10011158-10011166
 */

uint __fastcall FUN_10011158(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = CONCAT21((short)((uint)param_2 >> 0x10),(char)param_2);
  return ((uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18) >> 0x10 |
         (uint)uVar1 << 0x10;
}



/* ==== FUN_10011168 @ 10011168 ==== 
 * signature: undefined4 __fastcall FUN_10011168(undefined4 param_1, int param_2)
 * body: 10011168-10011177
 */

undefined4 __fastcall FUN_10011168(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)param_2);
}



/* ==== FUN_10011178 @ 10011178 ==== 
 * signature: uint __fastcall FUN_10011178(undefined4 param_1, uint param_2)
 * body: 10011178-10011185
 */

uint __fastcall FUN_10011178(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x18 | param_2 << 8;
}



/* ==== FUN_10011186 @ 10011186 ==== 
 * signature: undefined4 __fastcall FUN_10011186(undefined4 param_1, int param_2)
 * body: 10011186-10011187
 */

undefined4 __fastcall FUN_10011186(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}



/* ==== FUN_10011188 @ 10011188 ==== 
 * signature: undefined4 __fastcall FUN_10011188(undefined4 param_1, int param_2)
 * body: 10011188-10011195
 */

undefined4 __fastcall FUN_10011188(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}



/* ==== FUN_10011196 @ 10011196 ==== 
 * signature: undefined4 __fastcall FUN_10011196(undefined4 param_1, int param_2)
 * body: 10011196-10011197
 */

undefined4 __fastcall FUN_10011196(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(uVar1,uVar1));
}



/* ==== FUN_10011198 @ 10011198 ==== 
 * signature: undefined4 __fastcall FUN_10011198(undefined4 param_1, int param_2)
 * body: 10011198-100111a7
 */

undefined4 __fastcall FUN_10011198(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(uVar1,uVar1));
}



/* ==== FUN_100111a8 @ 100111a8 ==== 
 * signature: undefined2 __fastcall FUN_100111a8(undefined4 param_1, undefined1 param_2)
 * body: 100111a8-100111b3
 */

undefined2 __fastcall FUN_100111a8(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_100111b4 @ 100111b4 ==== 
 * signature: undefined2 __fastcall FUN_100111b4(undefined4 param_1, undefined4 param_2)
 * body: 100111b4-100111bf
 */

undefined2 __fastcall FUN_100111b4(undefined4 param_1,undefined4 param_2)

{
  return CONCAT11((char)param_2,(char)((uint)param_2 >> 8));
}



/* ==== FUN_100111c0 @ 100111c0 ==== 
 * signature: undefined4 __fastcall FUN_100111c0(undefined4 param_1, undefined4 param_2)
 * body: 100111c0-100111cb
 */

undefined4 __fastcall FUN_100111c0(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_100111cc @ 100111cc ==== 
 * signature: uint __fastcall FUN_100111cc(undefined4 param_1, uint param_2)
 * body: 100111cc-100111d7
 */

uint __fastcall FUN_100111cc(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_100111d8 @ 100111d8 ==== 
 * signature: uint __fastcall FUN_100111d8(undefined4 param_1, undefined4 param_2)
 * body: 100111d8-100111e3
 */

uint __fastcall FUN_100111d8(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)((uint)param_2 >> 8))
                  );
  return uVar1 >> 8 | uVar1 << 0x18;
}



/* ==== FUN_100111e4 @ 100111e4 ==== 
 * signature: uint __fastcall FUN_100111e4(undefined4 param_1, undefined4 param_2)
 * body: 100111e4-100111ef
 */

uint __fastcall FUN_100111e4(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_100111f0 @ 100111f0 ==== 
 * signature: uint __fastcall FUN_100111f0(undefined4 param_1, undefined4 param_2)
 * body: 100111f0-100111fb
 */

uint __fastcall FUN_100111f0(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_100111fc @ 100111fc ==== 
 * signature: undefined4 __fastcall FUN_100111fc(undefined4 param_1, undefined4 param_2)
 * body: 100111fc-10011207
 */

undefined4 __fastcall FUN_100111fc(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_10011208 @ 10011208 ==== 
 * signature: undefined4 __fastcall FUN_10011208(undefined4 param_1, undefined4 param_2)
 * body: 10011208-10011216
 */

undefined4 __fastcall FUN_10011208(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,(char)((uint)param_2 >> 0x10)));
}



/* ==== FUN_10011218 @ 10011218 ==== 
 * signature: uint __fastcall FUN_10011218(undefined4 param_1, undefined4 param_2)
 * body: 10011218-10011224
 */

uint __fastcall FUN_10011218(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}



/* ==== FUN_10011225 @ 10011225 ==== 
 * signature: uint __fastcall FUN_10011225(undefined4 param_1, undefined4 param_2)
 * body: 10011225-10011227
 */

uint __fastcall FUN_10011225(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10011228 @ 10011228 ==== 
 * signature: uint __fastcall FUN_10011228(undefined4 param_1, undefined4 param_2)
 * body: 10011228-10011234
 */

uint __fastcall FUN_10011228(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10011235 @ 10011235 ==== 
 * signature: uint __fastcall FUN_10011235(undefined4 param_1, undefined4 param_2)
 * body: 10011235-10011237
 */

uint __fastcall FUN_10011235(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) |
         CONCAT22(uVar1,CONCAT11((char)param_2,(char)((uint)param_2 >> 8))) << 8;
}



/* ==== FUN_10011238 @ 10011238 ==== 
 * signature: uint __fastcall FUN_10011238(undefined4 param_1, undefined4 param_2)
 * body: 10011238-10011246
 */

uint __fastcall FUN_10011238(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) |
         CONCAT22(uVar1,CONCAT11((char)param_2,(char)((uint)param_2 >> 8))) << 8;
}



/* ==== FUN_10011248 @ 10011248 ==== 
 * signature: uint __fastcall FUN_10011248(undefined4 param_1, undefined4 param_2)
 * body: 10011248-10011254
 */

uint __fastcall FUN_10011248(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2));
  return uVar1 >> 8 | uVar1 << 0x18;
}



/* ==== FUN_10011255 @ 10011255 ==== 
 * signature: uint __fastcall FUN_10011255(undefined4 param_1, uint param_2)
 * body: 10011255-10011257
 */

uint __fastcall FUN_10011255(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}



/* ==== FUN_10011258 @ 10011258 ==== 
 * signature: uint __fastcall FUN_10011258(undefined4 param_1, uint param_2)
 * body: 10011258-10011264
 */

uint __fastcall FUN_10011258(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}



/* ==== FUN_10011265 @ 10011265 ==== 
 * signature: undefined4 __fastcall FUN_10011265(undefined4 param_1, undefined4 param_2)
 * body: 10011265-10011267
 */

undefined4 __fastcall FUN_10011265(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((int3)CONCAT31((int3)((uint)param_2 >> 8),(char)((uint)param_2 >> 8)),
                  (char)param_2);
}



/* ==== FUN_10011268 @ 10011268 ==== 
 * signature: undefined4 __fastcall FUN_10011268(undefined4 param_1, undefined4 param_2)
 * body: 10011268-10011276
 */

undefined4 __fastcall FUN_10011268(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((int3)CONCAT31((int3)((uint)param_2 >> 8),(char)((uint)param_2 >> 8)),
                  (char)param_2);
}



/* ==== FUN_10011278 @ 10011278 ==== 
 * signature: uint __fastcall FUN_10011278(undefined4 param_1, undefined4 param_2)
 * body: 10011278-10011284
 */

uint __fastcall FUN_10011278(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 0x10) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 8;
}



/* ==== FUN_10011285 @ 10011285 ==== 
 * signature: undefined2 __fastcall FUN_10011285(undefined4 param_1, undefined1 param_2)
 * body: 10011285-10011287
 */

undefined2 __fastcall FUN_10011285(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_10011288 @ 10011288 ==== 
 * signature: undefined2 __fastcall FUN_10011288(undefined4 param_1, undefined1 param_2)
 * body: 10011288-10011291
 */

undefined2 __fastcall FUN_10011288(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_10011292 @ 10011292 ==== 
 * signature: undefined2 __fastcall FUN_10011292(undefined4 param_1, undefined4 param_2)
 * body: 10011292-10011293
 */

undefined2 __fastcall FUN_10011292(undefined4 param_1,undefined4 param_2)

{
  return CONCAT11((char)param_2,(char)((uint)param_2 >> 8));
}



/* ==== FUN_10011294 @ 10011294 ==== 
 * signature: undefined2 __fastcall FUN_10011294(undefined4 param_1, undefined4 param_2)
 * body: 10011294-1001129f
 */

undefined2 __fastcall FUN_10011294(undefined4 param_1,undefined4 param_2)

{
  return CONCAT11((char)param_2,(char)((uint)param_2 >> 8));
}



/* ==== FUN_100112a0 @ 100112a0 ==== 
 * signature: undefined4 __fastcall FUN_100112a0(undefined4 param_1, undefined4 param_2)
 * body: 100112a0-100112a9
 */

undefined4 __fastcall FUN_100112a0(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_100112aa @ 100112aa ==== 
 * signature: uint __fastcall FUN_100112aa(undefined4 param_1, uint param_2)
 * body: 100112aa-100112ab
 */

uint __fastcall FUN_100112aa(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_100112ac @ 100112ac ==== 
 * signature: uint __fastcall FUN_100112ac(undefined4 param_1, uint param_2)
 * body: 100112ac-100112b5
 */

uint __fastcall FUN_100112ac(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_100112b6 @ 100112b6 ==== 
 * signature: undefined4 __fastcall FUN_100112b6(undefined4 param_1, undefined4 param_2)
 * body: 100112b6-100112b7
 */

undefined4 __fastcall FUN_100112b6(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return CONCAT31(uVar1 >> 8 |
                  (uint3)((uint)(CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18) >> 8),
                  (char)param_2);
}



/* ==== FUN_100112b8 @ 100112b8 ==== 
 * signature: undefined4 __fastcall FUN_100112b8(undefined4 param_1, undefined4 param_2)
 * body: 100112b8-100112c3
 */

undefined4 __fastcall FUN_100112b8(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return CONCAT31(uVar1 >> 8 |
                  (uint3)((uint)(CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18) >> 8),
                  (char)param_2);
}



/* ==== FUN_100112c4 @ 100112c4 ==== 
 * signature: uint __fastcall FUN_100112c4(undefined4 param_1, undefined4 param_2)
 * body: 100112c4-100112cd
 */

uint __fastcall FUN_100112c4(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_100112ce @ 100112ce ==== 
 * signature: uint __fastcall FUN_100112ce(undefined4 param_1, undefined4 param_2)
 * body: 100112ce-100112cf
 */

uint __fastcall FUN_100112ce(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_100112d0 @ 100112d0 ==== 
 * signature: uint __fastcall FUN_100112d0(undefined4 param_1, undefined4 param_2)
 * body: 100112d0-100112dc
 */

uint __fastcall FUN_100112d0(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_100112dd @ 100112dd ==== 
 * signature: undefined4 __fastcall FUN_100112dd(undefined4 param_1, undefined4 param_2)
 * body: 100112dd-100112df
 */

undefined4 __fastcall FUN_100112dd(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_100112e0 @ 100112e0 ==== 
 * signature: undefined4 __fastcall FUN_100112e0(undefined4 param_1, undefined4 param_2)
 * body: 100112e0-100112eb
 */

undefined4 __fastcall FUN_100112e0(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_100112ec @ 100112ec ==== 
 * signature: undefined4 __fastcall FUN_100112ec(undefined4 param_1, undefined4 param_2)
 * body: 100112ec-100112fa
 */

undefined4 __fastcall FUN_100112ec(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)param_2;
  return CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,(char)((uint)param_2 >> 0x10)));
}



/* ==== FUN_100112fc @ 100112fc ==== 
 * signature: uint __fastcall FUN_100112fc(undefined4 param_1, undefined4 param_2)
 * body: 100112fc-10011308
 */

uint __fastcall FUN_100112fc(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}



/* ==== FUN_10011309 @ 10011309 ==== 
 * signature: uint __fastcall FUN_10011309(undefined4 param_1, undefined4 param_2)
 * body: 10011309-1001130b
 */

uint __fastcall FUN_10011309(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_1001130c @ 1001130c ==== 
 * signature: uint __fastcall FUN_1001130c(undefined4 param_1, undefined4 param_2)
 * body: 1001130c-10011318
 */

uint __fastcall FUN_1001130c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10011319 @ 10011319 ==== 
 * signature: uint __fastcall FUN_10011319(undefined4 param_1, undefined4 param_2)
 * body: 10011319-1001131b
 */

uint __fastcall FUN_10011319(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) |
         CONCAT22(uVar1,CONCAT11((char)param_2,(char)((uint)param_2 >> 8))) << 8;
}



/* ==== FUN_1001131c @ 1001131c ==== 
 * signature: uint __fastcall FUN_1001131c(undefined4 param_1, undefined4 param_2)
 * body: 1001131c-1001132a
 */

uint __fastcall FUN_1001131c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) |
         CONCAT22(uVar1,CONCAT11((char)param_2,(char)((uint)param_2 >> 8))) << 8;
}



/* ==== FUN_1001132c @ 1001132c ==== 
 * signature: uint __fastcall FUN_1001132c(undefined4 param_1, undefined4 param_2)
 * body: 1001132c-10011338
 */

uint __fastcall FUN_1001132c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11((char)param_2,(char)param_2));
  return uVar1 >> 8 | uVar1 << 0x18;
}



/* ==== FUN_10011339 @ 10011339 ==== 
 * signature: uint __fastcall FUN_10011339(undefined4 param_1, uint param_2)
 * body: 10011339-1001133b
 */

uint __fastcall FUN_10011339(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}



/* ==== FUN_1001133c @ 1001133c ==== 
 * signature: uint __fastcall FUN_1001133c(undefined4 param_1, uint param_2)
 * body: 1001133c-10011348
 */

uint __fastcall FUN_1001133c(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}



/* ==== FUN_10011349 @ 10011349 ==== 
 * signature: undefined4 __fastcall FUN_10011349(undefined4 param_1, undefined4 param_2)
 * body: 10011349-1001134b
 */

undefined4 __fastcall FUN_10011349(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((int3)CONCAT31((int3)((uint)param_2 >> 8),(char)((uint)param_2 >> 8)),
                  (char)param_2);
}



/* ==== FUN_1001134c @ 1001134c ==== 
 * signature: undefined4 __fastcall FUN_1001134c(undefined4 param_1, undefined4 param_2)
 * body: 1001134c-1001135a
 */

undefined4 __fastcall FUN_1001134c(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((int3)CONCAT31((int3)((uint)param_2 >> 8),(char)((uint)param_2 >> 8)),
                  (char)param_2);
}



/* ==== FUN_1001135c @ 1001135c ==== 
 * signature: uint __fastcall FUN_1001135c(undefined4 param_1, undefined4 param_2)
 * body: 1001135c-10011368
 */

uint __fastcall FUN_1001135c(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 0x10) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 8;
}



/* ==== FUN_10011369 @ 10011369 ==== 
 * signature: undefined2 __fastcall FUN_10011369(undefined4 param_1, undefined1 param_2)
 * body: 10011369-1001136b
 */

undefined2 __fastcall FUN_10011369(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_1001136c @ 1001136c ==== 
 * signature: undefined2 __fastcall FUN_1001136c(undefined4 param_1, undefined1 param_2)
 * body: 1001136c-10011375
 */

undefined2 __fastcall FUN_1001136c(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_10011376 @ 10011376 ==== 
 * signature: undefined2 __fastcall FUN_10011376(undefined4 param_1, undefined4 param_2)
 * body: 10011376-10011377
 */

undefined2 __fastcall FUN_10011376(undefined4 param_1,undefined4 param_2)

{
  return CONCAT11((char)param_2,(char)((uint)param_2 >> 8));
}



/* ==== FUN_10011378 @ 10011378 ==== 
 * signature: undefined2 __fastcall FUN_10011378(undefined4 param_1, undefined4 param_2)
 * body: 10011378-10011383
 */

undefined2 __fastcall FUN_10011378(undefined4 param_1,undefined4 param_2)

{
  return CONCAT11((char)param_2,(char)((uint)param_2 >> 8));
}



/* ==== FUN_10011384 @ 10011384 ==== 
 * signature: undefined4 __fastcall FUN_10011384(undefined4 param_1, undefined4 param_2)
 * body: 10011384-1001138d
 */

undefined4 __fastcall FUN_10011384(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_1001138e @ 1001138e ==== 
 * signature: uint __fastcall FUN_1001138e(undefined4 param_1, uint param_2)
 * body: 1001138e-1001138f
 */

uint __fastcall FUN_1001138e(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_10011390 @ 10011390 ==== 
 * signature: uint __fastcall FUN_10011390(undefined4 param_1, uint param_2)
 * body: 10011390-10011399
 */

uint __fastcall FUN_10011390(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_1001139a @ 1001139a ==== 
 * signature: undefined4 __fastcall FUN_1001139a(undefined4 param_1, undefined4 param_2)
 * body: 1001139a-1001139b
 */

undefined4 __fastcall FUN_1001139a(undefined4 param_1,undefined4 param_2)

{
  return CONCAT22((short)CONCAT31((int3)((uint)param_2 >> 8),(char)((uint)param_2 >> 8)),
                  CONCAT11((char)param_2,(char)((uint)param_2 >> 0x10)));
}



/* ==== FUN_1001139c @ 1001139c ==== 
 * signature: undefined4 __fastcall FUN_1001139c(undefined4 param_1, undefined4 param_2)
 * body: 1001139c-100113a7
 */

undefined4 __fastcall FUN_1001139c(undefined4 param_1,undefined4 param_2)

{
  return CONCAT22((short)CONCAT31((int3)((uint)param_2 >> 8),(char)((uint)param_2 >> 8)),
                  CONCAT11((char)param_2,(char)((uint)param_2 >> 0x10)));
}



/* ==== FUN_100113a8 @ 100113a8 ==== 
 * signature: uint __fastcall FUN_100113a8(undefined4 param_1, undefined4 param_2)
 * body: 100113a8-100113b4
 */

uint __fastcall FUN_100113a8(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_100113b5 @ 100113b5 ==== 
 * signature: uint __fastcall FUN_100113b5(undefined4 param_1, undefined4 param_2)
 * body: 100113b5-100113b7
 */

uint __fastcall FUN_100113b5(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_100113b8 @ 100113b8 ==== 
 * signature: uint __fastcall FUN_100113b8(undefined4 param_1, undefined4 param_2)
 * body: 100113b8-100113c1
 */

uint __fastcall FUN_100113b8(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_100113c2 @ 100113c2 ==== 
 * signature: undefined4 __fastcall FUN_100113c2(undefined4 param_1, undefined4 param_2)
 * body: 100113c2-100113c3
 */

undefined4 __fastcall FUN_100113c2(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  undefined1 uVar2;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  uVar2 = (undefined1)((uint)param_2 >> 8);
  return CONCAT31(uVar1 >> 0x10 | (uint3)((uint)(CONCAT31(uVar1,uVar2) << 0x10) >> 8),uVar2);
}



/* ==== FUN_100113c4 @ 100113c4 ==== 
 * signature: undefined4 __fastcall FUN_100113c4(undefined4 param_1, undefined4 param_2)
 * body: 100113c4-100113cf
 */

undefined4 __fastcall FUN_100113c4(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  undefined1 uVar2;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  uVar2 = (undefined1)((uint)param_2 >> 8);
  return CONCAT31(uVar1 >> 0x10 | (uint3)((uint)(CONCAT31(uVar1,uVar2) << 0x10) >> 8),uVar2);
}



/* ==== FUN_100113d0 @ 100113d0 ==== 
 * signature: undefined4 __fastcall FUN_100113d0(undefined4 param_1, undefined4 param_2)
 * body: 100113d0-100113de
 */

undefined4 __fastcall FUN_100113d0(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 0x10);
  return CONCAT22(CONCAT11((char)param_2,(char)param_2),CONCAT11(uVar1,uVar1));
}



/* ==== FUN_100113e0 @ 100113e0 ==== 
 * signature: uint __fastcall FUN_100113e0(undefined4 param_1, undefined4 param_2)
 * body: 100113e0-100113ee
 */

uint __fastcall FUN_100113e0(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 8;
}



/* ==== FUN_100113f0 @ 100113f0 ==== 
 * signature: uint __fastcall FUN_100113f0(undefined4 param_1, undefined4 param_2)
 * body: 100113f0-100113fe
 */

uint __fastcall FUN_100113f0(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}



/* ==== FUN_10011400 @ 10011400 ==== 
 * signature: uint __fastcall FUN_10011400(undefined4 param_1, undefined4 param_2)
 * body: 10011400-1001140e
 */

uint __fastcall FUN_10011400(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,(short)((uint)param_2 >> 8)) << 8;
}



/* ==== FUN_10011410 @ 10011410 ==== 
 * signature: undefined4 __fastcall FUN_10011410(undefined4 param_1, int param_2)
 * body: 10011410-1001141e
 */

undefined4 __fastcall FUN_10011410(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)((uint)param_2 >> 0x10));
}



/* ==== FUN_10011420 @ 10011420 ==== 
 * signature: uint __fastcall FUN_10011420(undefined4 param_1, uint param_2)
 * body: 10011420-1001142e
 */

uint __fastcall FUN_10011420(undefined4 param_1,uint param_2)

{
  return param_2 >> 8 | param_2 << 0x18;
}



/* ==== FUN_10011430 @ 10011430 ==== 
 * signature: undefined4 __fastcall FUN_10011430(undefined4 param_1, undefined4 param_2)
 * body: 10011430-1001143e
 */

undefined4 __fastcall FUN_10011430(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((int3)CONCAT31((int3)((uint)param_2 >> 8),(char)((uint)param_2 >> 8)),
                  (char)((uint)param_2 >> 0x10));
}



/* ==== FUN_10011440 @ 10011440 ==== 
 * signature: uint __fastcall FUN_10011440(undefined4 param_1, undefined4 param_2)
 * body: 10011440-1001144e
 */

uint __fastcall FUN_10011440(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 0x10) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 8;
}



/* ==== FUN_10011450 @ 10011450 ==== 
 * signature: undefined2 __fastcall FUN_10011450(undefined4 param_1, undefined1 param_2)
 * body: 10011450-1001145b
 */

undefined2 __fastcall FUN_10011450(undefined4 param_1,undefined1 param_2)

{
  return CONCAT11(param_2,param_2);
}



/* ==== FUN_1001145c @ 1001145c ==== 
 * signature: uint __fastcall FUN_1001145c(undefined4 param_1, uint param_2)
 * body: 1001145c-10011467
 */

uint __fastcall FUN_1001145c(undefined4 param_1,uint param_2)

{
  return CONCAT22((short)(param_2 >> 0x10),(short)(param_2 >> 8));
}



/* ==== FUN_10011468 @ 10011468 ==== 
 * signature: undefined4 __fastcall FUN_10011468(undefined4 param_1, undefined4 param_2)
 * body: 10011468-10011473
 */

undefined4 __fastcall FUN_10011468(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ==== FUN_10011474 @ 10011474 ==== 
 * signature: uint __fastcall FUN_10011474(undefined4 param_1, uint param_2)
 * body: 10011474-1001147f
 */

uint __fastcall FUN_10011474(undefined4 param_1,uint param_2)

{
  return CONCAT31((int3)(param_2 >> 8),(char)(param_2 >> 8));
}



/* ==== FUN_10011480 @ 10011480 ==== 
 * signature: undefined4 __fastcall FUN_10011480(undefined4 param_1, undefined4 param_2)
 * body: 10011480-1001148b
 */

undefined4 __fastcall FUN_10011480(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return CONCAT31(uVar1 >> 8 |
                  (uint3)((uint)(CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18) >> 8),
                  (char)((uint)param_2 >> 0x10));
}



/* ==== FUN_1001148c @ 1001148c ==== 
 * signature: uint __fastcall FUN_1001148c(undefined4 param_1, undefined4 param_2)
 * body: 1001148c-10011497
 */

uint __fastcall FUN_1001148c(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}



/* ==== FUN_10011498 @ 10011498 ==== 
 * signature: uint __fastcall FUN_10011498(undefined4 param_1, undefined4 param_2)
 * body: 10011498-100114a3
 */

uint __fastcall FUN_10011498(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x10;
}



/* ==== FUN_100114a4 @ 100114a4 ==== 
 * signature: undefined4 __fastcall FUN_100114a4(undefined4 param_1, undefined4 param_2)
 * body: 100114a4-100114af
 */

undefined4 __fastcall FUN_100114a4(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}



/* ==== FUN_100114b0 @ 100114b0 ==== 
 * signature: undefined1 * __fastcall FUN_100114b0(undefined4 param_1, int param_2)
 * body: 100114b0-10011561
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_100114b0(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  byte extraout_CH;
  undefined1 *puVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  undefined4 extraout_EDX;
  undefined1 *unaff_EBX;
  undefined4 *unaff_EDI;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined1 *puStack_4;
  
  DAT_10014cf4 = DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= DAT_10014cf4) {
    puVar5 = (undefined1 *)(DAT_10014cf4 + 0xf >> 4);
    unaff_EBX = (undefined1 *)(DAT_10014cf0 >> 4);
    if (unaff_EBX != puVar5) {
      unaff_EBX = unaff_EBX + _DAT_10014cf8;
      puVar5 = puVar5 + _DAT_10014cf8;
      do {
        *unaff_EBX = 1;
        unaff_EBX = unaff_EBX + 1;
      } while (unaff_EBX != puVar5);
      puVar5 = puVar5 + -_DAT_10014cf8;
    }
    DAT_10014cf0 = (int)puVar5 << 4;
  }
  do {
    while( true ) {
      uVar3 = (*DAT_10015110)();
      uVar4 = (*(code *)(&PTR_FUN_10014d00)[uVar3 & 0xff])();
      *unaff_EDI = uVar4;
      puVar7 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
      *puVar7 = unaff_EBX;
      puVar7 = (undefined4 *)((int)puVar7 + DAT_10014b50);
      puStack_4 = (undefined1 *)0x1001153c;
      uVar8 = (*(code *)(&PTR_FUN_10014d00)[extraout_CH])();
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      *puVar7 = (undefined1 *)uVar8;
      puVar7 = (undefined4 *)((int)puVar7 + DAT_10014b50);
      *puVar7 = unaff_EBX;
      unaff_EDI = (undefined4 *)((int)puVar7 - _DAT_10014b5c);
      DAT_10014b58 = DAT_10014b58 - 1;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001155c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar5 = (undefined1 *)(*_DAT_10015120)();
        return puVar5;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      uVar6 = extraout_ECX;
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          puStack_4 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puStack_4 = 0;
        }
        return puStack_4;
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar6 = extraout_ECX_00;
          uVar4 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = (undefined1 *)uVar8;
          if (uVar1 != 0xffff) {
            puVar5 = (undefined1 *)FUN_1000e7b0(uVar6,uVar4);
            return puVar5;
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar2[1];
        DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b58 = DAT_10014b64;
    DAT_10014b54 = DAT_10014b54 + -1;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (undefined1 *)(*_DAT_10015120)();
      return puVar5;
    }
  } while( true );
}



/* ==== thunk_FUN_10011570 @ 10011562 ==== 
 * signature: undefined1 * __fastcall thunk_FUN_10011570(undefined4 param_1, undefined4 param_2)
 * body: 10011562-10011563
 * thunk to: FUN_10011570
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall thunk_FUN_10011570(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  byte extraout_CH;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  undefined4 *puVar6;
  undefined4 *unaff_EDI;
  undefined8 uVar7;
  undefined1 *unaff_retaddr;
  
  do {
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          param_1 = extraout_ECX_00;
          param_2 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar5 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
            return puVar5;
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar2[1];
        DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b58 = DAT_10014b64;
    DAT_10014b54 = DAT_10014b54 + -1;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (undefined1 *)(*_DAT_10015120)();
      return puVar5;
    }
    while( true ) {
      uVar3 = (*DAT_10015110)();
      uVar4 = (*(code *)(&PTR_FUN_10014d00)[uVar3 & 0xff])();
      *unaff_EDI = uVar4;
      puVar6 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
      *puVar6 = unaff_EBX;
      puVar6 = (undefined4 *)((int)puVar6 + DAT_10014b50);
      uVar7 = (*(code *)(&PTR_FUN_10014d00)[extraout_CH])();
      param_2 = (undefined4)((ulonglong)uVar7 >> 0x20);
      *puVar6 = (int)uVar7;
      puVar6 = (undefined4 *)((int)puVar6 + DAT_10014b50);
      *puVar6 = unaff_EBX;
      unaff_EDI = (undefined4 *)((int)puVar6 - _DAT_10014b5c);
      DAT_10014b58 = DAT_10014b58 - 1;
      param_1 = extraout_ECX;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001155c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar5 = (undefined1 *)(*_DAT_10015120)();
        return puVar5;
      }
    }
  } while( true );
}



/* ==== FUN_10011564 @ 10011564 ==== 
 * signature: undefined1 * __fastcall FUN_10011564(undefined4 param_1, undefined4 param_2)
 * body: 10011564-1001156f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_10011564(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  byte extraout_CH;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  undefined4 *puVar6;
  undefined4 *unaff_EDI;
  undefined8 uVar7;
  undefined1 *unaff_retaddr;
  
  do {
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          param_1 = extraout_ECX_00;
          param_2 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar5 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
            return puVar5;
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar2[1];
        DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b58 = DAT_10014b64;
    DAT_10014b54 = DAT_10014b54 + -1;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (undefined1 *)(*_DAT_10015120)();
      return puVar5;
    }
    while( true ) {
      uVar3 = (*DAT_10015110)();
      uVar4 = (*(code *)(&PTR_FUN_10014d00)[uVar3 & 0xff])();
      *unaff_EDI = uVar4;
      puVar6 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
      *puVar6 = unaff_EBX;
      puVar6 = (undefined4 *)((int)puVar6 + DAT_10014b50);
      uVar7 = (*(code *)(&PTR_FUN_10014d00)[extraout_CH])();
      param_2 = (undefined4)((ulonglong)uVar7 >> 0x20);
      *puVar6 = (int)uVar7;
      puVar6 = (undefined4 *)((int)puVar6 + DAT_10014b50);
      *puVar6 = unaff_EBX;
      unaff_EDI = (undefined4 *)((int)puVar6 - _DAT_10014b5c);
      DAT_10014b58 = DAT_10014b58 - 1;
      param_1 = extraout_ECX;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001155c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar5 = (undefined1 *)(*_DAT_10015120)();
        return puVar5;
      }
    }
  } while( true );
}



/* ==== FUN_10011570 @ 10011570 ==== 
 * signature: undefined1 * __fastcall FUN_10011570(undefined4 param_1, undefined4 param_2)
 * body: 10011570-10011599
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_10011570(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  byte extraout_CH;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  undefined4 *puVar6;
  undefined4 *unaff_EDI;
  undefined8 uVar7;
  undefined1 *unaff_retaddr;
  
  do {
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          param_1 = extraout_ECX_00;
          param_2 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar5 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
            return puVar5;
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar2[1];
        DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b58 = DAT_10014b64;
    DAT_10014b54 = DAT_10014b54 + -1;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (undefined1 *)(*_DAT_10015120)();
      return puVar5;
    }
    while( true ) {
      uVar3 = (*DAT_10015110)();
      uVar4 = (*(code *)(&PTR_FUN_10014d00)[uVar3 & 0xff])();
      *unaff_EDI = uVar4;
      puVar6 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
      *puVar6 = unaff_EBX;
      puVar6 = (undefined4 *)((int)puVar6 + DAT_10014b50);
      uVar7 = (*(code *)(&PTR_FUN_10014d00)[extraout_CH])();
      param_2 = (undefined4)((ulonglong)uVar7 >> 0x20);
      *puVar6 = (int)uVar7;
      puVar6 = (undefined4 *)((int)puVar6 + DAT_10014b50);
      *puVar6 = unaff_EBX;
      unaff_EDI = (undefined4 *)((int)puVar6 - _DAT_10014b5c);
      DAT_10014b58 = DAT_10014b58 - 1;
      param_1 = extraout_ECX;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001155c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar5 = (undefined1 *)(*_DAT_10015120)();
        return puVar5;
      }
    }
  } while( true );
}



/* ==== FUN_1001159a @ 1001159a ==== 
 * signature: undefined1 * __fastcall FUN_1001159a(undefined4 param_1, undefined4 param_2)
 * body: 1001159a-100115d5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_1001159a(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  byte extraout_CH;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined1 *unaff_retaddr;
  
  do {
    if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
      if ((_DAT_10014b9c & 1) == 0) {
        unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *unaff_retaddr = 0;
      }
      return unaff_retaddr;
    }
    do {
      puVar2 = DAT_10014b90;
      uVar1 = *DAT_10014b90;
      if (uVar1 < 0xfffd) {
        (*DAT_10014b8c)();
        param_1 = extraout_ECX_00;
        param_2 = extraout_EDX;
      }
      else if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar5 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
          return puVar5;
        }
        goto FUN_10011ef0;
      }
      DAT_10014b50 = (uint)puVar2[1];
      DAT_10014b58 = (uint)puVar2[2];
      _DAT_10014b5c = (uint)puVar2[3];
      _DAT_10014b74 = (uint)puVar2[4];
      _DAT_10014b78 = (uint)puVar2[5];
      DAT_10014b60 = (uint)puVar2[8];
      puVar6 = *(undefined4 **)(puVar2 + 6);
      DAT_10014b90 = puVar2 + 9;
      DAT_10014b64 = DAT_10014b58;
    } while (DAT_10014b60 == 0);
    while( true ) {
      DAT_10014b58 = DAT_10014b64;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar5 = (undefined1 *)(*_DAT_10015120)();
        return puVar5;
      }
      while( true ) {
        uVar3 = (*DAT_10015110)();
        uVar4 = (*(code *)(&PTR_FUN_10014d00)[uVar3 & 0xff])();
        *puVar6 = uVar4;
        puVar6 = (undefined4 *)((int)puVar6 + DAT_10014b50);
        *puVar6 = unaff_EBX;
        puVar6 = (undefined4 *)((int)puVar6 + DAT_10014b50);
        unaff_retaddr = (undefined1 *)0x1001153c;
        uVar7 = (*(code *)(&PTR_FUN_10014d00)[extraout_CH])();
        param_2 = (undefined4)((ulonglong)uVar7 >> 0x20);
        *puVar6 = (int)uVar7;
        puVar6 = (undefined4 *)((int)puVar6 + DAT_10014b50);
        *puVar6 = unaff_EBX;
        puVar6 = (undefined4 *)((int)puVar6 - _DAT_10014b5c);
        DAT_10014b58 = DAT_10014b58 - 1;
        if (DAT_10014b58 == 0) break;
        DAT_10014b54 = DAT_10014b54 + -1;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001155c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          puVar5 = (undefined1 *)(*_DAT_10015120)();
          return puVar5;
        }
      }
      DAT_10014b60 = DAT_10014b60 - 1;
      param_1 = extraout_ECX;
      if (DAT_10014b60 == 0) break;
      puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b78);
    }
  } while( true );
}



/* ==== thunk_FUN_100115e0 @ 100115d6 ==== 
 * signature: undefined1 * __stdcall thunk_FUN_100115e0(void)
 * body: 100115d6-100115d7
 * thunk to: FUN_100115e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * thunk_FUN_100115e0(void)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  byte extraout_CH;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  undefined4 *puVar5;
  ushort *unaff_EDI;
  undefined8 uVar6;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    uVar6 = CONCAT44(extraout_EDX,unaff_retaddr);
    uVar3 = extraout_ECX_00;
    while( true ) {
      unaff_retaddr = (undefined1 *)uVar6;
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b58 = (uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      puVar5 = *(undefined4 **)(unaff_EDI + 6);
      DAT_10014b90 = unaff_EDI + 9;
      DAT_10014b64 = DAT_10014b58;
      if (DAT_10014b60 != 0) {
        while( true ) {
          DAT_10014b58 = DAT_10014b64;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar4 = (undefined1 *)(*_DAT_10015120)();
            return puVar4;
          }
          while( true ) {
            uVar2 = (*DAT_10015110)();
            uVar3 = (*(code *)(&PTR_FUN_10014d00)[uVar2 & 0xff])();
            *puVar5 = uVar3;
            puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
            *puVar5 = unaff_EBX;
            puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
            uVar6 = (*(code *)(&PTR_FUN_10014d00)[extraout_CH])();
            *puVar5 = (int)uVar6;
            puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
            *puVar5 = unaff_EBX;
            puVar5 = (undefined4 *)((int)puVar5 - _DAT_10014b5c);
            DAT_10014b58 = DAT_10014b58 - 1;
            if (DAT_10014b58 == 0) break;
            DAT_10014b54 = DAT_10014b54 + -1;
            if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001155c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar4 = (undefined1 *)(*_DAT_10015120)();
              return puVar4;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
          if (DAT_10014b60 == 0) break;
          puVar5 = (undefined4 *)((int)puVar5 + _DAT_10014b78);
        }
        uVar3 = extraout_ECX;
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
      }
      unaff_retaddr = (undefined1 *)uVar6;
      uVar1 = *DAT_10014b90;
      unaff_EDI = DAT_10014b90;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar4 = (undefined1 *)FUN_1000e7b0(uVar3,(int)((ulonglong)uVar6 >> 0x20));
          return puVar4;
        }
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
    }
  } while( true );
}



/* ==== FUN_100115d8 @ 100115d8 ==== 
 * signature: undefined1 * __stdcall FUN_100115d8(void)
 * body: 100115d8-100115df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_100115d8(void)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  byte extraout_CH;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  undefined4 *puVar5;
  ushort *unaff_EDI;
  undefined8 uVar6;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    uVar6 = CONCAT44(extraout_EDX,unaff_retaddr);
    uVar3 = extraout_ECX_00;
    while( true ) {
      unaff_retaddr = (undefined1 *)uVar6;
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b58 = (uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      puVar5 = *(undefined4 **)(unaff_EDI + 6);
      DAT_10014b90 = unaff_EDI + 9;
      DAT_10014b64 = DAT_10014b58;
      if (DAT_10014b60 != 0) {
        while( true ) {
          DAT_10014b58 = DAT_10014b64;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar4 = (undefined1 *)(*_DAT_10015120)();
            return puVar4;
          }
          while( true ) {
            uVar2 = (*DAT_10015110)();
            uVar3 = (*(code *)(&PTR_FUN_10014d00)[uVar2 & 0xff])();
            *puVar5 = uVar3;
            puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
            *puVar5 = unaff_EBX;
            puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
            uVar6 = (*(code *)(&PTR_FUN_10014d00)[extraout_CH])();
            *puVar5 = (int)uVar6;
            puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
            *puVar5 = unaff_EBX;
            puVar5 = (undefined4 *)((int)puVar5 - _DAT_10014b5c);
            DAT_10014b58 = DAT_10014b58 - 1;
            if (DAT_10014b58 == 0) break;
            DAT_10014b54 = DAT_10014b54 + -1;
            if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001155c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar4 = (undefined1 *)(*_DAT_10015120)();
              return puVar4;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
          if (DAT_10014b60 == 0) break;
          puVar5 = (undefined4 *)((int)puVar5 + _DAT_10014b78);
        }
        uVar3 = extraout_ECX;
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
      }
      unaff_retaddr = (undefined1 *)uVar6;
      uVar1 = *DAT_10014b90;
      unaff_EDI = DAT_10014b90;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar4 = (undefined1 *)FUN_1000e7b0(uVar3,(int)((ulonglong)uVar6 >> 0x20));
          return puVar4;
        }
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
    }
  } while( true );
}



/* ==== FUN_100115e0 @ 100115e0 ==== 
 * signature: undefined1 * __stdcall FUN_100115e0(void)
 * body: 100115e0-10011645
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_100115e0(void)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  byte extraout_CH;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 unaff_EBX;
  undefined4 *puVar5;
  ushort *unaff_EDI;
  undefined8 uVar6;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    uVar6 = CONCAT44(extraout_EDX,unaff_retaddr);
    uVar3 = extraout_ECX_00;
    DAT_10014b90 = unaff_EDI;
    while( true ) {
      unaff_retaddr = (undefined1 *)uVar6;
      DAT_10014b50 = (uint)DAT_10014b90[1];
      DAT_10014b58 = (uint)DAT_10014b90[2];
      _DAT_10014b5c = (uint)DAT_10014b90[3];
      _DAT_10014b74 = (uint)DAT_10014b90[4];
      _DAT_10014b78 = (uint)DAT_10014b90[5];
      DAT_10014b60 = (uint)DAT_10014b90[8];
      puVar5 = *(undefined4 **)(DAT_10014b90 + 6);
      DAT_10014b90 = DAT_10014b90 + 9;
      DAT_10014b64 = DAT_10014b58;
      if (DAT_10014b60 != 0) {
        while( true ) {
          DAT_10014b58 = DAT_10014b64;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar4 = (undefined1 *)(*_DAT_10015120)();
            return puVar4;
          }
          while( true ) {
            uVar2 = (*DAT_10015110)();
            uVar3 = (*(code *)(&PTR_FUN_10014d00)[uVar2 & 0xff])();
            *puVar5 = uVar3;
            puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
            *puVar5 = unaff_EBX;
            puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
            uVar6 = (*(code *)(&PTR_FUN_10014d00)[extraout_CH])();
            *puVar5 = (int)uVar6;
            puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
            *puVar5 = unaff_EBX;
            puVar5 = (undefined4 *)((int)puVar5 - _DAT_10014b5c);
            DAT_10014b58 = DAT_10014b58 - 1;
            if (DAT_10014b58 == 0) break;
            DAT_10014b54 = DAT_10014b54 + -1;
            if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001155c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar4 = (undefined1 *)(*_DAT_10015120)();
              return puVar4;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
          if (DAT_10014b60 == 0) break;
          puVar5 = (undefined4 *)((int)puVar5 + _DAT_10014b78);
        }
        uVar3 = extraout_ECX;
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
      }
      unaff_retaddr = (undefined1 *)uVar6;
      uVar1 = *DAT_10014b90;
      unaff_EDI = DAT_10014b90;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar4 = (undefined1 *)FUN_1000e7b0(uVar3,(int)((ulonglong)uVar6 >> 0x20));
          return puVar4;
        }
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
    }
  } while( true );
}



/* ==== thunk_FUN_10011650 @ 10011646 ==== 
 * signature: undefined1 * __fastcall thunk_FUN_10011650(undefined4 param_1, int param_2)
 * body: 10011646-10011647
 * thunk to: FUN_10011650
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall thunk_FUN_10011650(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  undefined4 extraout_EDX;
  undefined1 *puVar7;
  undefined4 *unaff_EDI;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined1 *puStack_4;
  
  DAT_10014cf4 = DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= DAT_10014cf4) {
    uVar4 = DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar4) {
      puVar7 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar5 = (undefined1 *)(uVar4 + _DAT_10014cf8);
      do {
        *puVar7 = 1;
        puVar7 = puVar7 + 1;
      } while (puVar7 != puVar5);
      uVar4 = (int)puVar5 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar4 << 4;
  }
  do {
    while( true ) {
      uVar3 = (*DAT_10015100)();
      *unaff_EDI = uVar3;
      puVar8 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
      uVar3 = (*DAT_10015100)();
      *puVar8 = uVar3;
      puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
      uVar3 = (*DAT_10015100)();
      *puVar8 = uVar3;
      puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
      puStack_4 = (undefined1 *)0x100116d0;
      uVar9 = (*DAT_10015100)();
      uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
      *puVar8 = (undefined1 *)uVar9;
      unaff_EDI = (undefined4 *)((int)puVar8 - _DAT_10014b5c);
      DAT_10014b58 = DAT_10014b58 - 1;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100116e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar5 = (undefined1 *)(*_DAT_10015120)();
        return puVar5;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      uVar6 = extraout_ECX;
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          puStack_4 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puStack_4 = 0;
        }
        return puStack_4;
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar6 = extraout_ECX_00;
          uVar3 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = (undefined1 *)uVar9;
          if (uVar1 != 0xffff) {
            puVar5 = (undefined1 *)FUN_1000e7b0(uVar6,uVar3);
            return puVar5;
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar2[1];
        DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b58 = DAT_10014b64;
    DAT_10014b54 = DAT_10014b54 + -1;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (undefined1 *)(*_DAT_10015120)();
      return puVar5;
    }
  } while( true );
}



/* ==== FUN_10011648 @ 10011648 ==== 
 * signature: undefined1 * __fastcall FUN_10011648(undefined4 param_1, int param_2)
 * body: 10011648-1001164f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_10011648(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  undefined4 extraout_EDX;
  undefined1 *puVar7;
  undefined4 *unaff_EDI;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined1 *puStack_4;
  
  DAT_10014cf4 = DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= DAT_10014cf4) {
    uVar4 = DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar4) {
      puVar7 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar5 = (undefined1 *)(uVar4 + _DAT_10014cf8);
      do {
        *puVar7 = 1;
        puVar7 = puVar7 + 1;
      } while (puVar7 != puVar5);
      uVar4 = (int)puVar5 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar4 << 4;
  }
  do {
    while( true ) {
      uVar3 = (*DAT_10015100)();
      *unaff_EDI = uVar3;
      puVar8 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
      uVar3 = (*DAT_10015100)();
      *puVar8 = uVar3;
      puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
      uVar3 = (*DAT_10015100)();
      *puVar8 = uVar3;
      puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
      puStack_4 = (undefined1 *)0x100116d0;
      uVar9 = (*DAT_10015100)();
      uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
      *puVar8 = (undefined1 *)uVar9;
      unaff_EDI = (undefined4 *)((int)puVar8 - _DAT_10014b5c);
      DAT_10014b58 = DAT_10014b58 - 1;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100116e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar5 = (undefined1 *)(*_DAT_10015120)();
        return puVar5;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      uVar6 = extraout_ECX;
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          puStack_4 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puStack_4 = 0;
        }
        return puStack_4;
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar6 = extraout_ECX_00;
          uVar3 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = (undefined1 *)uVar9;
          if (uVar1 != 0xffff) {
            puVar5 = (undefined1 *)FUN_1000e7b0(uVar6,uVar3);
            return puVar5;
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar2[1];
        DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b58 = DAT_10014b64;
    DAT_10014b54 = DAT_10014b54 + -1;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (undefined1 *)(*_DAT_10015120)();
      return puVar5;
    }
  } while( true );
}



/* ==== FUN_10011650 @ 10011650 ==== 
 * signature: undefined1 * __fastcall FUN_10011650(undefined4 param_1, int param_2)
 * body: 10011650-100116ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_10011650(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  undefined4 extraout_EDX;
  undefined1 *puVar7;
  undefined4 *unaff_EDI;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined1 *puStack_4;
  
  DAT_10014cf4 = DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= DAT_10014cf4) {
    uVar4 = DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar4) {
      puVar7 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar5 = (undefined1 *)(uVar4 + _DAT_10014cf8);
      do {
        *puVar7 = 1;
        puVar7 = puVar7 + 1;
      } while (puVar7 != puVar5);
      uVar4 = (int)puVar5 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar4 << 4;
  }
  do {
    while( true ) {
      uVar3 = (*DAT_10015100)();
      *unaff_EDI = uVar3;
      puVar8 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
      uVar3 = (*DAT_10015100)();
      *puVar8 = uVar3;
      puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
      uVar3 = (*DAT_10015100)();
      *puVar8 = uVar3;
      puVar8 = (undefined4 *)((int)puVar8 + DAT_10014b50);
      puStack_4 = (undefined1 *)0x100116d0;
      uVar9 = (*DAT_10015100)();
      uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
      *puVar8 = (undefined1 *)uVar9;
      unaff_EDI = (undefined4 *)((int)puVar8 - _DAT_10014b5c);
      DAT_10014b58 = DAT_10014b58 - 1;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100116e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar5 = (undefined1 *)(*_DAT_10015120)();
        return puVar5;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      uVar6 = extraout_ECX;
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          puStack_4 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puStack_4 = 0;
        }
        return puStack_4;
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar6 = extraout_ECX_00;
          uVar3 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = (undefined1 *)uVar9;
          if (uVar1 != 0xffff) {
            puVar5 = (undefined1 *)FUN_1000e7b0(uVar6,uVar3);
            return puVar5;
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar2[1];
        DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b58 = DAT_10014b64;
    DAT_10014b54 = DAT_10014b54 + -1;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (undefined1 *)(*_DAT_10015120)();
      return puVar5;
    }
  } while( true );
}



/* ==== FUN_100116ee @ 100116ee ==== 
 * signature: undefined1 * __fastcall FUN_100116ee(undefined4 param_1, undefined4 param_2)
 * body: 100116ee-10011715
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_100116ee(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *puVar5;
  undefined4 *unaff_EDI;
  undefined8 uVar6;
  undefined1 *unaff_retaddr;
  
  do {
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          param_1 = extraout_ECX_00;
          param_2 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar4 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
            return puVar4;
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar2[1];
        DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b58 = DAT_10014b64;
    DAT_10014b54 = DAT_10014b54 + -1;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar4 = (undefined1 *)(*_DAT_10015120)();
      return puVar4;
    }
    while( true ) {
      uVar3 = (*DAT_10015100)();
      *unaff_EDI = uVar3;
      puVar5 = (undefined4 *)((int)unaff_EDI + DAT_10014b50);
      uVar3 = (*DAT_10015100)();
      *puVar5 = uVar3;
      puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
      uVar3 = (*DAT_10015100)();
      *puVar5 = uVar3;
      puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
      uVar6 = (*DAT_10015100)();
      param_2 = (undefined4)((ulonglong)uVar6 >> 0x20);
      *puVar5 = (int)uVar6;
      unaff_EDI = (undefined4 *)((int)puVar5 - _DAT_10014b5c);
      DAT_10014b58 = DAT_10014b58 - 1;
      param_1 = extraout_ECX;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100116e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar4 = (undefined1 *)(*_DAT_10015120)();
        return puVar4;
      }
    }
  } while( true );
}



/* ==== thunk_FUN_10011720 @ 10011716 ==== 
 * signature: undefined1 * __fastcall thunk_FUN_10011720(undefined4 param_1, undefined4 param_2)
 * body: 10011716-10011717
 * thunk to: FUN_10011720
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall thunk_FUN_10011720(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined1 *unaff_retaddr;
  
  do {
    if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
      if ((_DAT_10014b9c & 1) == 0) {
        unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *unaff_retaddr = 0;
      }
      return unaff_retaddr;
    }
    do {
      puVar2 = DAT_10014b90;
      uVar1 = *DAT_10014b90;
      if (uVar1 < 0xfffd) {
        (*DAT_10014b8c)();
        param_1 = extraout_ECX_00;
        param_2 = extraout_EDX;
      }
      else if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar4 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
          return puVar4;
        }
        goto FUN_10011ef0;
      }
      DAT_10014b50 = (uint)puVar2[1];
      DAT_10014b58 = (uint)puVar2[2];
      _DAT_10014b5c = (uint)puVar2[3];
      _DAT_10014b74 = (uint)puVar2[4];
      _DAT_10014b78 = (uint)puVar2[5];
      DAT_10014b60 = (uint)puVar2[8];
      puVar5 = *(undefined4 **)(puVar2 + 6);
      DAT_10014b90 = puVar2 + 9;
      DAT_10014b64 = DAT_10014b58;
    } while (DAT_10014b60 == 0);
    while( true ) {
      DAT_10014b58 = DAT_10014b64;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar4 = (undefined1 *)(*_DAT_10015120)();
        return puVar4;
      }
      while( true ) {
        uVar3 = (*DAT_10015100)();
        *puVar5 = uVar3;
        puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
        uVar3 = (*DAT_10015100)();
        *puVar5 = uVar3;
        puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
        uVar3 = (*DAT_10015100)();
        *puVar5 = uVar3;
        puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
        unaff_retaddr = (undefined1 *)0x100116d0;
        uVar6 = (*DAT_10015100)();
        param_2 = (undefined4)((ulonglong)uVar6 >> 0x20);
        *puVar5 = (int)uVar6;
        puVar5 = (undefined4 *)((int)puVar5 - _DAT_10014b5c);
        DAT_10014b58 = DAT_10014b58 - 1;
        if (DAT_10014b58 == 0) break;
        DAT_10014b54 = DAT_10014b54 + -1;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100116e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          puVar4 = (undefined1 *)(*_DAT_10015120)();
          return puVar4;
        }
      }
      DAT_10014b60 = DAT_10014b60 - 1;
      param_1 = extraout_ECX;
      if (DAT_10014b60 == 0) break;
      puVar5 = (undefined4 *)((int)puVar5 + _DAT_10014b78);
    }
  } while( true );
}



/* ==== FUN_10011718 @ 10011718 ==== 
 * signature: undefined1 * __fastcall FUN_10011718(undefined4 param_1, undefined4 param_2)
 * body: 10011718-1001171f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_10011718(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined1 *unaff_retaddr;
  
  do {
    if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
      if ((_DAT_10014b9c & 1) == 0) {
        unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *unaff_retaddr = 0;
      }
      return unaff_retaddr;
    }
    do {
      puVar2 = DAT_10014b90;
      uVar1 = *DAT_10014b90;
      if (uVar1 < 0xfffd) {
        (*DAT_10014b8c)();
        param_1 = extraout_ECX_00;
        param_2 = extraout_EDX;
      }
      else if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar4 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
          return puVar4;
        }
        goto FUN_10011ef0;
      }
      DAT_10014b50 = (uint)puVar2[1];
      DAT_10014b58 = (uint)puVar2[2];
      _DAT_10014b5c = (uint)puVar2[3];
      _DAT_10014b74 = (uint)puVar2[4];
      _DAT_10014b78 = (uint)puVar2[5];
      DAT_10014b60 = (uint)puVar2[8];
      puVar5 = *(undefined4 **)(puVar2 + 6);
      DAT_10014b90 = puVar2 + 9;
      DAT_10014b64 = DAT_10014b58;
    } while (DAT_10014b60 == 0);
    while( true ) {
      DAT_10014b58 = DAT_10014b64;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar4 = (undefined1 *)(*_DAT_10015120)();
        return puVar4;
      }
      while( true ) {
        uVar3 = (*DAT_10015100)();
        *puVar5 = uVar3;
        puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
        uVar3 = (*DAT_10015100)();
        *puVar5 = uVar3;
        puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
        uVar3 = (*DAT_10015100)();
        *puVar5 = uVar3;
        puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
        unaff_retaddr = (undefined1 *)0x100116d0;
        uVar6 = (*DAT_10015100)();
        param_2 = (undefined4)((ulonglong)uVar6 >> 0x20);
        *puVar5 = (int)uVar6;
        puVar5 = (undefined4 *)((int)puVar5 - _DAT_10014b5c);
        DAT_10014b58 = DAT_10014b58 - 1;
        if (DAT_10014b58 == 0) break;
        DAT_10014b54 = DAT_10014b54 + -1;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100116e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          puVar4 = (undefined1 *)(*_DAT_10015120)();
          return puVar4;
        }
      }
      DAT_10014b60 = DAT_10014b60 - 1;
      param_1 = extraout_ECX;
      if (DAT_10014b60 == 0) break;
      puVar5 = (undefined4 *)((int)puVar5 + _DAT_10014b78);
    }
  } while( true );
}



/* ==== FUN_10011720 @ 10011720 ==== 
 * signature: undefined1 * __fastcall FUN_10011720(undefined4 param_1, undefined4 param_2)
 * body: 10011720-10011755
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_10011720(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined1 *unaff_retaddr;
  
  do {
    if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
      if ((_DAT_10014b9c & 1) == 0) {
        unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *unaff_retaddr = 0;
      }
      return unaff_retaddr;
    }
    do {
      puVar2 = DAT_10014b90;
      uVar1 = *DAT_10014b90;
      if (uVar1 < 0xfffd) {
        (*DAT_10014b8c)();
        param_1 = extraout_ECX_00;
        param_2 = extraout_EDX;
      }
      else if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar4 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
          return puVar4;
        }
        goto FUN_10011ef0;
      }
      DAT_10014b50 = (uint)puVar2[1];
      DAT_10014b58 = (uint)puVar2[2];
      _DAT_10014b5c = (uint)puVar2[3];
      _DAT_10014b74 = (uint)puVar2[4];
      _DAT_10014b78 = (uint)puVar2[5];
      DAT_10014b60 = (uint)puVar2[8];
      puVar5 = *(undefined4 **)(puVar2 + 6);
      DAT_10014b90 = puVar2 + 9;
      DAT_10014b64 = DAT_10014b58;
    } while (DAT_10014b60 == 0);
    while( true ) {
      DAT_10014b58 = DAT_10014b64;
      DAT_10014b54 = DAT_10014b54 + -1;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar4 = (undefined1 *)(*_DAT_10015120)();
        return puVar4;
      }
      while( true ) {
        uVar3 = (*DAT_10015100)();
        *puVar5 = uVar3;
        puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
        uVar3 = (*DAT_10015100)();
        *puVar5 = uVar3;
        puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
        uVar3 = (*DAT_10015100)();
        *puVar5 = uVar3;
        puVar5 = (undefined4 *)((int)puVar5 + DAT_10014b50);
        unaff_retaddr = (undefined1 *)0x100116d0;
        uVar6 = (*DAT_10015100)();
        param_2 = (undefined4)((ulonglong)uVar6 >> 0x20);
        *puVar5 = (int)uVar6;
        puVar5 = (undefined4 *)((int)puVar5 - _DAT_10014b5c);
        DAT_10014b58 = DAT_10014b58 - 1;
        if (DAT_10014b58 == 0) break;
        DAT_10014b54 = DAT_10014b54 + -1;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100116e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          puVar4 = (undefined1 *)(*_DAT_10015120)();
          return puVar4;
        }
      }
      DAT_10014b60 = DAT_10014b60 - 1;
      param_1 = extraout_ECX;
      if (DAT_10014b60 == 0) break;
      puVar5 = (undefined4 *)((int)puVar5 + _DAT_10014b78);
    }
  } while( true );
}



/* ==== thunk_FUN_10011760 @ 10011756 ==== 
 * signature: undefined1 * __stdcall thunk_FUN_10011760(void)
 * body: 10011756-10011757
 * thunk to: FUN_10011760
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * thunk_FUN_10011760(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *puVar4;
  ushort *unaff_EDI;
  undefined8 uVar5;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    uVar5 = CONCAT44(extraout_EDX,unaff_retaddr);
    uVar2 = extraout_ECX_00;
    while( true ) {
      unaff_retaddr = (undefined1 *)uVar5;
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b58 = (uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      puVar4 = *(undefined4 **)(unaff_EDI + 6);
      DAT_10014b90 = unaff_EDI + 9;
      DAT_10014b64 = DAT_10014b58;
      if (DAT_10014b60 != 0) {
        while( true ) {
          DAT_10014b58 = DAT_10014b64;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar3 = (undefined1 *)(*_DAT_10015120)();
            return puVar3;
          }
          while( true ) {
            uVar2 = (*DAT_10015100)();
            *puVar4 = uVar2;
            puVar4 = (undefined4 *)((int)puVar4 + DAT_10014b50);
            uVar2 = (*DAT_10015100)();
            *puVar4 = uVar2;
            puVar4 = (undefined4 *)((int)puVar4 + DAT_10014b50);
            uVar2 = (*DAT_10015100)();
            *puVar4 = uVar2;
            puVar4 = (undefined4 *)((int)puVar4 + DAT_10014b50);
            uVar5 = (*DAT_10015100)();
            *puVar4 = (int)uVar5;
            puVar4 = (undefined4 *)((int)puVar4 - _DAT_10014b5c);
            DAT_10014b58 = DAT_10014b58 - 1;
            if (DAT_10014b58 == 0) break;
            DAT_10014b54 = DAT_10014b54 + -1;
            if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100116e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar3 = (undefined1 *)(*_DAT_10015120)();
              return puVar3;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
          if (DAT_10014b60 == 0) break;
          puVar4 = (undefined4 *)((int)puVar4 + _DAT_10014b78);
        }
        uVar2 = extraout_ECX;
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
      }
      unaff_retaddr = (undefined1 *)uVar5;
      uVar1 = *DAT_10014b90;
      unaff_EDI = DAT_10014b90;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar3 = (undefined1 *)FUN_1000e7b0(uVar2,(int)((ulonglong)uVar5 >> 0x20));
          return puVar3;
        }
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
    }
  } while( true );
}



/* ==== FUN_10011758 @ 10011758 ==== 
 * signature: undefined1 * __stdcall FUN_10011758(void)
 * body: 10011758-1001175f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_10011758(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *puVar4;
  ushort *unaff_EDI;
  undefined8 uVar5;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    uVar5 = CONCAT44(extraout_EDX,unaff_retaddr);
    uVar2 = extraout_ECX_00;
    while( true ) {
      unaff_retaddr = (undefined1 *)uVar5;
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b58 = (uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      puVar4 = *(undefined4 **)(unaff_EDI + 6);
      DAT_10014b90 = unaff_EDI + 9;
      DAT_10014b64 = DAT_10014b58;
      if (DAT_10014b60 != 0) {
        while( true ) {
          DAT_10014b58 = DAT_10014b64;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar3 = (undefined1 *)(*_DAT_10015120)();
            return puVar3;
          }
          while( true ) {
            uVar2 = (*DAT_10015100)();
            *puVar4 = uVar2;
            puVar4 = (undefined4 *)((int)puVar4 + DAT_10014b50);
            uVar2 = (*DAT_10015100)();
            *puVar4 = uVar2;
            puVar4 = (undefined4 *)((int)puVar4 + DAT_10014b50);
            uVar2 = (*DAT_10015100)();
            *puVar4 = uVar2;
            puVar4 = (undefined4 *)((int)puVar4 + DAT_10014b50);
            uVar5 = (*DAT_10015100)();
            *puVar4 = (int)uVar5;
            puVar4 = (undefined4 *)((int)puVar4 - _DAT_10014b5c);
            DAT_10014b58 = DAT_10014b58 - 1;
            if (DAT_10014b58 == 0) break;
            DAT_10014b54 = DAT_10014b54 + -1;
            if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100116e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar3 = (undefined1 *)(*_DAT_10015120)();
              return puVar3;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
          if (DAT_10014b60 == 0) break;
          puVar4 = (undefined4 *)((int)puVar4 + _DAT_10014b78);
        }
        uVar2 = extraout_ECX;
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
      }
      unaff_retaddr = (undefined1 *)uVar5;
      uVar1 = *DAT_10014b90;
      unaff_EDI = DAT_10014b90;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar3 = (undefined1 *)FUN_1000e7b0(uVar2,(int)((ulonglong)uVar5 >> 0x20));
          return puVar3;
        }
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
    }
  } while( true );
}



/* ==== FUN_10011760 @ 10011760 ==== 
 * signature: undefined1 * __stdcall FUN_10011760(void)
 * body: 10011760-100117c5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_10011760(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *puVar4;
  ushort *unaff_EDI;
  undefined8 uVar5;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    uVar5 = CONCAT44(extraout_EDX,unaff_retaddr);
    uVar2 = extraout_ECX_00;
    DAT_10014b90 = unaff_EDI;
    while( true ) {
      unaff_retaddr = (undefined1 *)uVar5;
      DAT_10014b50 = (uint)DAT_10014b90[1];
      DAT_10014b58 = (uint)DAT_10014b90[2];
      _DAT_10014b5c = (uint)DAT_10014b90[3];
      _DAT_10014b74 = (uint)DAT_10014b90[4];
      _DAT_10014b78 = (uint)DAT_10014b90[5];
      DAT_10014b60 = (uint)DAT_10014b90[8];
      puVar4 = *(undefined4 **)(DAT_10014b90 + 6);
      DAT_10014b90 = DAT_10014b90 + 9;
      DAT_10014b64 = DAT_10014b58;
      if (DAT_10014b60 != 0) {
        while( true ) {
          DAT_10014b58 = DAT_10014b64;
          DAT_10014b54 = DAT_10014b54 + -1;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x10011710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar3 = (undefined1 *)(*_DAT_10015120)();
            return puVar3;
          }
          while( true ) {
            uVar2 = (*DAT_10015100)();
            *puVar4 = uVar2;
            puVar4 = (undefined4 *)((int)puVar4 + DAT_10014b50);
            uVar2 = (*DAT_10015100)();
            *puVar4 = uVar2;
            puVar4 = (undefined4 *)((int)puVar4 + DAT_10014b50);
            uVar2 = (*DAT_10015100)();
            *puVar4 = uVar2;
            puVar4 = (undefined4 *)((int)puVar4 + DAT_10014b50);
            uVar5 = (*DAT_10015100)();
            *puVar4 = (int)uVar5;
            puVar4 = (undefined4 *)((int)puVar4 - _DAT_10014b5c);
            DAT_10014b58 = DAT_10014b58 - 1;
            if (DAT_10014b58 == 0) break;
            DAT_10014b54 = DAT_10014b54 + -1;
            if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100116e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar3 = (undefined1 *)(*_DAT_10015120)();
              return puVar3;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
          if (DAT_10014b60 == 0) break;
          puVar4 = (undefined4 *)((int)puVar4 + _DAT_10014b78);
        }
        uVar2 = extraout_ECX;
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
      }
      unaff_retaddr = (undefined1 *)uVar5;
      uVar1 = *DAT_10014b90;
      unaff_EDI = DAT_10014b90;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar3 = (undefined1 *)FUN_1000e7b0(uVar2,(int)((ulonglong)uVar5 >> 0x20));
          return puVar3;
        }
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
    }
  } while( true );
}



/* ==== thunk_FUN_100117d0 @ 100117c6 ==== 
 * signature: undefined1 * __fastcall thunk_FUN_100117d0(undefined4 param_1, uint param_2)
 * body: 100117c6-100117c7
 * thunk to: FUN_100117d0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall thunk_FUN_100117d0(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint extraout_ECX;
  uint extraout_EDX;
  undefined1 *unaff_retaddr;
  
  DAT_10014cf4 = DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= DAT_10014cf4) {
    uVar4 = DAT_10014cf4 >> 4;
    if (DAT_10014cf0 >> 4 < uVar4) {
      puVar3 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar5 = (undefined1 *)(uVar4 + _DAT_10014cf8);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      } while (puVar3 != puVar5);
      uVar4 = (int)puVar5 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar4 << 4;
  }
  do {
    while( true ) {
      uVar4 = DAT_10014b58;
      if (param_2 < DAT_10014b58) {
        uVar4 = param_2;
      }
      DAT_10014b58 = DAT_10014b58 - uVar4;
      if (DAT_10014b58 == 0) break;
      param_2 = param_2 - uVar4;
      if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001182f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (undefined1 *)(*_DAT_10015120)();
        return puVar3;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar4 = extraout_ECX;
          param_2 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar3 = (undefined1 *)FUN_1000e7b0(uVar4,param_2);
            return puVar3;
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar2[1];
        DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    DAT_10014b58 = DAT_10014b64;
    param_2 = param_2 - uVar4;
    if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001185c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar3 = (undefined1 *)(*_DAT_10015120)();
      return puVar3;
    }
  } while( true );
}



/* ==== FUN_100117c8 @ 100117c8 ==== 
 * signature: undefined1 * __fastcall FUN_100117c8(undefined4 param_1, uint param_2)
 * body: 100117c8-100117cf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_100117c8(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint extraout_ECX;
  uint extraout_EDX;
  undefined1 *unaff_retaddr;
  
  DAT_10014cf4 = DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= DAT_10014cf4) {
    uVar4 = DAT_10014cf4 >> 4;
    if (DAT_10014cf0 >> 4 < uVar4) {
      puVar3 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar5 = (undefined1 *)(uVar4 + _DAT_10014cf8);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      } while (puVar3 != puVar5);
      uVar4 = (int)puVar5 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar4 << 4;
  }
  do {
    while( true ) {
      uVar4 = DAT_10014b58;
      if (param_2 < DAT_10014b58) {
        uVar4 = param_2;
      }
      DAT_10014b58 = DAT_10014b58 - uVar4;
      if (DAT_10014b58 == 0) break;
      param_2 = param_2 - uVar4;
      if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001182f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (undefined1 *)(*_DAT_10015120)();
        return puVar3;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar4 = extraout_ECX;
          param_2 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar3 = (undefined1 *)FUN_1000e7b0(uVar4,param_2);
            return puVar3;
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar2[1];
        DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    DAT_10014b58 = DAT_10014b64;
    param_2 = param_2 - uVar4;
    if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001185c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar3 = (undefined1 *)(*_DAT_10015120)();
      return puVar3;
    }
  } while( true );
}



/* ==== FUN_100117d0 @ 100117d0 ==== 
 * signature: undefined1 * __fastcall FUN_100117d0(undefined4 param_1, uint param_2)
 * body: 100117d0-10011834
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_100117d0(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint extraout_ECX;
  uint extraout_EDX;
  undefined1 *unaff_retaddr;
  
  DAT_10014cf4 = DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= DAT_10014cf4) {
    uVar4 = DAT_10014cf4 >> 4;
    if (DAT_10014cf0 >> 4 < uVar4) {
      puVar3 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar5 = (undefined1 *)(uVar4 + _DAT_10014cf8);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      } while (puVar3 != puVar5);
      uVar4 = (int)puVar5 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar4 << 4;
  }
  do {
    while( true ) {
      uVar4 = DAT_10014b58;
      if (param_2 < DAT_10014b58) {
        uVar4 = param_2;
      }
      DAT_10014b58 = DAT_10014b58 - uVar4;
      if (DAT_10014b58 == 0) break;
      param_2 = param_2 - uVar4;
      if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001182f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (undefined1 *)(*_DAT_10015120)();
        return puVar3;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar4 = extraout_ECX;
          param_2 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar3 = (undefined1 *)FUN_1000e7b0(uVar4,param_2);
            return puVar3;
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar2[1];
        DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    DAT_10014b58 = DAT_10014b64;
    param_2 = param_2 - uVar4;
    if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001185c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar3 = (undefined1 *)(*_DAT_10015120)();
      return puVar3;
    }
  } while( true );
}



/* ==== thunk_FUN_10011840 @ 10011835 ==== 
 * signature: undefined1 * __fastcall thunk_FUN_10011840(uint param_1, uint param_2)
 * body: 10011835-10011836
 * thunk to: FUN_10011840
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall thunk_FUN_10011840(uint param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint extraout_ECX;
  uint extraout_EDX;
  undefined1 *unaff_retaddr;
  
  do {
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          param_1 = extraout_ECX;
          param_2 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar3 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
            return puVar3;
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar2[1];
        DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    DAT_10014b58 = DAT_10014b64;
    param_2 = param_2 - param_1;
    if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001185c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar3 = (undefined1 *)(*_DAT_10015120)();
      return puVar3;
    }
    while( true ) {
      param_1 = DAT_10014b58;
      if (param_2 < DAT_10014b58) {
        param_1 = param_2;
      }
      DAT_10014b58 = DAT_10014b58 - param_1;
      if (DAT_10014b58 == 0) break;
      param_2 = param_2 - param_1;
      if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001182f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (undefined1 *)(*_DAT_10015120)();
        return puVar3;
      }
    }
  } while( true );
}



/* ==== FUN_10011837 @ 10011837 ==== 
 * signature: undefined1 * __fastcall FUN_10011837(uint param_1, uint param_2)
 * body: 10011837-1001183f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_10011837(uint param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint extraout_ECX;
  uint extraout_EDX;
  undefined1 *unaff_retaddr;
  
  do {
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          param_1 = extraout_ECX;
          param_2 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar3 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
            return puVar3;
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar2[1];
        DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    DAT_10014b58 = DAT_10014b64;
    param_2 = param_2 - param_1;
    if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001185c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar3 = (undefined1 *)(*_DAT_10015120)();
      return puVar3;
    }
    while( true ) {
      param_1 = DAT_10014b58;
      if (param_2 < DAT_10014b58) {
        param_1 = param_2;
      }
      DAT_10014b58 = DAT_10014b58 - param_1;
      if (DAT_10014b58 == 0) break;
      param_2 = param_2 - param_1;
      if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001182f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (undefined1 *)(*_DAT_10015120)();
        return puVar3;
      }
    }
  } while( true );
}



/* ==== FUN_10011840 @ 10011840 ==== 
 * signature: undefined1 * __fastcall FUN_10011840(uint param_1, uint param_2)
 * body: 10011840-10011861
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_10011840(uint param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint extraout_ECX;
  uint extraout_EDX;
  undefined1 *unaff_retaddr;
  
  do {
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          param_1 = extraout_ECX;
          param_2 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar3 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
            return puVar3;
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar2[1];
        DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        DAT_10014b90 = puVar2 + 9;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    DAT_10014b58 = DAT_10014b64;
    param_2 = param_2 - param_1;
    if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001185c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar3 = (undefined1 *)(*_DAT_10015120)();
      return puVar3;
    }
    while( true ) {
      param_1 = DAT_10014b58;
      if (param_2 < DAT_10014b58) {
        param_1 = param_2;
      }
      DAT_10014b58 = DAT_10014b58 - param_1;
      if (DAT_10014b58 == 0) break;
      param_2 = param_2 - param_1;
      if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001182f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (undefined1 *)(*_DAT_10015120)();
        return puVar3;
      }
    }
  } while( true );
}



/* ==== thunk_FUN_10011870 @ 10011862 ==== 
 * signature: undefined1 * __fastcall thunk_FUN_10011870(uint param_1, uint param_2)
 * body: 10011862-10011863
 * thunk to: FUN_10011870
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall thunk_FUN_10011870(uint param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint extraout_ECX;
  uint extraout_EDX;
  undefined1 *unaff_retaddr;
  
  do {
    if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
      if ((_DAT_10014b9c & 1) == 0) {
        unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *unaff_retaddr = 0;
      }
      return unaff_retaddr;
    }
    do {
      puVar2 = DAT_10014b90;
      uVar1 = *DAT_10014b90;
      if (uVar1 < 0xfffd) {
        (*DAT_10014b8c)();
        param_1 = extraout_ECX;
        param_2 = extraout_EDX;
      }
      else if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar3 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
          return puVar3;
        }
        goto FUN_10011ef0;
      }
      DAT_10014b50 = (uint)puVar2[1];
      DAT_10014b64 = (uint)puVar2[2];
      _DAT_10014b5c = (uint)puVar2[3];
      _DAT_10014b74 = (uint)puVar2[4];
      _DAT_10014b78 = (uint)puVar2[5];
      DAT_10014b60 = (uint)puVar2[8];
      DAT_10014b90 = puVar2 + 9;
      DAT_10014b58 = DAT_10014b64;
    } while (DAT_10014b60 == 0);
    do {
      param_2 = param_2 - param_1;
      DAT_10014b58 = DAT_10014b64;
      if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001185c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (undefined1 *)(*_DAT_10015120)();
        return puVar3;
      }
      while( true ) {
        param_1 = DAT_10014b58;
        if (param_2 < DAT_10014b58) {
          param_1 = param_2;
        }
        DAT_10014b58 = DAT_10014b58 - param_1;
        if (DAT_10014b58 == 0) break;
        param_2 = param_2 - param_1;
        if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001182f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          puVar3 = (undefined1 *)(*_DAT_10015120)();
          return puVar3;
        }
      }
      DAT_10014b60 = DAT_10014b60 - 1;
    } while (DAT_10014b60 != 0);
  } while( true );
}



/* ==== FUN_10011864 @ 10011864 ==== 
 * signature: undefined1 * __fastcall FUN_10011864(uint param_1, uint param_2)
 * body: 10011864-1001186f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_10011864(uint param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint extraout_ECX;
  uint extraout_EDX;
  undefined1 *unaff_retaddr;
  
  do {
    if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
      if ((_DAT_10014b9c & 1) == 0) {
        unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *unaff_retaddr = 0;
      }
      return unaff_retaddr;
    }
    do {
      puVar2 = DAT_10014b90;
      uVar1 = *DAT_10014b90;
      if (uVar1 < 0xfffd) {
        (*DAT_10014b8c)();
        param_1 = extraout_ECX;
        param_2 = extraout_EDX;
      }
      else if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar3 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
          return puVar3;
        }
        goto FUN_10011ef0;
      }
      DAT_10014b50 = (uint)puVar2[1];
      DAT_10014b64 = (uint)puVar2[2];
      _DAT_10014b5c = (uint)puVar2[3];
      _DAT_10014b74 = (uint)puVar2[4];
      _DAT_10014b78 = (uint)puVar2[5];
      DAT_10014b60 = (uint)puVar2[8];
      DAT_10014b90 = puVar2 + 9;
      DAT_10014b58 = DAT_10014b64;
    } while (DAT_10014b60 == 0);
    do {
      param_2 = param_2 - param_1;
      DAT_10014b58 = DAT_10014b64;
      if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001185c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (undefined1 *)(*_DAT_10015120)();
        return puVar3;
      }
      while( true ) {
        param_1 = DAT_10014b58;
        if (param_2 < DAT_10014b58) {
          param_1 = param_2;
        }
        DAT_10014b58 = DAT_10014b58 - param_1;
        if (DAT_10014b58 == 0) break;
        param_2 = param_2 - param_1;
        if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001182f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          puVar3 = (undefined1 *)(*_DAT_10015120)();
          return puVar3;
        }
      }
      DAT_10014b60 = DAT_10014b60 - 1;
    } while (DAT_10014b60 != 0);
  } while( true );
}



/* ==== FUN_10011870 @ 10011870 ==== 
 * signature: undefined1 * __fastcall FUN_10011870(uint param_1, uint param_2)
 * body: 10011870-100118a5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_10011870(uint param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint extraout_ECX;
  uint extraout_EDX;
  undefined1 *unaff_retaddr;
  
  do {
    if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
      if ((_DAT_10014b9c & 1) == 0) {
        unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *unaff_retaddr = 0;
      }
      return unaff_retaddr;
    }
    do {
      puVar2 = DAT_10014b90;
      uVar1 = *DAT_10014b90;
      if (uVar1 < 0xfffd) {
        (*DAT_10014b8c)();
        param_1 = extraout_ECX;
        param_2 = extraout_EDX;
      }
      else if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar3 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
          return puVar3;
        }
        goto FUN_10011ef0;
      }
      DAT_10014b50 = (uint)puVar2[1];
      DAT_10014b64 = (uint)puVar2[2];
      _DAT_10014b5c = (uint)puVar2[3];
      _DAT_10014b74 = (uint)puVar2[4];
      _DAT_10014b78 = (uint)puVar2[5];
      DAT_10014b60 = (uint)puVar2[8];
      DAT_10014b90 = puVar2 + 9;
      DAT_10014b58 = DAT_10014b64;
    } while (DAT_10014b60 == 0);
    do {
      param_2 = param_2 - param_1;
      DAT_10014b58 = DAT_10014b64;
      if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001185c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (undefined1 *)(*_DAT_10015120)();
        return puVar3;
      }
      while( true ) {
        param_1 = DAT_10014b58;
        if (param_2 < DAT_10014b58) {
          param_1 = param_2;
        }
        DAT_10014b58 = DAT_10014b58 - param_1;
        if (DAT_10014b58 == 0) break;
        param_2 = param_2 - param_1;
        if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x1001182f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          puVar3 = (undefined1 *)(*_DAT_10015120)();
          return puVar3;
        }
      }
      DAT_10014b60 = DAT_10014b60 - 1;
    } while (DAT_10014b60 != 0);
  } while( true );
}



/* ==== thunk_FUN_100118b0 @ 100118a6 ==== 
 * signature: undefined1 * __stdcall thunk_FUN_100118b0(void)
 * body: 100118a6-100118a7
 * thunk to: FUN_100118b0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * thunk_FUN_100118b0(void)

{
  ushort uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *extraout_ECX;
  undefined1 *puVar4;
  undefined1 *extraout_EDX;
  ushort *unaff_EDI;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    puVar2 = extraout_ECX;
    puVar4 = extraout_EDX;
    puVar3 = unaff_retaddr;
    while( true ) {
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b64 = (undefined1 *)(uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      unaff_EDI = unaff_EDI + 9;
      DAT_10014b58 = DAT_10014b64;
      unaff_retaddr = puVar3;
      DAT_10014b90 = unaff_EDI;
      if (DAT_10014b60 != 0) {
        do {
          puVar4 = puVar4 + -(int)puVar2;
          DAT_10014b58 = DAT_10014b64;
          if (puVar4 == (undefined1 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1001185c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar2 = (undefined1 *)(*_DAT_10015120)();
            return puVar2;
          }
          while( true ) {
            puVar2 = DAT_10014b58;
            if (puVar4 < DAT_10014b58) {
              puVar2 = puVar4;
            }
            DAT_10014b58 = DAT_10014b58 + -(int)puVar2;
            if (DAT_10014b58 == (undefined1 *)0x0) break;
            puVar4 = puVar4 + -(int)puVar2;
            if (puVar4 == (undefined1 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1001182f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar2 = (undefined1 *)(*_DAT_10015120)();
              return puVar2;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
        } while (DAT_10014b60 != 0);
        unaff_retaddr = DAT_10014b64;
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
      }
      uVar1 = *unaff_EDI;
      if (uVar1 < 0xfffd) break;
      puVar3 = unaff_retaddr;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar2 = (undefined1 *)FUN_1000e7b0(puVar2,puVar4);
          return puVar2;
        }
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          puVar3 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar3 = 0;
        }
        return puVar3;
      }
    }
  } while( true );
}



/* ==== FUN_100118a8 @ 100118a8 ==== 
 * signature: undefined1 * __stdcall FUN_100118a8(void)
 * body: 100118a8-100118af
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_100118a8(void)

{
  ushort uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *extraout_ECX;
  undefined1 *puVar4;
  undefined1 *extraout_EDX;
  ushort *unaff_EDI;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    puVar2 = extraout_ECX;
    puVar4 = extraout_EDX;
    puVar3 = unaff_retaddr;
    while( true ) {
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b64 = (undefined1 *)(uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      unaff_EDI = unaff_EDI + 9;
      DAT_10014b58 = DAT_10014b64;
      unaff_retaddr = puVar3;
      DAT_10014b90 = unaff_EDI;
      if (DAT_10014b60 != 0) {
        do {
          puVar4 = puVar4 + -(int)puVar2;
          DAT_10014b58 = DAT_10014b64;
          if (puVar4 == (undefined1 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1001185c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar2 = (undefined1 *)(*_DAT_10015120)();
            return puVar2;
          }
          while( true ) {
            puVar2 = DAT_10014b58;
            if (puVar4 < DAT_10014b58) {
              puVar2 = puVar4;
            }
            DAT_10014b58 = DAT_10014b58 + -(int)puVar2;
            if (DAT_10014b58 == (undefined1 *)0x0) break;
            puVar4 = puVar4 + -(int)puVar2;
            if (puVar4 == (undefined1 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1001182f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar2 = (undefined1 *)(*_DAT_10015120)();
              return puVar2;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
        } while (DAT_10014b60 != 0);
        unaff_retaddr = DAT_10014b64;
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
      }
      uVar1 = *unaff_EDI;
      if (uVar1 < 0xfffd) break;
      puVar3 = unaff_retaddr;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar2 = (undefined1 *)FUN_1000e7b0(puVar2,puVar4);
          return puVar2;
        }
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          puVar3 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar3 = 0;
        }
        return puVar3;
      }
    }
  } while( true );
}



/* ==== FUN_100118b0 @ 100118b0 ==== 
 * signature: undefined1 * __stdcall FUN_100118b0(void)
 * body: 100118b0-10011915
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_100118b0(void)

{
  ushort uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *extraout_ECX;
  undefined1 *puVar4;
  undefined1 *extraout_EDX;
  ushort *unaff_EDI;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    puVar2 = extraout_ECX;
    puVar4 = extraout_EDX;
    puVar3 = unaff_retaddr;
    while( true ) {
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b64 = (undefined1 *)(uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      unaff_EDI = unaff_EDI + 9;
      DAT_10014b58 = DAT_10014b64;
      unaff_retaddr = puVar3;
      DAT_10014b90 = unaff_EDI;
      if (DAT_10014b60 != 0) {
        do {
          puVar4 = puVar4 + -(int)puVar2;
          DAT_10014b58 = DAT_10014b64;
          if (puVar4 == (undefined1 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1001185c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar2 = (undefined1 *)(*_DAT_10015120)();
            return puVar2;
          }
          while( true ) {
            puVar2 = DAT_10014b58;
            if (puVar4 < DAT_10014b58) {
              puVar2 = puVar4;
            }
            DAT_10014b58 = DAT_10014b58 + -(int)puVar2;
            if (DAT_10014b58 == (undefined1 *)0x0) break;
            puVar4 = puVar4 + -(int)puVar2;
            if (puVar4 == (undefined1 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x1001182f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar2 = (undefined1 *)(*_DAT_10015120)();
              return puVar2;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
        } while (DAT_10014b60 != 0);
        unaff_retaddr = DAT_10014b64;
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
      }
      uVar1 = *unaff_EDI;
      if (uVar1 < 0xfffd) break;
      puVar3 = unaff_retaddr;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar2 = (undefined1 *)FUN_1000e7b0(puVar2,puVar4);
          return puVar2;
        }
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          puVar3 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *puVar3 = 0;
        }
        return puVar3;
      }
    }
  } while( true );
}



/* ==== thunk_FUN_10011920 @ 10011916 ==== 
 * signature: undefined1 * __fastcall thunk_FUN_10011920(undefined4 param_1, int param_2)
 * body: 10011916-10011917
 * thunk to: FUN_10011920
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall thunk_FUN_10011920(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 in_EAX;
  undefined2 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  undefined4 uVar7;
  uint extraout_EDX;
  undefined1 *puVar8;
  int iVar9;
  undefined4 *unaff_EDI;
  undefined4 *puVar10;
  undefined1 *unaff_retaddr;
  
  DAT_10014cf4 = DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= DAT_10014cf4) {
    uVar4 = DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar4) {
      puVar8 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar5 = (undefined1 *)(uVar4 + _DAT_10014cf8);
      do {
        *puVar8 = 1;
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar5);
      uVar4 = (int)puVar5 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar4 << 4;
  }
  uVar3 = (undefined2)CONCAT31((int3)((uint)in_EAX >> 8),(char)((uint)in_EAX >> 8));
  puVar5 = (undefined1 *)CONCAT22(uVar3,uVar3);
  do {
    while( true ) {
      uVar4 = DAT_10014b58;
      if (DAT_10014b54 < DAT_10014b58) {
        uVar4 = DAT_10014b54;
      }
      iVar9 = DAT_10014b50 + uVar4 * -4;
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *unaff_EDI = puVar5;
        unaff_EDI = unaff_EDI + 1;
      }
      puVar10 = (undefined4 *)((int)unaff_EDI + iVar9);
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = puVar5;
        puVar10 = puVar10 + 1;
      }
      puVar10 = (undefined4 *)((int)puVar10 + iVar9);
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = puVar5;
        puVar10 = puVar10 + 1;
      }
      puVar10 = (undefined4 *)((int)puVar10 + iVar9);
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = puVar5;
        puVar10 = puVar10 + 1;
      }
      unaff_EDI = (undefined4 *)((int)puVar10 - _DAT_10014b74);
      DAT_10014b58 = DAT_10014b58 - uVar4;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 - uVar4;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar5 = (undefined1 *)(*_DAT_10015120)();
        return puVar5;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
      uVar7 = 0;
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar7 = extraout_ECX;
          uVar4 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar5 = (undefined1 *)FUN_1000e7b0(uVar7,uVar4);
            return puVar5;
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar2[1];
        DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        puVar5 = unaff_retaddr;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b54 = DAT_10014b54 - uVar4;
    DAT_10014b58 = DAT_10014b64;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (undefined1 *)(*_DAT_10015120)();
      return puVar5;
    }
  } while( true );
}



/* ==== FUN_10011918 @ 10011918 ==== 
 * signature: undefined1 * __fastcall FUN_10011918(undefined4 param_1, int param_2)
 * body: 10011918-1001191f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_10011918(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 in_EAX;
  undefined2 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  undefined4 uVar7;
  uint extraout_EDX;
  undefined1 *puVar8;
  int iVar9;
  undefined4 *unaff_EDI;
  undefined4 *puVar10;
  undefined1 *unaff_retaddr;
  
  DAT_10014cf4 = DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= DAT_10014cf4) {
    uVar4 = DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar4) {
      puVar8 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar5 = (undefined1 *)(uVar4 + _DAT_10014cf8);
      do {
        *puVar8 = 1;
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar5);
      uVar4 = (int)puVar5 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar4 << 4;
  }
  uVar3 = (undefined2)CONCAT31((int3)((uint)in_EAX >> 8),(char)((uint)in_EAX >> 8));
  puVar5 = (undefined1 *)CONCAT22(uVar3,uVar3);
  do {
    while( true ) {
      uVar4 = DAT_10014b58;
      if (DAT_10014b54 < DAT_10014b58) {
        uVar4 = DAT_10014b54;
      }
      iVar9 = DAT_10014b50 + uVar4 * -4;
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *unaff_EDI = puVar5;
        unaff_EDI = unaff_EDI + 1;
      }
      puVar10 = (undefined4 *)((int)unaff_EDI + iVar9);
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = puVar5;
        puVar10 = puVar10 + 1;
      }
      puVar10 = (undefined4 *)((int)puVar10 + iVar9);
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = puVar5;
        puVar10 = puVar10 + 1;
      }
      puVar10 = (undefined4 *)((int)puVar10 + iVar9);
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = puVar5;
        puVar10 = puVar10 + 1;
      }
      unaff_EDI = (undefined4 *)((int)puVar10 - _DAT_10014b74);
      DAT_10014b58 = DAT_10014b58 - uVar4;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 - uVar4;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar5 = (undefined1 *)(*_DAT_10015120)();
        return puVar5;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
      uVar7 = 0;
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar7 = extraout_ECX;
          uVar4 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar5 = (undefined1 *)FUN_1000e7b0(uVar7,uVar4);
            return puVar5;
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar2[1];
        DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        puVar5 = unaff_retaddr;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b54 = DAT_10014b54 - uVar4;
    DAT_10014b58 = DAT_10014b64;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (undefined1 *)(*_DAT_10015120)();
      return puVar5;
    }
  } while( true );
}



/* ==== FUN_10011920 @ 10011920 ==== 
 * signature: undefined1 * __fastcall FUN_10011920(undefined4 param_1, int param_2)
 * body: 10011920-100119ce
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_10011920(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 in_EAX;
  undefined2 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  undefined4 uVar7;
  uint extraout_EDX;
  undefined1 *puVar8;
  int iVar9;
  undefined4 *unaff_EDI;
  undefined4 *puVar10;
  undefined1 *unaff_retaddr;
  
  DAT_10014cf4 = DAT_10014cf4 + param_2;
  if (DAT_10014cf0 <= DAT_10014cf4) {
    uVar4 = DAT_10014cf4 + 0xf >> 4;
    if (DAT_10014cf0 >> 4 != uVar4) {
      puVar8 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      puVar5 = (undefined1 *)(uVar4 + _DAT_10014cf8);
      do {
        *puVar8 = 1;
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar5);
      uVar4 = (int)puVar5 - _DAT_10014cf8;
    }
    DAT_10014cf0 = uVar4 << 4;
  }
  uVar3 = (undefined2)CONCAT31((int3)((uint)in_EAX >> 8),(char)((uint)in_EAX >> 8));
  puVar5 = (undefined1 *)CONCAT22(uVar3,uVar3);
  do {
    while( true ) {
      uVar4 = DAT_10014b58;
      if (DAT_10014b54 < DAT_10014b58) {
        uVar4 = DAT_10014b54;
      }
      iVar9 = DAT_10014b50 + uVar4 * -4;
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *unaff_EDI = puVar5;
        unaff_EDI = unaff_EDI + 1;
      }
      puVar10 = (undefined4 *)((int)unaff_EDI + iVar9);
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = puVar5;
        puVar10 = puVar10 + 1;
      }
      puVar10 = (undefined4 *)((int)puVar10 + iVar9);
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = puVar5;
        puVar10 = puVar10 + 1;
      }
      puVar10 = (undefined4 *)((int)puVar10 + iVar9);
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = puVar5;
        puVar10 = puVar10 + 1;
      }
      unaff_EDI = (undefined4 *)((int)puVar10 - _DAT_10014b74);
      DAT_10014b58 = DAT_10014b58 - uVar4;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 - uVar4;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar5 = (undefined1 *)(*_DAT_10015120)();
        return puVar5;
      }
    }
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
      uVar7 = 0;
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          uVar7 = extraout_ECX;
          uVar4 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar5 = (undefined1 *)FUN_1000e7b0(uVar7,uVar4);
            return puVar5;
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar2[1];
        DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        puVar5 = unaff_retaddr;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b54 = DAT_10014b54 - uVar4;
    DAT_10014b58 = DAT_10014b64;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar5 = (undefined1 *)(*_DAT_10015120)();
      return puVar5;
    }
  } while( true );
}



/* ==== FUN_100119cf @ 100119cf ==== 
 * signature: undefined1 * __fastcall FUN_100119cf(undefined4 param_1, uint param_2)
 * body: 100119cf-100119f7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_100119cf(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *in_EAX;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  uint extraout_EDX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *unaff_EDI;
  undefined1 *unaff_retaddr;
  
  do {
    DAT_10014b60 = DAT_10014b60 - 1;
    if (DAT_10014b60 == 0) {
      if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
      do {
        puVar2 = DAT_10014b90;
        uVar1 = *DAT_10014b90;
        if (uVar1 < 0xfffd) {
          (*DAT_10014b8c)();
          param_1 = extraout_ECX;
          param_2 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar3 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
            return puVar3;
          }
          goto FUN_10011ef0;
        }
        DAT_10014b50 = (uint)puVar2[1];
        DAT_10014b58 = (uint)puVar2[2];
        _DAT_10014b5c = (uint)puVar2[3];
        _DAT_10014b74 = (uint)puVar2[4];
        _DAT_10014b78 = (uint)puVar2[5];
        DAT_10014b60 = (uint)puVar2[8];
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10014b90 = puVar2 + 9;
        in_EAX = unaff_retaddr;
        DAT_10014b64 = DAT_10014b58;
      } while (DAT_10014b60 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10014b78);
    }
    DAT_10014b54 = DAT_10014b54 - param_2;
    DAT_10014b58 = DAT_10014b64;
    if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar3 = (undefined1 *)(*_DAT_10015120)();
      return puVar3;
    }
    while( true ) {
      param_2 = DAT_10014b58;
      if (DAT_10014b54 < DAT_10014b58) {
        param_2 = DAT_10014b54;
      }
      iVar5 = DAT_10014b50 + param_2 * -4;
      for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *unaff_EDI = in_EAX;
        unaff_EDI = unaff_EDI + 1;
      }
      puVar6 = (undefined4 *)((int)unaff_EDI + iVar5);
      for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = in_EAX;
        puVar6 = puVar6 + 1;
      }
      puVar6 = (undefined4 *)((int)puVar6 + iVar5);
      for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = in_EAX;
        puVar6 = puVar6 + 1;
      }
      puVar6 = (undefined4 *)((int)puVar6 + iVar5);
      for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = in_EAX;
        puVar6 = puVar6 + 1;
      }
      unaff_EDI = (undefined4 *)((int)puVar6 - _DAT_10014b74);
      DAT_10014b58 = DAT_10014b58 - param_2;
      param_1 = 0;
      if (DAT_10014b58 == 0) break;
      DAT_10014b54 = DAT_10014b54 - param_2;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (undefined1 *)(*_DAT_10015120)();
        return puVar3;
      }
    }
  } while( true );
}



/* ==== thunk_FUN_10011a00 @ 100119f8 ==== 
 * signature: undefined1 * __fastcall thunk_FUN_10011a00(undefined4 param_1, uint param_2)
 * body: 100119f8-100119f9
 * thunk to: FUN_10011a00
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall thunk_FUN_10011a00(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  uint extraout_EDX;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *unaff_retaddr;
  
  do {
    if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
      if ((_DAT_10014b9c & 1) == 0) {
        unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *unaff_retaddr = 0;
      }
      return unaff_retaddr;
    }
    do {
      puVar2 = DAT_10014b90;
      uVar1 = *DAT_10014b90;
      if (uVar1 < 0xfffd) {
        (*DAT_10014b8c)();
        param_1 = extraout_ECX;
        param_2 = extraout_EDX;
      }
      else if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar3 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
          return puVar3;
        }
        goto FUN_10011ef0;
      }
      DAT_10014b50 = (uint)puVar2[1];
      DAT_10014b58 = (uint)puVar2[2];
      _DAT_10014b5c = (uint)puVar2[3];
      _DAT_10014b74 = (uint)puVar2[4];
      _DAT_10014b78 = (uint)puVar2[5];
      DAT_10014b60 = (uint)puVar2[8];
      puVar6 = *(undefined4 **)(puVar2 + 6);
      DAT_10014b90 = puVar2 + 9;
      DAT_10014b64 = DAT_10014b58;
    } while (DAT_10014b60 == 0);
    while( true ) {
      DAT_10014b54 = DAT_10014b54 - param_2;
      DAT_10014b58 = DAT_10014b64;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (undefined1 *)(*_DAT_10015120)();
        return puVar3;
      }
      while( true ) {
        param_2 = DAT_10014b58;
        if (DAT_10014b54 < DAT_10014b58) {
          param_2 = DAT_10014b54;
        }
        iVar5 = DAT_10014b50 + param_2 * -4;
        for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = unaff_retaddr;
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined4 *)((int)puVar6 + iVar5);
        for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = unaff_retaddr;
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined4 *)((int)puVar6 + iVar5);
        for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = unaff_retaddr;
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined4 *)((int)puVar6 + iVar5);
        for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = unaff_retaddr;
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined4 *)((int)puVar6 - _DAT_10014b74);
        DAT_10014b58 = DAT_10014b58 - param_2;
        if (DAT_10014b58 == 0) break;
        DAT_10014b54 = DAT_10014b54 - param_2;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          puVar3 = (undefined1 *)(*_DAT_10015120)();
          return puVar3;
        }
      }
      DAT_10014b60 = DAT_10014b60 - 1;
      param_1 = 0;
      if (DAT_10014b60 == 0) break;
      puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b78);
    }
  } while( true );
}



/* ==== FUN_100119fa @ 100119fa ==== 
 * signature: undefined1 * __fastcall FUN_100119fa(undefined4 param_1, uint param_2)
 * body: 100119fa-100119ff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_100119fa(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  uint extraout_EDX;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *unaff_retaddr;
  
  do {
    if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
      if ((_DAT_10014b9c & 1) == 0) {
        unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *unaff_retaddr = 0;
      }
      return unaff_retaddr;
    }
    do {
      puVar2 = DAT_10014b90;
      uVar1 = *DAT_10014b90;
      if (uVar1 < 0xfffd) {
        (*DAT_10014b8c)();
        param_1 = extraout_ECX;
        param_2 = extraout_EDX;
      }
      else if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar3 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
          return puVar3;
        }
        goto FUN_10011ef0;
      }
      DAT_10014b50 = (uint)puVar2[1];
      DAT_10014b58 = (uint)puVar2[2];
      _DAT_10014b5c = (uint)puVar2[3];
      _DAT_10014b74 = (uint)puVar2[4];
      _DAT_10014b78 = (uint)puVar2[5];
      DAT_10014b60 = (uint)puVar2[8];
      puVar6 = *(undefined4 **)(puVar2 + 6);
      DAT_10014b90 = puVar2 + 9;
      DAT_10014b64 = DAT_10014b58;
    } while (DAT_10014b60 == 0);
    while( true ) {
      DAT_10014b54 = DAT_10014b54 - param_2;
      DAT_10014b58 = DAT_10014b64;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (undefined1 *)(*_DAT_10015120)();
        return puVar3;
      }
      while( true ) {
        param_2 = DAT_10014b58;
        if (DAT_10014b54 < DAT_10014b58) {
          param_2 = DAT_10014b54;
        }
        iVar5 = DAT_10014b50 + param_2 * -4;
        for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = unaff_retaddr;
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined4 *)((int)puVar6 + iVar5);
        for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = unaff_retaddr;
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined4 *)((int)puVar6 + iVar5);
        for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = unaff_retaddr;
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined4 *)((int)puVar6 + iVar5);
        for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = unaff_retaddr;
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined4 *)((int)puVar6 - _DAT_10014b74);
        DAT_10014b58 = DAT_10014b58 - param_2;
        if (DAT_10014b58 == 0) break;
        DAT_10014b54 = DAT_10014b54 - param_2;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          puVar3 = (undefined1 *)(*_DAT_10015120)();
          return puVar3;
        }
      }
      DAT_10014b60 = DAT_10014b60 - 1;
      param_1 = 0;
      if (DAT_10014b60 == 0) break;
      puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b78);
    }
  } while( true );
}



/* ==== FUN_10011a00 @ 10011a00 ==== 
 * signature: undefined1 * __fastcall FUN_10011a00(undefined4 param_1, uint param_2)
 * body: 10011a00-10011a35
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_10011a00(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  uint extraout_EDX;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *unaff_retaddr;
  
  do {
    if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
      if ((_DAT_10014b9c & 1) == 0) {
        unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
        *unaff_retaddr = 0;
      }
      return unaff_retaddr;
    }
    do {
      puVar2 = DAT_10014b90;
      uVar1 = *DAT_10014b90;
      if (uVar1 < 0xfffd) {
        (*DAT_10014b8c)();
        param_1 = extraout_ECX;
        param_2 = extraout_EDX;
      }
      else if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar3 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
          return puVar3;
        }
        goto FUN_10011ef0;
      }
      DAT_10014b50 = (uint)puVar2[1];
      DAT_10014b58 = (uint)puVar2[2];
      _DAT_10014b5c = (uint)puVar2[3];
      _DAT_10014b74 = (uint)puVar2[4];
      _DAT_10014b78 = (uint)puVar2[5];
      DAT_10014b60 = (uint)puVar2[8];
      puVar6 = *(undefined4 **)(puVar2 + 6);
      DAT_10014b90 = puVar2 + 9;
      DAT_10014b64 = DAT_10014b58;
    } while (DAT_10014b60 == 0);
    while( true ) {
      DAT_10014b54 = DAT_10014b54 - param_2;
      DAT_10014b58 = DAT_10014b64;
      if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar3 = (undefined1 *)(*_DAT_10015120)();
        return puVar3;
      }
      while( true ) {
        param_2 = DAT_10014b58;
        if (DAT_10014b54 < DAT_10014b58) {
          param_2 = DAT_10014b54;
        }
        iVar5 = DAT_10014b50 + param_2 * -4;
        for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = unaff_retaddr;
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined4 *)((int)puVar6 + iVar5);
        for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = unaff_retaddr;
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined4 *)((int)puVar6 + iVar5);
        for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = unaff_retaddr;
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined4 *)((int)puVar6 + iVar5);
        for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = unaff_retaddr;
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined4 *)((int)puVar6 - _DAT_10014b74);
        DAT_10014b58 = DAT_10014b58 - param_2;
        if (DAT_10014b58 == 0) break;
        DAT_10014b54 = DAT_10014b54 - param_2;
        if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          puVar3 = (undefined1 *)(*_DAT_10015120)();
          return puVar3;
        }
      }
      DAT_10014b60 = DAT_10014b60 - 1;
      param_1 = 0;
      if (DAT_10014b60 == 0) break;
      puVar6 = (undefined4 *)((int)puVar6 + _DAT_10014b78);
    }
  } while( true );
}



/* ==== thunk_FUN_10011a40 @ 10011a36 ==== 
 * signature: undefined1 * __stdcall thunk_FUN_10011a40(void)
 * body: 10011a36-10011a37
 * thunk to: FUN_10011a40
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * thunk_FUN_10011a40(void)

{
  ushort uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  uint extraout_EDX;
  int iVar6;
  undefined4 *puVar7;
  ushort *unaff_EDI;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    uVar5 = extraout_ECX;
    uVar3 = extraout_EDX;
    while( true ) {
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b58 = (uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      puVar7 = *(undefined4 **)(unaff_EDI + 6);
      DAT_10014b90 = unaff_EDI + 9;
      DAT_10014b64 = DAT_10014b58;
      if (DAT_10014b60 != 0) {
        while( true ) {
          DAT_10014b54 = DAT_10014b54 - uVar3;
          DAT_10014b58 = DAT_10014b64;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar2 = (undefined1 *)(*_DAT_10015120)();
            return puVar2;
          }
          while( true ) {
            uVar3 = DAT_10014b58;
            if (DAT_10014b54 < DAT_10014b58) {
              uVar3 = DAT_10014b54;
            }
            iVar6 = DAT_10014b50 + uVar3 * -4;
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 + iVar6);
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 + iVar6);
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 + iVar6);
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 - _DAT_10014b74);
            DAT_10014b58 = DAT_10014b58 - uVar3;
            if (DAT_10014b58 == 0) break;
            DAT_10014b54 = DAT_10014b54 - uVar3;
            if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar2 = (undefined1 *)(*_DAT_10015120)();
              return puVar2;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
          if (DAT_10014b60 == 0) break;
          puVar7 = (undefined4 *)((int)puVar7 + _DAT_10014b78);
        }
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
        uVar5 = 0;
      }
      uVar1 = *DAT_10014b90;
      unaff_EDI = DAT_10014b90;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar2 = (undefined1 *)FUN_1000e7b0(uVar5,uVar3);
          return puVar2;
        }
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
    }
  } while( true );
}



/* ==== FUN_10011a38 @ 10011a38 ==== 
 * signature: undefined1 * __stdcall FUN_10011a38(void)
 * body: 10011a38-10011a3f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_10011a38(void)

{
  ushort uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  uint extraout_EDX;
  int iVar6;
  undefined4 *puVar7;
  ushort *unaff_EDI;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    uVar5 = extraout_ECX;
    uVar3 = extraout_EDX;
    while( true ) {
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b58 = (uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      puVar7 = *(undefined4 **)(unaff_EDI + 6);
      DAT_10014b90 = unaff_EDI + 9;
      DAT_10014b64 = DAT_10014b58;
      if (DAT_10014b60 != 0) {
        while( true ) {
          DAT_10014b54 = DAT_10014b54 - uVar3;
          DAT_10014b58 = DAT_10014b64;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar2 = (undefined1 *)(*_DAT_10015120)();
            return puVar2;
          }
          while( true ) {
            uVar3 = DAT_10014b58;
            if (DAT_10014b54 < DAT_10014b58) {
              uVar3 = DAT_10014b54;
            }
            iVar6 = DAT_10014b50 + uVar3 * -4;
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 + iVar6);
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 + iVar6);
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 + iVar6);
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 - _DAT_10014b74);
            DAT_10014b58 = DAT_10014b58 - uVar3;
            if (DAT_10014b58 == 0) break;
            DAT_10014b54 = DAT_10014b54 - uVar3;
            if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar2 = (undefined1 *)(*_DAT_10015120)();
              return puVar2;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
          if (DAT_10014b60 == 0) break;
          puVar7 = (undefined4 *)((int)puVar7 + _DAT_10014b78);
        }
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
        uVar5 = 0;
      }
      uVar1 = *DAT_10014b90;
      unaff_EDI = DAT_10014b90;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar2 = (undefined1 *)FUN_1000e7b0(uVar5,uVar3);
          return puVar2;
        }
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
    }
  } while( true );
}



/* ==== FUN_10011a40 @ 10011a40 ==== 
 * signature: undefined1 * __stdcall FUN_10011a40(void)
 * body: 10011a40-10011aa5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_10011a40(void)

{
  ushort uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  uint extraout_EDX;
  int iVar6;
  undefined4 *puVar7;
  ushort *unaff_EDI;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10014b8c)();
    uVar5 = extraout_ECX;
    uVar3 = extraout_EDX;
    DAT_10014b90 = unaff_EDI;
    while( true ) {
      DAT_10014b50 = (uint)DAT_10014b90[1];
      DAT_10014b58 = (uint)DAT_10014b90[2];
      _DAT_10014b5c = (uint)DAT_10014b90[3];
      _DAT_10014b74 = (uint)DAT_10014b90[4];
      _DAT_10014b78 = (uint)DAT_10014b90[5];
      DAT_10014b60 = (uint)DAT_10014b90[8];
      puVar7 = *(undefined4 **)(DAT_10014b90 + 6);
      DAT_10014b90 = DAT_10014b90 + 9;
      DAT_10014b64 = DAT_10014b58;
      if (DAT_10014b60 != 0) {
        while( true ) {
          DAT_10014b54 = DAT_10014b54 - uVar3;
          DAT_10014b58 = DAT_10014b64;
          if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar2 = (undefined1 *)(*_DAT_10015120)();
            return puVar2;
          }
          while( true ) {
            uVar3 = DAT_10014b58;
            if (DAT_10014b54 < DAT_10014b58) {
              uVar3 = DAT_10014b54;
            }
            iVar6 = DAT_10014b50 + uVar3 * -4;
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 + iVar6);
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 + iVar6);
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 + iVar6);
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 - _DAT_10014b74);
            DAT_10014b58 = DAT_10014b58 - uVar3;
            if (DAT_10014b58 == 0) break;
            DAT_10014b54 = DAT_10014b54 - uVar3;
            if (DAT_10014b54 == 0) {
                    /* WARNING: Could not recover jumptable at 0x100119c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              puVar2 = (undefined1 *)(*_DAT_10015120)();
              return puVar2;
            }
          }
          DAT_10014b60 = DAT_10014b60 - 1;
          if (DAT_10014b60 == 0) break;
          puVar7 = (undefined4 *)((int)puVar7 + _DAT_10014b78);
        }
        if ((_DAT_10014b9c & 1) == 0) goto FUN_10011ef0;
        uVar5 = 0;
      }
      uVar1 = *DAT_10014b90;
      unaff_EDI = DAT_10014b90;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar2 = (undefined1 *)FUN_1000e7b0(uVar5,uVar3);
          return puVar2;
        }
FUN_10011ef0:
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
    }
  } while( true );
}



/* ==== thunk_FUN_10011ab0 @ 10011aa6 ==== 
 * signature: byte * __fastcall thunk_FUN_10011ab0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, byte * param_5)
 * body: 10011aa6-10011aa7
 * thunk to: FUN_10011ab0
 */

byte * __fastcall
thunk_FUN_10011ab0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                  byte *param_5)

{
  byte *pbVar1;
  
  pbVar1 = FUN_10011ab0(param_1,param_2,param_3,param_4,param_5);
  return pbVar1;
}



/* ==== FUN_10011aa8 @ 10011aa8 ==== 
 * signature: byte * __fastcall FUN_10011aa8(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, byte * param_5)
 * body: 10011aa8-10011aaf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * __fastcall
FUN_10011aa8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,byte *param_5)

{
  ushort uVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 uVar7;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  byte *in_stack_ffffffe4;
  
  _DAT_10014b94 = param_4;
  puVar9 = (undefined4 *)(param_4 + 0xd014);
  DAT_10014bd0._0_2_ = (undefined2)*(undefined4 *)(param_4 + 0xd010);
  puVar10 = &DAT_10014b00;
  iVar6 = 4;
  do {
    uVar8 = *puVar9;
    *puVar10 = uVar8;
    puVar2 = (undefined4 *)puVar9[1];
    puVar10[1] = puVar2;
    *puVar2 = uVar8;
    puVar2 = (undefined4 *)puVar9[2];
    puVar10[2] = puVar2;
    *puVar2 = uVar8;
    puVar2 = (undefined4 *)puVar9[3];
    puVar9 = puVar9 + 4;
    puVar10[3] = puVar2;
    puVar10 = puVar10 + 4;
    *puVar2 = uVar8;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  DAT_10014af0 = param_4 + 0x10;
  DAT_10014af4 = param_4 + 0x4010;
  DAT_10014af8 = param_4 + 0x8010;
  DAT_10014afc = param_4 + 0xc010;
  _DAT_10014b9c = *param_5 & 1 ^ 1;
  if ((param_5[2] & 0x80) == 0) {
    DAT_10014ba0 = 0;
    if ((param_5[1] & 1) == 0) {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = FUN_100114b0;
        _DAT_10014b44 = FUN_10011650;
        _DAT_10014b48 = FUN_100117d0;
        _DAT_10014b4c = FUN_10011920;
      }
      else {
        _DAT_10014b40 = (code *)0x10011500;
        _DAT_10014b44 = (code *)0x100116a0;
        _DAT_10014b48 = (code *)0x10011814;
        _DAT_10014b4c = (code *)0x10011970;
      }
      _DAT_10014b98 = 0;
    }
    else {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = (code *)&DAT_10010210;
        _DAT_10014b44 = (code *)&DAT_100103d0;
        _DAT_10014b48 = FUN_100117d0;
        _DAT_10014b4c = (code *)&DAT_10010570;
      }
      else {
        _DAT_10014b40 = (code *)0x10010260;
        _DAT_10014b44 = (code *)0x10010420;
        _DAT_10014b48 = (code *)0x10011814;
        _DAT_10014b4c = (code *)&DAT_100105c0;
      }
      _DAT_10014b98 = 1;
    }
  }
  else {
    DAT_10014ba0 = 1;
    if ((param_5[1] & 1) == 0) {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = (code *)&DAT_1000f9b0;
        _DAT_10014b44 = (code *)&DAT_1000fc80;
        _DAT_10014b48 = (code *)&DAT_1000ff10;
        _DAT_10014b4c = (code *)&DAT_10010060;
      }
      else {
        _DAT_10014b40 = (code *)0x1000fa00;
        _DAT_10014b44 = (code *)0x1000fcd0;
        _DAT_10014b48 = (code *)0x1000ff54;
        _DAT_10014b4c = (code *)&DAT_100100b0;
      }
      _DAT_10014b98 = 0;
    }
    else {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = FUN_1000f1e0;
        _DAT_10014b44 = (code *)&DAT_1000f500;
        _DAT_10014b48 = (code *)&DAT_1000ff10;
        _DAT_10014b4c = (code *)&DAT_1000f7f0;
      }
      else {
        _DAT_10014b40 = (code *)0x1000f230;
        _DAT_10014b44 = (code *)0x1000f550;
        _DAT_10014b48 = (code *)0x1000ff54;
        _DAT_10014b4c = (code *)&DAT_1000f840;
      }
      _DAT_10014b98 = 1;
    }
  }
  uVar7 = 0;
  if (_DAT_10014b9c == 0) {
    DAT_10014b58 = *(uint *)(param_5 + 8);
    DAT_10014b60 = *(uint *)(param_5 + 0xc);
    _DAT_10014b5c = *(uint *)(param_5 + 0x10);
    _DAT_10014b74 = *(uint *)(param_5 + 0x14);
    DAT_10014b50 = *(uint *)(param_5 + 0x18);
    _DAT_10014b78 = *(uint *)(param_5 + 0x1c);
    DAT_10014b64 = DAT_10014b58;
    param_5[0x20] = 0;
    param_5[0x21] = 0;
    param_5[0x22] = 0;
    param_5[0x23] = 0;
    param_5[0x2c] = 0;
    param_5[0x2d] = 0;
    param_5[0x2e] = 0;
    param_5[0x2f] = 0;
    param_5[0x30] = 0;
    param_5[0x31] = 0;
    param_5[0x32] = 0;
    param_5[0x33] = 0;
    _DAT_10014cf8 = param_5 + 0x38;
    DAT_10014cf4 = 0;
    DAT_10014cf0 = 0;
  }
  else {
    DAT_10014b8c = *(code **)(param_5 + 4);
    _DAT_10014b70 = (byte *)(uint)*(ushort *)(param_5 + 8);
    DAT_10014b90 = (ushort *)(param_5 + 10);
    pbVar4 = _DAT_10014b70;
    if (_DAT_10014b9c == 0) {
FUN_10011ef0:
      if ((_DAT_10014b9c & 1) == 0) {
        in_stack_ffffffe4 = _DAT_10014cf8 + (DAT_10014cf0 >> 4);
        *in_stack_ffffffe4 = 0;
      }
      return in_stack_ffffffe4;
    }
    do {
      puVar3 = DAT_10014b90;
      uVar1 = *DAT_10014b90;
      if (uVar1 < 0xfffd) {
        (*DAT_10014b8c)(pbVar4,param_2);
        uVar7 = extraout_ECX;
        uVar8 = extraout_EDX;
      }
      else if (uVar1 != 0xfffe) {
        in_stack_ffffffe4 = pbVar4;
        if (uVar1 != 0xffff) {
          pbVar4 = (byte *)FUN_1000e7b0(uVar7,uVar8);
          return pbVar4;
        }
        goto FUN_10011ef0;
      }
      DAT_10014b50 = (uint)puVar3[1];
      DAT_10014b58 = (uint)puVar3[2];
      _DAT_10014b5c = (uint)puVar3[3];
      _DAT_10014b74 = (uint)puVar3[4];
      _DAT_10014b78 = (uint)puVar3[5];
      DAT_10014b60 = (uint)puVar3[8];
      DAT_10014b90 = puVar3 + 9;
      DAT_10014b64 = DAT_10014b58;
    } while (DAT_10014b60 == 0);
  }
  if ((DAT_10015370 < 2) &&
     ((DAT_10015370 == 1 || (uVar5 = FUN_10012aae(), uVar7 = extraout_ECX_00, uVar5 < 2)))) {
    DAT_10014bc0 = 0x21;
    DAT_10015100 = FUN_1000e9e0;
    DAT_10015110 = FUN_1000eb90;
    _DAT_10015120 = FUN_1000e8e0;
    pbVar4 = (byte *)FUN_1000e8e0();
    return pbVar4;
  }
  DAT_10014bc0 = 0x41;
  DAT_10015100 = FUN_1000ee40;
  DAT_10015110 = FUN_1000f010;
  _DAT_10015120 = FUN_1000ed40;
  pbVar4 = (byte *)FUN_1000ed40(uVar7);
  return pbVar4;
}



/* ==== FUN_10011ab0 @ 10011ab0 ==== 
 * signature: byte * __fastcall FUN_10011ab0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, byte * param_5)
 * body: 10011ab0-10011d52
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * __fastcall
FUN_10011ab0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,byte *param_5)

{
  ushort uVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 uVar7;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  byte *in_stack_ffffffe4;
  
  _DAT_10014b94 = param_4;
  puVar9 = (undefined4 *)(param_4 + 0xd014);
  DAT_10014bd0._0_2_ = (undefined2)*(undefined4 *)(param_4 + 0xd010);
  puVar10 = &DAT_10014b00;
  iVar6 = 4;
  do {
    uVar8 = *puVar9;
    *puVar10 = uVar8;
    puVar2 = (undefined4 *)puVar9[1];
    puVar10[1] = puVar2;
    *puVar2 = uVar8;
    puVar2 = (undefined4 *)puVar9[2];
    puVar10[2] = puVar2;
    *puVar2 = uVar8;
    puVar2 = (undefined4 *)puVar9[3];
    puVar9 = puVar9 + 4;
    puVar10[3] = puVar2;
    puVar10 = puVar10 + 4;
    *puVar2 = uVar8;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  DAT_10014af0 = param_4 + 0x10;
  DAT_10014af4 = param_4 + 0x4010;
  DAT_10014af8 = param_4 + 0x8010;
  DAT_10014afc = param_4 + 0xc010;
  _DAT_10014b9c = *param_5 & 1 ^ 1;
  if ((param_5[2] & 0x80) == 0) {
    DAT_10014ba0 = 0;
    if ((param_5[1] & 1) == 0) {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = FUN_100114b0;
        _DAT_10014b44 = FUN_10011650;
        _DAT_10014b48 = FUN_100117d0;
        _DAT_10014b4c = FUN_10011920;
      }
      else {
        _DAT_10014b40 = (code *)0x10011500;
        _DAT_10014b44 = (code *)0x100116a0;
        _DAT_10014b48 = (code *)0x10011814;
        _DAT_10014b4c = (code *)0x10011970;
      }
      _DAT_10014b98 = 0;
    }
    else {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = (code *)&DAT_10010210;
        _DAT_10014b44 = (code *)&DAT_100103d0;
        _DAT_10014b48 = FUN_100117d0;
        _DAT_10014b4c = (code *)&DAT_10010570;
      }
      else {
        _DAT_10014b40 = (code *)0x10010260;
        _DAT_10014b44 = (code *)0x10010420;
        _DAT_10014b48 = (code *)0x10011814;
        _DAT_10014b4c = (code *)&DAT_100105c0;
      }
      _DAT_10014b98 = 1;
    }
  }
  else {
    DAT_10014ba0 = 1;
    if ((param_5[1] & 1) == 0) {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = (code *)&DAT_1000f9b0;
        _DAT_10014b44 = (code *)&DAT_1000fc80;
        _DAT_10014b48 = (code *)&DAT_1000ff10;
        _DAT_10014b4c = (code *)&DAT_10010060;
      }
      else {
        _DAT_10014b40 = (code *)0x1000fa00;
        _DAT_10014b44 = (code *)0x1000fcd0;
        _DAT_10014b48 = (code *)0x1000ff54;
        _DAT_10014b4c = (code *)&DAT_100100b0;
      }
      _DAT_10014b98 = 0;
    }
    else {
      if (_DAT_10014b9c == 0) {
        _DAT_10014b40 = FUN_1000f1e0;
        _DAT_10014b44 = (code *)&DAT_1000f500;
        _DAT_10014b48 = (code *)&DAT_1000ff10;
        _DAT_10014b4c = (code *)&DAT_1000f7f0;
      }
      else {
        _DAT_10014b40 = (code *)0x1000f230;
        _DAT_10014b44 = (code *)0x1000f550;
        _DAT_10014b48 = (code *)0x1000ff54;
        _DAT_10014b4c = (code *)&DAT_1000f840;
      }
      _DAT_10014b98 = 1;
    }
  }
  uVar7 = 0;
  if (_DAT_10014b9c == 0) {
    DAT_10014b58 = *(uint *)(param_5 + 8);
    DAT_10014b60 = *(uint *)(param_5 + 0xc);
    _DAT_10014b5c = *(uint *)(param_5 + 0x10);
    _DAT_10014b74 = *(uint *)(param_5 + 0x14);
    DAT_10014b50 = *(uint *)(param_5 + 0x18);
    _DAT_10014b78 = *(uint *)(param_5 + 0x1c);
    DAT_10014b64 = DAT_10014b58;
    param_5[0x20] = 0;
    param_5[0x21] = 0;
    param_5[0x22] = 0;
    param_5[0x23] = 0;
    param_5[0x2c] = 0;
    param_5[0x2d] = 0;
    param_5[0x2e] = 0;
    param_5[0x2f] = 0;
    param_5[0x30] = 0;
    param_5[0x31] = 0;
    param_5[0x32] = 0;
    param_5[0x33] = 0;
    _DAT_10014cf8 = param_5 + 0x38;
    DAT_10014cf4 = 0;
    DAT_10014cf0 = 0;
  }
  else {
    DAT_10014b8c = *(code **)(param_5 + 4);
    _DAT_10014b70 = (byte *)(uint)*(ushort *)(param_5 + 8);
    DAT_10014b90 = (ushort *)(param_5 + 10);
    pbVar4 = _DAT_10014b70;
    if (_DAT_10014b9c == 0) {
FUN_10011ef0:
      if ((_DAT_10014b9c & 1) == 0) {
        in_stack_ffffffe4 = _DAT_10014cf8 + (DAT_10014cf0 >> 4);
        *in_stack_ffffffe4 = 0;
      }
      return in_stack_ffffffe4;
    }
    do {
      puVar3 = DAT_10014b90;
      uVar1 = *DAT_10014b90;
      if (uVar1 < 0xfffd) {
        (*DAT_10014b8c)(pbVar4,param_2);
        uVar7 = extraout_ECX;
        uVar8 = extraout_EDX;
      }
      else if (uVar1 != 0xfffe) {
        in_stack_ffffffe4 = pbVar4;
        if (uVar1 != 0xffff) {
          pbVar4 = (byte *)FUN_1000e7b0(uVar7,uVar8);
          return pbVar4;
        }
        goto FUN_10011ef0;
      }
      DAT_10014b50 = (uint)puVar3[1];
      DAT_10014b58 = (uint)puVar3[2];
      _DAT_10014b5c = (uint)puVar3[3];
      _DAT_10014b74 = (uint)puVar3[4];
      _DAT_10014b78 = (uint)puVar3[5];
      DAT_10014b60 = (uint)puVar3[8];
      DAT_10014b90 = puVar3 + 9;
      DAT_10014b64 = DAT_10014b58;
    } while (DAT_10014b60 == 0);
  }
  if ((DAT_10015370 < 2) &&
     ((DAT_10015370 == 1 || (uVar5 = FUN_10012aae(), uVar7 = extraout_ECX_00, uVar5 < 2)))) {
    DAT_10014bc0 = 0x21;
    DAT_10015100 = FUN_1000e9e0;
    DAT_10015110 = FUN_1000eb90;
    _DAT_10015120 = FUN_1000e8e0;
    pbVar4 = (byte *)FUN_1000e8e0();
    return pbVar4;
  }
  DAT_10014bc0 = 0x41;
  DAT_10015100 = FUN_1000ee40;
  DAT_10015110 = FUN_1000f010;
  _DAT_10015120 = FUN_1000ed40;
  pbVar4 = (byte *)FUN_1000ed40(uVar7);
  return pbVar4;
}



/* ==== FUN_10011d53 @ 10011d53 ==== 
 * signature: undefined1 * __fastcall FUN_10011d53(undefined4 param_1, undefined4 param_2)
 * body: 10011d53-10011d95
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_10011d53(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined1 *unaff_retaddr;
  
  if ((_DAT_10014b9c & 1) == 0) {
FUN_10011ef0:
    if ((_DAT_10014b9c & 1) == 0) {
      unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
      *unaff_retaddr = 0;
    }
    return unaff_retaddr;
  }
  do {
    puVar2 = DAT_10014b90;
    uVar1 = *DAT_10014b90;
    if (uVar1 < 0xfffd) {
      (*DAT_10014b8c)();
      param_1 = extraout_ECX;
      param_2 = extraout_EDX;
    }
    else if (uVar1 != 0xfffe) {
      if (uVar1 != 0xffff) {
        puVar3 = (undefined1 *)FUN_1000e7b0(param_1,param_2);
        return puVar3;
      }
      goto FUN_10011ef0;
    }
    DAT_10014b50 = (uint)puVar2[1];
    DAT_10014b58 = (uint)puVar2[2];
    _DAT_10014b5c = (uint)puVar2[3];
    _DAT_10014b74 = (uint)puVar2[4];
    _DAT_10014b78 = (uint)puVar2[5];
    DAT_10014b60 = (uint)puVar2[8];
    DAT_10014b90 = puVar2 + 9;
    DAT_10014b64 = DAT_10014b58;
    if (DAT_10014b60 != 0) {
      if ((DAT_10015370 < 2) &&
         ((DAT_10015370 == 1 || (uVar4 = FUN_10012aae(), param_1 = extraout_ECX_00, uVar4 < 2)))) {
        DAT_10014bc0 = 0x21;
        DAT_10015100 = FUN_1000e9e0;
        DAT_10015110 = FUN_1000eb90;
        _DAT_10015120 = FUN_1000e8e0;
        puVar3 = (undefined1 *)FUN_1000e8e0();
        return puVar3;
      }
      DAT_10014bc0 = 0x41;
      DAT_10015100 = FUN_1000ee40;
      DAT_10015110 = FUN_1000f010;
      _DAT_10015120 = FUN_1000ed40;
      puVar3 = (undefined1 *)FUN_1000ed40(param_1);
      return puVar3;
    }
  } while( true );
}



/* ==== thunk_FUN_10011da0 @ 10011d96 ==== 
 * signature: undefined1 * __stdcall thunk_FUN_10011da0(void)
 * body: 10011d96-10011d97
 * thunk to: FUN_10011da0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * thunk_FUN_10011da0(void)

{
  ushort uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  ushort *unaff_EDI;
  undefined1 *unaff_retaddr;
  
  uVar2 = DAT_10014b60;
  do {
    DAT_10014b60 = uVar2;
    (*DAT_10014b8c)();
    while( true ) {
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b58 = (uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      unaff_EDI = unaff_EDI + 9;
      DAT_10014b64 = DAT_10014b58;
      DAT_10014b90 = unaff_EDI;
      if (DAT_10014b60 != 0) {
        uVar4 = extraout_ECX;
        if ((DAT_10015370 < 2) &&
           ((DAT_10015370 == 1 || (uVar2 = FUN_10012aae(), uVar4 = extraout_ECX_00, uVar2 < 2)))) {
          DAT_10014bc0 = 0x21;
          DAT_10015100 = FUN_1000e9e0;
          DAT_10015110 = FUN_1000eb90;
          _DAT_10015120 = FUN_1000e8e0;
          puVar3 = (undefined1 *)FUN_1000e8e0();
          return puVar3;
        }
        DAT_10014bc0 = 0x41;
        DAT_10015100 = FUN_1000ee40;
        DAT_10015110 = FUN_1000f010;
        _DAT_10015120 = FUN_1000ed40;
        puVar3 = (undefined1 *)FUN_1000ed40(uVar4);
        return puVar3;
      }
      uVar1 = *unaff_EDI;
      uVar2 = 0;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar3 = (undefined1 *)FUN_1000e7b0(extraout_ECX,extraout_EDX);
          return puVar3;
        }
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
    }
  } while( true );
}



/* ==== FUN_10011d98 @ 10011d98 ==== 
 * signature: undefined1 * __stdcall FUN_10011d98(void)
 * body: 10011d98-10011d9f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_10011d98(void)

{
  ushort uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  ushort *unaff_EDI;
  undefined1 *unaff_retaddr;
  
  uVar2 = DAT_10014b60;
  do {
    DAT_10014b60 = uVar2;
    (*DAT_10014b8c)();
    while( true ) {
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b58 = (uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      unaff_EDI = unaff_EDI + 9;
      DAT_10014b64 = DAT_10014b58;
      DAT_10014b90 = unaff_EDI;
      if (DAT_10014b60 != 0) {
        uVar4 = extraout_ECX;
        if ((DAT_10015370 < 2) &&
           ((DAT_10015370 == 1 || (uVar2 = FUN_10012aae(), uVar4 = extraout_ECX_00, uVar2 < 2)))) {
          DAT_10014bc0 = 0x21;
          DAT_10015100 = FUN_1000e9e0;
          DAT_10015110 = FUN_1000eb90;
          _DAT_10015120 = FUN_1000e8e0;
          puVar3 = (undefined1 *)FUN_1000e8e0();
          return puVar3;
        }
        DAT_10014bc0 = 0x41;
        DAT_10015100 = FUN_1000ee40;
        DAT_10015110 = FUN_1000f010;
        _DAT_10015120 = FUN_1000ed40;
        puVar3 = (undefined1 *)FUN_1000ed40(uVar4);
        return puVar3;
      }
      uVar1 = *unaff_EDI;
      uVar2 = 0;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar3 = (undefined1 *)FUN_1000e7b0(extraout_ECX,extraout_EDX);
          return puVar3;
        }
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
    }
  } while( true );
}



/* ==== FUN_10011da0 @ 10011da0 ==== 
 * signature: undefined1 * __stdcall FUN_10011da0(void)
 * body: 10011da0-10011e02
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_10011da0(void)

{
  ushort uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  ushort *unaff_EDI;
  undefined1 *unaff_retaddr;
  
  uVar2 = DAT_10014b60;
  do {
    DAT_10014b60 = uVar2;
    (*DAT_10014b8c)();
    while( true ) {
      DAT_10014b50 = (uint)unaff_EDI[1];
      DAT_10014b58 = (uint)unaff_EDI[2];
      _DAT_10014b5c = (uint)unaff_EDI[3];
      _DAT_10014b74 = (uint)unaff_EDI[4];
      _DAT_10014b78 = (uint)unaff_EDI[5];
      DAT_10014b60 = (uint)unaff_EDI[8];
      unaff_EDI = unaff_EDI + 9;
      DAT_10014b64 = DAT_10014b58;
      DAT_10014b90 = unaff_EDI;
      if (DAT_10014b60 != 0) {
        uVar4 = extraout_ECX;
        if ((DAT_10015370 < 2) &&
           ((DAT_10015370 == 1 || (uVar2 = FUN_10012aae(), uVar4 = extraout_ECX_00, uVar2 < 2)))) {
          DAT_10014bc0 = 0x21;
          DAT_10015100 = FUN_1000e9e0;
          DAT_10015110 = FUN_1000eb90;
          _DAT_10015120 = FUN_1000e8e0;
          puVar3 = (undefined1 *)FUN_1000e8e0();
          return puVar3;
        }
        DAT_10014bc0 = 0x41;
        DAT_10015100 = FUN_1000ee40;
        DAT_10015110 = FUN_1000f010;
        _DAT_10015120 = FUN_1000ed40;
        puVar3 = (undefined1 *)FUN_1000ed40(uVar4);
        return puVar3;
      }
      uVar1 = *unaff_EDI;
      uVar2 = 0;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar3 = (undefined1 *)FUN_1000e7b0(extraout_ECX,extraout_EDX);
          return puVar3;
        }
        if ((_DAT_10014b9c & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
    }
  } while( true );
}



/* ==== FUN_10011e03 @ 10011e03 ==== 
 * signature: undefined __fastcall FUN_10011e03(undefined4 param_1)
 * body: 10011e03-10011ee0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_10011e03(undefined4 param_1)

{
  uint uVar1;
  undefined4 extraout_ECX;
  int unaff_EDI;
  
  DAT_10014b58 = *(undefined4 *)(unaff_EDI + 8);
  DAT_10014b60 = *(undefined4 *)(unaff_EDI + 0xc);
  _DAT_10014b5c = *(undefined4 *)(unaff_EDI + 0x10);
  _DAT_10014b74 = *(undefined4 *)(unaff_EDI + 0x14);
  DAT_10014b50 = *(undefined4 *)(unaff_EDI + 0x18);
  _DAT_10014b78 = *(undefined4 *)(unaff_EDI + 0x1c);
  DAT_10014b64 = DAT_10014b58;
  *(undefined4 *)(unaff_EDI + 0x20) = 0;
  *(undefined4 *)(unaff_EDI + 0x2c) = 0;
  *(undefined4 *)(unaff_EDI + 0x30) = 0;
  _DAT_10014cf8 = unaff_EDI + 0x38;
  DAT_10014cf4 = 0;
  DAT_10014cf0 = 0;
  if (DAT_10015370 < 2) {
    if (DAT_10015370 != 1) {
      uVar1 = FUN_10012aae();
      param_1 = extraout_ECX;
      if (1 < uVar1) goto LAB_10011eac;
    }
    DAT_10014bc0 = 0x21;
    DAT_10015100 = FUN_1000e9e0;
    DAT_10015110 = FUN_1000eb90;
    _DAT_10015120 = FUN_1000e8e0;
    FUN_1000e8e0();
    return;
  }
LAB_10011eac:
  DAT_10014bc0 = 0x41;
  DAT_10015100 = FUN_1000ee40;
  DAT_10015110 = FUN_1000f010;
  _DAT_10015120 = FUN_1000ed40;
  FUN_1000ed40(param_1);
  return;
}



/* ==== thunk_FUN_10011ef0 @ 10011ee1 ==== 
 * signature: undefined8 __stdcall thunk_FUN_10011ef0(void)
 * body: 10011ee1-10011ee2
 * thunk to: FUN_10011ef0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 thunk_FUN_10011ef0(void)

{
  undefined1 *puVar1;
  undefined1 *unaff_retaddr;
  
  puVar1 = unaff_retaddr;
  if ((_DAT_10014b9c & 1) == 0) {
    puVar1 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
    *puVar1 = 0;
  }
  return CONCAT44(unaff_retaddr,puVar1);
}



/* ==== FUN_10011ee3 @ 10011ee3 ==== 
 * signature: undefined8 __stdcall FUN_10011ee3(void)
 * body: 10011ee3-10011eef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_10011ee3(void)

{
  undefined1 *puVar1;
  undefined1 *unaff_retaddr;
  
  puVar1 = unaff_retaddr;
  if ((_DAT_10014b9c & 1) == 0) {
    puVar1 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
    *puVar1 = 0;
  }
  return CONCAT44(unaff_retaddr,puVar1);
}



/* ==== FUN_10011ef0 @ 10011ef0 ==== 
 * signature: undefined8 __stdcall FUN_10011ef0(void)
 * body: 10011ef0-10011f21
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_10011ef0(void)

{
  undefined1 *puVar1;
  undefined1 *unaff_retaddr;
  
  puVar1 = unaff_retaddr;
  if ((_DAT_10014b9c & 1) == 0) {
    puVar1 = (undefined1 *)((DAT_10014cf0 >> 4) + _DAT_10014cf8);
    *puVar1 = 0;
  }
  return CONCAT44(unaff_retaddr,puVar1);
}



/* ==== thunk_FUN_10011f30 @ 10011f22 ==== 
 * signature: undefined __cdecl thunk_FUN_10011f30(uint * param_1, int param_2, uint * param_3, uint * param_4, uint * param_5, uint * param_6)
 * body: 10011f22-10011f23
 * thunk to: FUN_10011f30
 */

void __cdecl
thunk_FUN_10011f30(uint *param_1,int param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6
                  )

{
  FUN_10011f30(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ==== FUN_10011f24 @ 10011f24 ==== 
 * signature: undefined __stdcall FUN_10011f24(uint * param_1, int param_2, uint * param_3, uint * param_4, uint * param_5, uint * param_6)
 * body: 10011f24-10011f2f
 */

/* WARNING: Removing unreachable block (ram,0x10011f94) */
/* WARNING: Removing unreachable block (ram,0x10011fb1) */
/* WARNING: Removing unreachable block (ram,0x1001226f) */
/* WARNING: Removing unreachable block (ram,0x100120c3) */
/* WARNING: Removing unreachable block (ram,0x1001228c) */
/* WARNING: Removing unreachable block (ram,0x10011fce) */
/* WARNING: Removing unreachable block (ram,0x10012435) */

void FUN_10011f24(uint *param_1,int param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  undefined2 uVar9;
  ushort uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  
  DAT_10015150 = param_2;
  DAT_10015154 = param_3;
  DAT_10015158 = param_4;
  DAT_1001515c = param_5;
  DAT_10015160 = param_6;
  uVar12 = *param_1;
  puVar13 = param_1 + 1;
  DAT_10014bc0 = 0x20;
  if ((uVar12 & 1) != 0) {
    if ((uVar12 >> 1 & 1) == 0) {
      if ((uVar12 >> 2 & 1) == 0) {
        DAT_10014bc0 = 0x1d;
        DAT_10014b7c = param_3;
        FUN_1000e000();
        bVar2 = DAT_10014bc0;
        if (DAT_10015150 != 0) {
          DAT_10014cfc = (uint *)(DAT_10015150 + (int)DAT_10015160);
          if (DAT_1001515c < DAT_10014cfc) {
            DAT_10014cfc = (uint *)(((int)DAT_10014cfc - (int)DAT_1001515c) + (int)DAT_10015158);
          }
          bVar8 = (byte)(uVar12 >> 4);
          puVar14 = DAT_10015160;
          if (DAT_10014bc0 < 9) {
            DAT_10014bc0 = DAT_10014bc0 + 0x18;
            uVar12 = *puVar13;
            bVar8 = bVar8 | (byte)(uVar12 << (bVar2 - 1 & 0x1f));
            puVar13 = param_1 + 2;
            uVar12 = uVar12 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10014bc0 = DAT_10014bc0 - 8;
            uVar12 = uVar12 >> 0xc;
          }
          while( true ) {
            *(byte *)puVar14 = bVar8;
            puVar14 = (uint *)((int)puVar14 + 1);
            if (DAT_10014cfc == puVar14) break;
            if (DAT_1001515c == puVar14) {
              puVar14 = DAT_10015158;
            }
            uVar5 = *DAT_10014b7c;
            puVar11 = DAT_10014b7c;
            while ((uVar5 & 0x80000000) == 0) {
              DAT_10014bc0 = DAT_10014bc0 - 1;
              if (DAT_10014bc0 == 0) {
                uVar12 = *puVar13;
                puVar13 = puVar13 + 1;
                DAT_10014bc0 = 0x20;
              }
              if ((uVar12 & 1) == 0) {
                uVar5 = 4;
              }
              puVar11 = (uint *)((int)puVar11 + uVar5);
              uVar12 = uVar12 >> 1;
              uVar5 = *puVar11;
            }
            bVar8 = bVar8 + (char)uVar5;
          }
        }
      }
      else {
        DAT_10014bc0 = '\x1d';
        uVar12 = uVar12 >> 4;
        DAT_10014b7c = param_3;
        FUN_1000e000();
        DAT_10014bc0 = DAT_10014bc0 - 1;
        if (DAT_10014bc0 == 0) {
          uVar12 = *puVar13;
          puVar13 = param_1 + 2;
          DAT_10014bc0 = 0x20;
        }
        DAT_10014b80 = DAT_10015154 + 0x200;
        FUN_1000e000();
        bVar2 = DAT_10014bc0;
        if (DAT_10015150 != 0) {
          DAT_10014cfc = (uint *)(DAT_10015150 + (int)DAT_10015160);
          if (DAT_1001515c < DAT_10014cfc) {
            DAT_10014cfc = (uint *)(((int)DAT_10014cfc - (int)DAT_1001515c) + (int)DAT_10015158);
          }
          bVar8 = (byte)(uVar12 >> 1);
          if (DAT_10014bc0 < 9) {
            DAT_10014bc0 = DAT_10014bc0 + 0x18;
            uVar12 = *puVar13;
            bVar8 = bVar8 | (byte)(uVar12 << (bVar2 - 1 & 0x1f));
            puVar13 = puVar13 + 1;
            uVar12 = uVar12 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10014bc0 = DAT_10014bc0 - 8;
            uVar12 = uVar12 >> 9;
          }
          bVar3 = DAT_10014bc0;
          bVar2 = (byte)uVar12;
          if (DAT_10014bc0 < 9) {
            DAT_10014bc0 = DAT_10014bc0 + 0x18;
            uVar12 = *puVar13;
            bVar2 = bVar2 | (byte)(uVar12 << (bVar3 - 1 & 0x1f));
            puVar13 = puVar13 + 1;
            uVar12 = uVar12 >> ((bVar3 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10014bc0 = DAT_10014bc0 - 8;
            uVar12 = uVar12 >> 8;
          }
          uVar9 = CONCAT11(bVar8,bVar2);
          puVar14 = DAT_10015160;
          while( true ) {
            *(undefined2 *)puVar14 = uVar9;
            puVar14 = (uint *)((int)puVar14 + 2);
            if (DAT_10014cfc == puVar14) break;
            if (DAT_1001515c == puVar14) {
              puVar14 = DAT_10015158;
            }
            uVar5 = *DAT_10014b7c;
            puVar11 = DAT_10014b7c;
            while ((uVar5 & 0x80000000) == 0) {
              DAT_10014bc0 = DAT_10014bc0 - 1;
              if (DAT_10014bc0 == 0) {
                uVar12 = *puVar13;
                puVar13 = puVar13 + 1;
                DAT_10014bc0 = 0x20;
              }
              if ((uVar12 & 1) == 0) {
                uVar5 = 4;
              }
              puVar11 = (uint *)((int)puVar11 + uVar5);
              uVar12 = uVar12 >> 1;
              uVar5 = *puVar11;
            }
            uVar6 = *DAT_10014b80;
            puVar11 = DAT_10014b80;
            while ((uVar6 & 0x80000000) == 0) {
              DAT_10014bc0 = DAT_10014bc0 - 1;
              if (DAT_10014bc0 == 0) {
                uVar12 = *puVar13;
                puVar13 = puVar13 + 1;
                DAT_10014bc0 = 0x20;
              }
              if ((uVar12 & 1) == 0) {
                uVar6 = 4;
              }
              puVar11 = (uint *)((int)puVar11 + uVar6);
              uVar12 = uVar12 >> 1;
              uVar6 = *puVar11;
            }
            uVar9 = CONCAT11((char)((ushort)uVar9 >> 8) + CARRY1((byte)uVar9,(byte)uVar5) +
                             (char)uVar6,(byte)uVar9 + (byte)uVar5);
          }
        }
      }
    }
    else if ((uVar12 >> 2 & 1) == 0) {
      DAT_10014bc0 = '\x1d';
      uVar12 = uVar12 >> 4;
      DAT_10014b7c = param_3;
      FUN_1000e000();
      DAT_10014bc0 = DAT_10014bc0 - 1;
      if (DAT_10014bc0 == 0) {
        uVar12 = *puVar13;
        puVar13 = param_1 + 2;
        DAT_10014bc0 = 0x20;
      }
      DAT_10014b80 = DAT_10015154 + 0x200;
      FUN_1000e000();
      bVar2 = DAT_10014bc0;
      if (DAT_10015150 != 0) {
        DAT_10014cfc = (uint *)(DAT_10015150 + (int)DAT_10015160);
        if (DAT_1001515c < DAT_10014cfc) {
          DAT_10014cfc = (uint *)(((int)DAT_10014cfc - (int)DAT_1001515c) + (int)DAT_10015158);
        }
        bVar8 = (byte)(uVar12 >> 1);
        if (DAT_10014bc0 < 9) {
          DAT_10014bc0 = DAT_10014bc0 + 0x18;
          uVar12 = *puVar13;
          bVar8 = bVar8 | (byte)(uVar12 << (bVar2 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10014bc0 = DAT_10014bc0 - 8;
          uVar12 = uVar12 >> 9;
        }
        bVar3 = DAT_10014bc0;
        bVar2 = (byte)uVar12;
        if (DAT_10014bc0 < 9) {
          DAT_10014bc0 = DAT_10014bc0 + 0x18;
          uVar12 = *puVar13;
          bVar2 = bVar2 | (byte)(uVar12 << (bVar3 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar3 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10014bc0 = DAT_10014bc0 - 8;
          uVar12 = uVar12 >> 8;
        }
        uVar9 = CONCAT11(bVar8,bVar2);
        puVar14 = DAT_10015160;
        while( true ) {
          *(undefined2 *)puVar14 = uVar9;
          puVar14 = (uint *)((int)puVar14 + 2);
          if (DAT_10014cfc == puVar14) break;
          if (DAT_1001515c == puVar14) {
            puVar14 = DAT_10015158;
          }
          uVar5 = *DAT_10014b7c;
          puVar11 = DAT_10014b7c;
          while ((uVar5 & 0x80000000) == 0) {
            DAT_10014bc0 = DAT_10014bc0 - 1;
            if (DAT_10014bc0 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10014bc0 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar5 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar5);
            uVar12 = uVar12 >> 1;
            uVar5 = *puVar11;
          }
          uVar6 = *DAT_10014b80;
          puVar11 = DAT_10014b80;
          while ((uVar6 & 0x80000000) == 0) {
            DAT_10014bc0 = DAT_10014bc0 - 1;
            if (DAT_10014bc0 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10014bc0 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar6 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar6);
            uVar12 = uVar12 >> 1;
            uVar6 = *puVar11;
          }
          uVar9 = CONCAT11((char)((ushort)uVar9 >> 8) + (char)uVar6,(char)uVar9 + (char)uVar5);
        }
      }
    }
    else {
      DAT_10014bc0 = '\x1d';
      uVar12 = uVar12 >> 4;
      DAT_10014b7c = param_3;
      FUN_1000e0a0();
      DAT_10014bc0 = DAT_10014bc0 + -1;
      if (DAT_10014bc0 == '\0') {
        uVar12 = *puVar13;
        puVar13 = param_1 + 2;
        DAT_10014bc0 = ' ';
      }
      uVar12 = uVar12 >> 1;
      DAT_10014b80 = DAT_10015154 + 0x200;
      FUN_1000e0a0();
      DAT_10014bc0 = DAT_10014bc0 + -1;
      if (DAT_10014bc0 == '\0') {
        uVar12 = *puVar13;
        puVar13 = puVar13 + 1;
        DAT_10014bc0 = ' ';
      }
      uVar12 = uVar12 >> 1;
      DAT_10014b84 = DAT_10015154 + 0x400;
      FUN_1000e0a0();
      DAT_10014bc0 = DAT_10014bc0 - 1;
      if (DAT_10014bc0 == 0) {
        uVar12 = *puVar13;
        puVar13 = puVar13 + 1;
        DAT_10014bc0 = 0x20;
      }
      DAT_10014b88 = DAT_10015154 + 0x600;
      FUN_1000e0a0();
      bVar2 = DAT_10014bc0;
      if (DAT_10015150 != 0) {
        DAT_10014cfc = (uint *)(DAT_10015150 + (int)DAT_10015160);
        if (DAT_1001515c < DAT_10014cfc) {
          DAT_10014cfc = (uint *)(((int)DAT_10014cfc - (int)DAT_1001515c) + (int)DAT_10015158);
        }
        bVar8 = (byte)(uVar12 >> 1);
        if (DAT_10014bc0 < 9) {
          DAT_10014bc0 = DAT_10014bc0 + 0x18;
          uVar12 = *puVar13;
          bVar8 = bVar8 | (byte)(uVar12 << (bVar2 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10014bc0 = DAT_10014bc0 - 8;
          uVar12 = uVar12 >> 9;
        }
        bVar3 = DAT_10014bc0;
        bVar2 = (byte)uVar12;
        if (DAT_10014bc0 < 9) {
          DAT_10014bc0 = DAT_10014bc0 + 0x18;
          uVar12 = *puVar13;
          bVar2 = bVar2 | (byte)(uVar12 << (bVar3 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar3 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10014bc0 = DAT_10014bc0 - 8;
          uVar12 = uVar12 >> 8;
        }
        bVar4 = DAT_10014bc0;
        bVar3 = (byte)uVar12;
        if (DAT_10014bc0 < 9) {
          DAT_10014bc0 = DAT_10014bc0 + 0x18;
          uVar12 = *puVar13;
          bVar3 = bVar3 | (byte)(uVar12 << (bVar4 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar4 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10014bc0 = DAT_10014bc0 - 8;
          uVar12 = uVar12 >> 8;
        }
        bVar1 = DAT_10014bc0;
        bVar4 = (byte)uVar12;
        if (DAT_10014bc0 < 9) {
          DAT_10014bc0 = DAT_10014bc0 + 0x18;
          uVar12 = *puVar13;
          bVar4 = bVar4 | (byte)(uVar12 << (bVar1 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10014bc0 = DAT_10014bc0 - 8;
          uVar12 = uVar12 >> 8;
        }
        uVar5 = CONCAT31(CONCAT21(CONCAT11(bVar8,bVar2),bVar3),bVar4);
        puVar14 = DAT_10015160;
        while( true ) {
          *puVar14 = uVar5;
          puVar14 = puVar14 + 1;
          if (DAT_10014cfc == puVar14) break;
          if (DAT_1001515c == puVar14) {
            puVar14 = DAT_10015158;
          }
          uVar6 = *DAT_10014b7c;
          puVar11 = DAT_10014b7c;
          while ((uVar6 & 0x80000000) == 0) {
            DAT_10014bc0 = DAT_10014bc0 - 1;
            if (DAT_10014bc0 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10014bc0 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar6 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar6);
            uVar12 = uVar12 >> 1;
            uVar6 = *puVar11;
          }
          uVar7 = *DAT_10014b80;
          puVar11 = DAT_10014b80;
          while ((uVar7 & 0x80000000) == 0) {
            DAT_10014bc0 = DAT_10014bc0 - 1;
            if (DAT_10014bc0 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10014bc0 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar7 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar7);
            uVar12 = uVar12 >> 1;
            uVar7 = *puVar11;
          }
          uVar10 = CONCAT11((char)(uVar5 >> 8) + CARRY1((byte)uVar5,(byte)uVar6) + (char)uVar7,
                            (byte)uVar5 + (byte)uVar6);
          uVar6 = *DAT_10014b84;
          puVar11 = DAT_10014b84;
          while ((uVar6 & 0x80000000) == 0) {
            DAT_10014bc0 = DAT_10014bc0 - 1;
            if (DAT_10014bc0 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10014bc0 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar6 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar6);
            uVar12 = uVar12 >> 1;
            uVar6 = *puVar11;
          }
          bVar2 = (byte)(uVar5 >> 0x10);
          uVar7 = *DAT_10014b88;
          puVar11 = DAT_10014b88;
          while ((uVar7 & 0x80000000) == 0) {
            DAT_10014bc0 = DAT_10014bc0 - 1;
            if (DAT_10014bc0 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10014bc0 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar7 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar7);
            uVar12 = uVar12 >> 1;
            uVar7 = *puVar11;
          }
          uVar5 = (uint)uVar10 |
                  CONCAT22(uVar10,CONCAT11((char)(uVar5 >> 0x18) + CARRY1(bVar2,(byte)uVar6) +
                                           (char)uVar7,bVar2 + (byte)uVar6)) << 0x10;
        }
      }
    }
  }
  return;
}



/* ==== FUN_10011f30 @ 10011f30 ==== 
 * signature: undefined __cdecl FUN_10011f30(uint * param_1, int param_2, uint * param_3, uint * param_4, uint * param_5, uint * param_6)
 * body: 10011f30-10012737
 */

/* WARNING: Removing unreachable block (ram,0x10011f94) */
/* WARNING: Removing unreachable block (ram,0x10011fb1) */
/* WARNING: Removing unreachable block (ram,0x1001226f) */
/* WARNING: Removing unreachable block (ram,0x100120c3) */
/* WARNING: Removing unreachable block (ram,0x1001228c) */
/* WARNING: Removing unreachable block (ram,0x10011fce) */
/* WARNING: Removing unreachable block (ram,0x10012435) */

void __cdecl
FUN_10011f30(uint *param_1,int param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  undefined2 uVar9;
  ushort uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  
  DAT_10015150 = param_2;
  DAT_10015154 = param_3;
  DAT_10015158 = param_4;
  DAT_1001515c = param_5;
  DAT_10015160 = param_6;
  uVar12 = *param_1;
  puVar13 = param_1 + 1;
  DAT_10014bc0 = 0x20;
  if ((uVar12 & 1) != 0) {
    if ((uVar12 >> 1 & 1) == 0) {
      if ((uVar12 >> 2 & 1) == 0) {
        DAT_10014bc0 = 0x1d;
        DAT_10014b7c = param_3;
        FUN_1000e000();
        bVar2 = DAT_10014bc0;
        if (DAT_10015150 != 0) {
          DAT_10014cfc = (uint *)(DAT_10015150 + (int)DAT_10015160);
          if (DAT_1001515c < DAT_10014cfc) {
            DAT_10014cfc = (uint *)(((int)DAT_10014cfc - (int)DAT_1001515c) + (int)DAT_10015158);
          }
          bVar8 = (byte)(uVar12 >> 4);
          puVar14 = DAT_10015160;
          if (DAT_10014bc0 < 9) {
            DAT_10014bc0 = DAT_10014bc0 + 0x18;
            uVar12 = *puVar13;
            bVar8 = bVar8 | (byte)(uVar12 << (bVar2 - 1 & 0x1f));
            puVar13 = param_1 + 2;
            uVar12 = uVar12 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10014bc0 = DAT_10014bc0 - 8;
            uVar12 = uVar12 >> 0xc;
          }
          while( true ) {
            *(byte *)puVar14 = bVar8;
            puVar14 = (uint *)((int)puVar14 + 1);
            if (DAT_10014cfc == puVar14) break;
            if (DAT_1001515c == puVar14) {
              puVar14 = DAT_10015158;
            }
            uVar5 = *DAT_10014b7c;
            puVar11 = DAT_10014b7c;
            while ((uVar5 & 0x80000000) == 0) {
              DAT_10014bc0 = DAT_10014bc0 - 1;
              if (DAT_10014bc0 == 0) {
                uVar12 = *puVar13;
                puVar13 = puVar13 + 1;
                DAT_10014bc0 = 0x20;
              }
              if ((uVar12 & 1) == 0) {
                uVar5 = 4;
              }
              puVar11 = (uint *)((int)puVar11 + uVar5);
              uVar12 = uVar12 >> 1;
              uVar5 = *puVar11;
            }
            bVar8 = bVar8 + (char)uVar5;
          }
        }
      }
      else {
        DAT_10014bc0 = '\x1d';
        uVar12 = uVar12 >> 4;
        DAT_10014b7c = param_3;
        FUN_1000e000();
        DAT_10014bc0 = DAT_10014bc0 - 1;
        if (DAT_10014bc0 == 0) {
          uVar12 = *puVar13;
          puVar13 = param_1 + 2;
          DAT_10014bc0 = 0x20;
        }
        DAT_10014b80 = DAT_10015154 + 0x200;
        FUN_1000e000();
        bVar2 = DAT_10014bc0;
        if (DAT_10015150 != 0) {
          DAT_10014cfc = (uint *)(DAT_10015150 + (int)DAT_10015160);
          if (DAT_1001515c < DAT_10014cfc) {
            DAT_10014cfc = (uint *)(((int)DAT_10014cfc - (int)DAT_1001515c) + (int)DAT_10015158);
          }
          bVar8 = (byte)(uVar12 >> 1);
          if (DAT_10014bc0 < 9) {
            DAT_10014bc0 = DAT_10014bc0 + 0x18;
            uVar12 = *puVar13;
            bVar8 = bVar8 | (byte)(uVar12 << (bVar2 - 1 & 0x1f));
            puVar13 = puVar13 + 1;
            uVar12 = uVar12 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10014bc0 = DAT_10014bc0 - 8;
            uVar12 = uVar12 >> 9;
          }
          bVar3 = DAT_10014bc0;
          bVar2 = (byte)uVar12;
          if (DAT_10014bc0 < 9) {
            DAT_10014bc0 = DAT_10014bc0 + 0x18;
            uVar12 = *puVar13;
            bVar2 = bVar2 | (byte)(uVar12 << (bVar3 - 1 & 0x1f));
            puVar13 = puVar13 + 1;
            uVar12 = uVar12 >> ((bVar3 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10014bc0 = DAT_10014bc0 - 8;
            uVar12 = uVar12 >> 8;
          }
          uVar9 = CONCAT11(bVar8,bVar2);
          puVar14 = DAT_10015160;
          while( true ) {
            *(undefined2 *)puVar14 = uVar9;
            puVar14 = (uint *)((int)puVar14 + 2);
            if (DAT_10014cfc == puVar14) break;
            if (DAT_1001515c == puVar14) {
              puVar14 = DAT_10015158;
            }
            uVar5 = *DAT_10014b7c;
            puVar11 = DAT_10014b7c;
            while ((uVar5 & 0x80000000) == 0) {
              DAT_10014bc0 = DAT_10014bc0 - 1;
              if (DAT_10014bc0 == 0) {
                uVar12 = *puVar13;
                puVar13 = puVar13 + 1;
                DAT_10014bc0 = 0x20;
              }
              if ((uVar12 & 1) == 0) {
                uVar5 = 4;
              }
              puVar11 = (uint *)((int)puVar11 + uVar5);
              uVar12 = uVar12 >> 1;
              uVar5 = *puVar11;
            }
            uVar6 = *DAT_10014b80;
            puVar11 = DAT_10014b80;
            while ((uVar6 & 0x80000000) == 0) {
              DAT_10014bc0 = DAT_10014bc0 - 1;
              if (DAT_10014bc0 == 0) {
                uVar12 = *puVar13;
                puVar13 = puVar13 + 1;
                DAT_10014bc0 = 0x20;
              }
              if ((uVar12 & 1) == 0) {
                uVar6 = 4;
              }
              puVar11 = (uint *)((int)puVar11 + uVar6);
              uVar12 = uVar12 >> 1;
              uVar6 = *puVar11;
            }
            uVar9 = CONCAT11((char)((ushort)uVar9 >> 8) + CARRY1((byte)uVar9,(byte)uVar5) +
                             (char)uVar6,(byte)uVar9 + (byte)uVar5);
          }
        }
      }
    }
    else if ((uVar12 >> 2 & 1) == 0) {
      DAT_10014bc0 = '\x1d';
      uVar12 = uVar12 >> 4;
      DAT_10014b7c = param_3;
      FUN_1000e000();
      DAT_10014bc0 = DAT_10014bc0 - 1;
      if (DAT_10014bc0 == 0) {
        uVar12 = *puVar13;
        puVar13 = param_1 + 2;
        DAT_10014bc0 = 0x20;
      }
      DAT_10014b80 = DAT_10015154 + 0x200;
      FUN_1000e000();
      bVar2 = DAT_10014bc0;
      if (DAT_10015150 != 0) {
        DAT_10014cfc = (uint *)(DAT_10015150 + (int)DAT_10015160);
        if (DAT_1001515c < DAT_10014cfc) {
          DAT_10014cfc = (uint *)(((int)DAT_10014cfc - (int)DAT_1001515c) + (int)DAT_10015158);
        }
        bVar8 = (byte)(uVar12 >> 1);
        if (DAT_10014bc0 < 9) {
          DAT_10014bc0 = DAT_10014bc0 + 0x18;
          uVar12 = *puVar13;
          bVar8 = bVar8 | (byte)(uVar12 << (bVar2 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10014bc0 = DAT_10014bc0 - 8;
          uVar12 = uVar12 >> 9;
        }
        bVar3 = DAT_10014bc0;
        bVar2 = (byte)uVar12;
        if (DAT_10014bc0 < 9) {
          DAT_10014bc0 = DAT_10014bc0 + 0x18;
          uVar12 = *puVar13;
          bVar2 = bVar2 | (byte)(uVar12 << (bVar3 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar3 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10014bc0 = DAT_10014bc0 - 8;
          uVar12 = uVar12 >> 8;
        }
        uVar9 = CONCAT11(bVar8,bVar2);
        puVar14 = DAT_10015160;
        while( true ) {
          *(undefined2 *)puVar14 = uVar9;
          puVar14 = (uint *)((int)puVar14 + 2);
          if (DAT_10014cfc == puVar14) break;
          if (DAT_1001515c == puVar14) {
            puVar14 = DAT_10015158;
          }
          uVar5 = *DAT_10014b7c;
          puVar11 = DAT_10014b7c;
          while ((uVar5 & 0x80000000) == 0) {
            DAT_10014bc0 = DAT_10014bc0 - 1;
            if (DAT_10014bc0 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10014bc0 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar5 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar5);
            uVar12 = uVar12 >> 1;
            uVar5 = *puVar11;
          }
          uVar6 = *DAT_10014b80;
          puVar11 = DAT_10014b80;
          while ((uVar6 & 0x80000000) == 0) {
            DAT_10014bc0 = DAT_10014bc0 - 1;
            if (DAT_10014bc0 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10014bc0 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar6 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar6);
            uVar12 = uVar12 >> 1;
            uVar6 = *puVar11;
          }
          uVar9 = CONCAT11((char)((ushort)uVar9 >> 8) + (char)uVar6,(char)uVar9 + (char)uVar5);
        }
      }
    }
    else {
      DAT_10014bc0 = '\x1d';
      uVar12 = uVar12 >> 4;
      DAT_10014b7c = param_3;
      FUN_1000e0a0();
      DAT_10014bc0 = DAT_10014bc0 + -1;
      if (DAT_10014bc0 == '\0') {
        uVar12 = *puVar13;
        puVar13 = param_1 + 2;
        DAT_10014bc0 = ' ';
      }
      uVar12 = uVar12 >> 1;
      DAT_10014b80 = DAT_10015154 + 0x200;
      FUN_1000e0a0();
      DAT_10014bc0 = DAT_10014bc0 + -1;
      if (DAT_10014bc0 == '\0') {
        uVar12 = *puVar13;
        puVar13 = puVar13 + 1;
        DAT_10014bc0 = ' ';
      }
      uVar12 = uVar12 >> 1;
      DAT_10014b84 = DAT_10015154 + 0x400;
      FUN_1000e0a0();
      DAT_10014bc0 = DAT_10014bc0 - 1;
      if (DAT_10014bc0 == 0) {
        uVar12 = *puVar13;
        puVar13 = puVar13 + 1;
        DAT_10014bc0 = 0x20;
      }
      DAT_10014b88 = DAT_10015154 + 0x600;
      FUN_1000e0a0();
      bVar2 = DAT_10014bc0;
      if (DAT_10015150 != 0) {
        DAT_10014cfc = (uint *)(DAT_10015150 + (int)DAT_10015160);
        if (DAT_1001515c < DAT_10014cfc) {
          DAT_10014cfc = (uint *)(((int)DAT_10014cfc - (int)DAT_1001515c) + (int)DAT_10015158);
        }
        bVar8 = (byte)(uVar12 >> 1);
        if (DAT_10014bc0 < 9) {
          DAT_10014bc0 = DAT_10014bc0 + 0x18;
          uVar12 = *puVar13;
          bVar8 = bVar8 | (byte)(uVar12 << (bVar2 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10014bc0 = DAT_10014bc0 - 8;
          uVar12 = uVar12 >> 9;
        }
        bVar3 = DAT_10014bc0;
        bVar2 = (byte)uVar12;
        if (DAT_10014bc0 < 9) {
          DAT_10014bc0 = DAT_10014bc0 + 0x18;
          uVar12 = *puVar13;
          bVar2 = bVar2 | (byte)(uVar12 << (bVar3 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar3 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10014bc0 = DAT_10014bc0 - 8;
          uVar12 = uVar12 >> 8;
        }
        bVar4 = DAT_10014bc0;
        bVar3 = (byte)uVar12;
        if (DAT_10014bc0 < 9) {
          DAT_10014bc0 = DAT_10014bc0 + 0x18;
          uVar12 = *puVar13;
          bVar3 = bVar3 | (byte)(uVar12 << (bVar4 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar4 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10014bc0 = DAT_10014bc0 - 8;
          uVar12 = uVar12 >> 8;
        }
        bVar1 = DAT_10014bc0;
        bVar4 = (byte)uVar12;
        if (DAT_10014bc0 < 9) {
          DAT_10014bc0 = DAT_10014bc0 + 0x18;
          uVar12 = *puVar13;
          bVar4 = bVar4 | (byte)(uVar12 << (bVar1 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10014bc0 = DAT_10014bc0 - 8;
          uVar12 = uVar12 >> 8;
        }
        uVar5 = CONCAT31(CONCAT21(CONCAT11(bVar8,bVar2),bVar3),bVar4);
        puVar14 = DAT_10015160;
        while( true ) {
          *puVar14 = uVar5;
          puVar14 = puVar14 + 1;
          if (DAT_10014cfc == puVar14) break;
          if (DAT_1001515c == puVar14) {
            puVar14 = DAT_10015158;
          }
          uVar6 = *DAT_10014b7c;
          puVar11 = DAT_10014b7c;
          while ((uVar6 & 0x80000000) == 0) {
            DAT_10014bc0 = DAT_10014bc0 - 1;
            if (DAT_10014bc0 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10014bc0 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar6 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar6);
            uVar12 = uVar12 >> 1;
            uVar6 = *puVar11;
          }
          uVar7 = *DAT_10014b80;
          puVar11 = DAT_10014b80;
          while ((uVar7 & 0x80000000) == 0) {
            DAT_10014bc0 = DAT_10014bc0 - 1;
            if (DAT_10014bc0 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10014bc0 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar7 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar7);
            uVar12 = uVar12 >> 1;
            uVar7 = *puVar11;
          }
          uVar10 = CONCAT11((char)(uVar5 >> 8) + CARRY1((byte)uVar5,(byte)uVar6) + (char)uVar7,
                            (byte)uVar5 + (byte)uVar6);
          uVar6 = *DAT_10014b84;
          puVar11 = DAT_10014b84;
          while ((uVar6 & 0x80000000) == 0) {
            DAT_10014bc0 = DAT_10014bc0 - 1;
            if (DAT_10014bc0 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10014bc0 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar6 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar6);
            uVar12 = uVar12 >> 1;
            uVar6 = *puVar11;
          }
          bVar2 = (byte)(uVar5 >> 0x10);
          uVar7 = *DAT_10014b88;
          puVar11 = DAT_10014b88;
          while ((uVar7 & 0x80000000) == 0) {
            DAT_10014bc0 = DAT_10014bc0 - 1;
            if (DAT_10014bc0 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10014bc0 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar7 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar7);
            uVar12 = uVar12 >> 1;
            uVar7 = *puVar11;
          }
          uVar5 = (uint)uVar10 |
                  CONCAT22(uVar10,CONCAT11((char)(uVar5 >> 0x18) + CARRY1(bVar2,(byte)uVar6) +
                                           (char)uVar7,bVar2 + (byte)uVar6)) << 0x10;
        }
      }
    }
  }
  return;
}



/* ==== thunk_FUN_10012740 @ 10012738 ==== 
 * signature: undefined8 __fastcall thunk_FUN_10012740(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 10012738-10012739
 * thunk to: FUN_10012740
 */

undefined8 __fastcall
thunk_FUN_10012740(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  
  uVar1 = FUN_10012740(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ==== FUN_1001273a @ 1001273a ==== 
 * signature: undefined8 __fastcall FUN_1001273a(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 1001273a-1001273f
 */

undefined8 __fastcall FUN_1001273a(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  return CONCAT44(param_2,((uint)(param_3 * param_4) >> 8) + 0x20);
}



/* ==== FUN_10012740 @ 10012740 ==== 
 * signature: undefined8 __fastcall FUN_10012740(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 10012740-10012756
 */

undefined8 __fastcall FUN_10012740(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  return CONCAT44(param_2,((uint)(param_3 * param_4) >> 8) + 0x20);
}



/* ==== thunk_FUN_10012760 @ 10012757 ==== 
 * signature: undefined8 __fastcall thunk_FUN_10012760(undefined4 param_1, undefined4 param_2, int param_3, uint * param_4)
 * body: 10012757-10012758
 * thunk to: FUN_10012760
 */

undefined8 __fastcall
thunk_FUN_10012760(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  undefined8 uVar1;
  
  uVar1 = FUN_10012760(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ==== FUN_10012759 @ 10012759 ==== 
 * signature: undefined8 __fastcall FUN_10012759(undefined4 param_1, undefined4 param_2, int param_3, uint * param_4)
 * body: 10012759-1001275f
 */

undefined8 __fastcall FUN_10012759(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  
  if (*(char *)(param_3 + 0x20) == '\0') {
    psVar5 = *(short **)(param_3 + 0x34);
    if (*(char *)(param_3 + 0x21) == '\0') {
      if (*(char *)(param_3 + 0x22) == '\0') {
        psVar5 = (short *)(param_3 + 0x38);
        *(undefined1 *)(param_3 + 0x22) = 1;
      }
      uVar4 = *(uint *)(param_3 + 0x2c);
      uVar3 = *(uint *)(param_3 + 0x30);
      if (uVar3 < *(uint *)(param_3 + 0x28)) {
        if ((char)*psVar5 == '\0') {
          while ((char)*psVar5 == '\0') {
            psVar5 = (short *)((int)psVar5 + 1);
            for (uVar4 = uVar4 + 0x40; *(uint *)(param_3 + 0x24) <= uVar4;
                uVar4 = uVar4 - *(int *)(param_3 + 0x24)) {
              uVar3 = uVar3 + 4;
              if (*(uint *)(param_3 + 0x28) <= uVar3) goto LAB_10012862;
            }
          }
          *(uint *)(param_3 + 0x30) = uVar3;
        }
        *param_4 = uVar4;
        param_4[1] = uVar3;
        param_4[3] = 4;
        param_4[2] = 0;
LAB_100127de:
        do {
          psVar6 = psVar5;
          uVar4 = uVar4 + 0x40;
          if (*(uint *)(param_3 + 0x24) <= uVar4) {
            iVar1 = uVar4 - *(int *)(param_3 + 0x24);
            *(int *)(param_3 + 0x2c) = iVar1;
            if (iVar1 != 0) {
              *(undefined1 *)(param_3 + 0x21) = 1;
            }
            param_4[2] = param_4[2] - (iVar1 + -0x40);
            *(int *)(param_3 + 0x30) = *(int *)(param_3 + 0x30) + 4;
            goto LAB_10012813;
          }
          psVar5 = (short *)((int)psVar6 + 1);
          param_4[2] = param_4[2] + 0x40;
        } while (*(char *)psVar5 != '\0');
        *(uint *)(param_3 + 0x2c) = uVar4;
LAB_10012813:
        uVar2 = 1;
        *(char **)(param_3 + 0x34) = (char *)((int)psVar6 + 1);
        goto LAB_1001286a;
      }
    }
    else if (*(uint *)(param_3 + 0x30) < *(uint *)(param_3 + 0x28)) {
      param_4[1] = *(uint *)(param_3 + 0x30);
      *param_4 = 0;
      uVar4 = *(uint *)(param_3 + 0x2c);
      if (uVar4 < *(uint *)(param_3 + 0x24)) {
        *(undefined1 *)(param_3 + 0x21) = 0;
        param_4[2] = uVar4;
        if (*psVar5 != 0) goto LAB_100127de;
      }
      else {
        uVar3 = *(uint *)(param_3 + 0x24);
        param_4[2] = uVar3;
        *(uint *)(param_3 + 0x2c) = uVar4 - uVar3;
        *(int *)(param_3 + 0x30) = *(int *)(param_3 + 0x30) + 4;
      }
      param_4[3] = 4;
      uVar2 = 1;
      goto LAB_1001286a;
    }
LAB_10012862:
    *(char *)(param_3 + 0x20) = '\x01';
  }
  uVar2 = 0;
LAB_1001286a:
  return CONCAT44(param_2,uVar2);
}



/* ==== FUN_10012760 @ 10012760 ==== 
 * signature: undefined8 __fastcall FUN_10012760(undefined4 param_1, undefined4 param_2, int param_3, uint * param_4)
 * body: 10012760-10012870
 */

undefined8 __fastcall FUN_10012760(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  
  if (*(char *)(param_3 + 0x20) == '\0') {
    psVar5 = *(short **)(param_3 + 0x34);
    if (*(char *)(param_3 + 0x21) == '\0') {
      if (*(char *)(param_3 + 0x22) == '\0') {
        psVar5 = (short *)(param_3 + 0x38);
        *(undefined1 *)(param_3 + 0x22) = 1;
      }
      uVar4 = *(uint *)(param_3 + 0x2c);
      uVar3 = *(uint *)(param_3 + 0x30);
      if (uVar3 < *(uint *)(param_3 + 0x28)) {
        if ((char)*psVar5 == '\0') {
          while ((char)*psVar5 == '\0') {
            psVar5 = (short *)((int)psVar5 + 1);
            for (uVar4 = uVar4 + 0x40; *(uint *)(param_3 + 0x24) <= uVar4;
                uVar4 = uVar4 - *(int *)(param_3 + 0x24)) {
              uVar3 = uVar3 + 4;
              if (*(uint *)(param_3 + 0x28) <= uVar3) goto LAB_10012862;
            }
          }
          *(uint *)(param_3 + 0x30) = uVar3;
        }
        *param_4 = uVar4;
        param_4[1] = uVar3;
        param_4[3] = 4;
        param_4[2] = 0;
LAB_100127de:
        do {
          psVar6 = psVar5;
          uVar4 = uVar4 + 0x40;
          if (*(uint *)(param_3 + 0x24) <= uVar4) {
            iVar1 = uVar4 - *(int *)(param_3 + 0x24);
            *(int *)(param_3 + 0x2c) = iVar1;
            if (iVar1 != 0) {
              *(undefined1 *)(param_3 + 0x21) = 1;
            }
            param_4[2] = param_4[2] - (iVar1 + -0x40);
            *(int *)(param_3 + 0x30) = *(int *)(param_3 + 0x30) + 4;
            goto LAB_10012813;
          }
          psVar5 = (short *)((int)psVar6 + 1);
          param_4[2] = param_4[2] + 0x40;
        } while (*(char *)psVar5 != '\0');
        *(uint *)(param_3 + 0x2c) = uVar4;
LAB_10012813:
        uVar2 = 1;
        *(char **)(param_3 + 0x34) = (char *)((int)psVar6 + 1);
        goto LAB_1001286a;
      }
    }
    else if (*(uint *)(param_3 + 0x30) < *(uint *)(param_3 + 0x28)) {
      param_4[1] = *(uint *)(param_3 + 0x30);
      *param_4 = 0;
      uVar4 = *(uint *)(param_3 + 0x2c);
      if (uVar4 < *(uint *)(param_3 + 0x24)) {
        *(undefined1 *)(param_3 + 0x21) = 0;
        param_4[2] = uVar4;
        if (*psVar5 != 0) goto LAB_100127de;
      }
      else {
        uVar3 = *(uint *)(param_3 + 0x24);
        param_4[2] = uVar3;
        *(uint *)(param_3 + 0x2c) = uVar4 - uVar3;
        *(int *)(param_3 + 0x30) = *(int *)(param_3 + 0x30) + 4;
      }
      param_4[3] = 4;
      uVar2 = 1;
      goto LAB_1001286a;
    }
LAB_10012862:
    *(char *)(param_3 + 0x20) = '\x01';
  }
  uVar2 = 0;
LAB_1001286a:
  return CONCAT44(param_2,uVar2);
}



/* ==== thunk_FUN_10012880 @ 10012871 ==== 
 * signature: undefined __cdecl thunk_FUN_10012880(int * param_1, undefined1 * param_2)
 * body: 10012871-10012872
 * thunk to: FUN_10012880
 */

void __cdecl thunk_FUN_10012880(int *param_1,undefined1 *param_2)

{
  FUN_10012880(param_1,param_2);
  return;
}



/* ==== FUN_10012873 @ 10012873 ==== 
 * signature: undefined __stdcall FUN_10012873(int * param_1, undefined1 * param_2)
 * body: 10012873-1001287f
 */

void FUN_10012873(int *param_1,undefined1 *param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined2 uVar3;
  uint uVar4;
  
  DAT_10014bd0._0_2_ = (short)param_1[0x3404];
  uVar3 = CONCAT11(*param_2,*param_2);
  *(undefined2 *)((int)param_1 + 0xd026) = uVar3;
  *(undefined2 *)((int)param_1 + 0xd036) = uVar3;
  puVar2 = (uint *)((int)param_1 + *param_1 + 0xd068);
  for (uVar4 = (uint)param_1[1] >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    uVar1 = *puVar2;
    if ((short)DAT_10014bd0 != (short)uVar1) {
      *(ushort *)((int)puVar2 + 2) = CONCAT11(param_2[uVar1 >> 8 & 0xff],param_2[uVar1 & 0xff]);
    }
    puVar2 = puVar2 + 1;
  }
  puVar2 = (uint *)((int)param_1 + *param_1 + param_1[1] + 0xd068);
  for (uVar4 = (uint)param_1[2] >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    uVar1 = *puVar2;
    if ((short)DAT_10014bd0 != (short)uVar1) {
      *(ushort *)((int)puVar2 + 2) = CONCAT11(param_2[uVar1 >> 8 & 0xff],param_2[uVar1 & 0xff]);
    }
    puVar2 = puVar2 + 1;
  }
  puVar2 = (uint *)((int)param_1 + *param_1 + param_1[1] + param_1[2] + 0xd068);
  for (uVar4 = (uint)param_1[3] >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    uVar1 = *puVar2;
    if (((short)DAT_10014bd0 != (short)uVar1) && ((uVar1 & 3) == 3)) {
      *(undefined1 *)((int)puVar2 + 3) = param_2[uVar1 >> 8 & 0xff];
    }
    puVar2 = puVar2 + 1;
  }
  return;
}



/* ==== FUN_10012880 @ 10012880 ==== 
 * signature: undefined __cdecl FUN_10012880(int * param_1, undefined1 * param_2)
 * body: 10012880-1001295a
 */

void __cdecl FUN_10012880(int *param_1,undefined1 *param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined2 uVar3;
  uint uVar4;
  
  DAT_10014bd0._0_2_ = (short)param_1[0x3404];
  uVar3 = CONCAT11(*param_2,*param_2);
  *(undefined2 *)((int)param_1 + 0xd026) = uVar3;
  *(undefined2 *)((int)param_1 + 0xd036) = uVar3;
  puVar2 = (uint *)((int)param_1 + *param_1 + 0xd068);
  for (uVar4 = (uint)param_1[1] >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    uVar1 = *puVar2;
    if ((short)DAT_10014bd0 != (short)uVar1) {
      *(ushort *)((int)puVar2 + 2) = CONCAT11(param_2[uVar1 >> 8 & 0xff],param_2[uVar1 & 0xff]);
    }
    puVar2 = puVar2 + 1;
  }
  puVar2 = (uint *)((int)param_1 + *param_1 + param_1[1] + 0xd068);
  for (uVar4 = (uint)param_1[2] >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    uVar1 = *puVar2;
    if ((short)DAT_10014bd0 != (short)uVar1) {
      *(ushort *)((int)puVar2 + 2) = CONCAT11(param_2[uVar1 >> 8 & 0xff],param_2[uVar1 & 0xff]);
    }
    puVar2 = puVar2 + 1;
  }
  puVar2 = (uint *)((int)param_1 + *param_1 + param_1[1] + param_1[2] + 0xd068);
  for (uVar4 = (uint)param_1[3] >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    uVar1 = *puVar2;
    if (((short)DAT_10014bd0 != (short)uVar1) && ((uVar1 & 3) == 3)) {
      *(undefined1 *)((int)puVar2 + 3) = param_2[uVar1 >> 8 & 0xff];
    }
    puVar2 = puVar2 + 1;
  }
  return;
}



/* ==== FUN_1001295b @ 1001295b ==== 
 * signature: undefined __stdcall FUN_1001295b(int * param_1, undefined1 * param_2)
 * body: 1001295b-1001295f
 */

void FUN_1001295b(int *param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint *puVar4;
  
  DAT_10014bd0._0_2_ = (short)param_1[0x3404];
  uVar2 = CONCAT11(*param_2,*param_2);
  *(undefined2 *)((int)param_1 + 0xd026) = uVar2;
  *(undefined2 *)((int)param_1 + 0xd036) = uVar2;
  puVar4 = (uint *)((int)param_1 + *param_1 + 0xd068);
  for (uVar3 = (uint)param_1[1] >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    if ((short)DAT_10014bd0 != (short)uVar1) {
      param_2[uVar1 & 0xff] = 1;
      param_2[uVar1 >> 8 & 0xff] = 1;
    }
  }
  puVar4 = (uint *)((int)param_1 + *param_1 + param_1[1] + 0xd068);
  for (uVar3 = (uint)param_1[2] >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    if ((short)DAT_10014bd0 != (short)uVar1) {
      param_2[uVar1 & 0xff] = 1;
      param_2[uVar1 >> 8 & 0xff] = 1;
    }
  }
  puVar4 = (uint *)((int)param_1 + *param_1 + param_1[1] + param_1[2] + 0xd068);
  for (uVar3 = (uint)param_1[3] >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    if (((short)DAT_10014bd0 != (short)uVar1) && ((uVar1 & 3) == 3)) {
      param_2[uVar1 >> 8 & 0xff] = 1;
    }
  }
  return;
}



/* ==== FUN_10012960 @ 10012960 ==== 
 * signature: undefined __cdecl FUN_10012960(int * param_1, undefined1 * param_2)
 * body: 10012960-10012a36
 */

void __cdecl FUN_10012960(int *param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint *puVar4;
  
  DAT_10014bd0._0_2_ = (short)param_1[0x3404];
  uVar2 = CONCAT11(*param_2,*param_2);
  *(undefined2 *)((int)param_1 + 0xd026) = uVar2;
  *(undefined2 *)((int)param_1 + 0xd036) = uVar2;
  puVar4 = (uint *)((int)param_1 + *param_1 + 0xd068);
  for (uVar3 = (uint)param_1[1] >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    if ((short)DAT_10014bd0 != (short)uVar1) {
      param_2[uVar1 & 0xff] = 1;
      param_2[uVar1 >> 8 & 0xff] = 1;
    }
  }
  puVar4 = (uint *)((int)param_1 + *param_1 + param_1[1] + 0xd068);
  for (uVar3 = (uint)param_1[2] >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    if ((short)DAT_10014bd0 != (short)uVar1) {
      param_2[uVar1 & 0xff] = 1;
      param_2[uVar1 >> 8 & 0xff] = 1;
    }
  }
  puVar4 = (uint *)((int)param_1 + *param_1 + param_1[1] + param_1[2] + 0xd068);
  for (uVar3 = (uint)param_1[3] >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    if (((short)DAT_10014bd0 != (short)uVar1) && ((uVar1 & 3) == 3)) {
      param_2[uVar1 >> 8 & 0xff] = 1;
    }
  }
  return;
}



/* ==== FUN_10012a37 @ 10012a37 ==== 
 * signature: undefined __cdecl FUN_10012a37(undefined2 * param_1, uint * param_2)
 * body: 10012a37-10012a74
 */

void __cdecl FUN_10012a37(undefined2 *param_1,uint *param_2)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = 0x100;
  do {
    uVar1 = *param_2;
    uVar2 = (ushort)(uVar1 >> 0x10);
    param_2 = (uint *)((int)param_2 + 3);
    *param_1 = (short)(CONCAT22((ushort)(byte)((((uVar1 >> 8 & 0xff) >> 3) << 0x1b) >> 0x1b) |
                                (ushort)(((uint)CONCAT21(uVar2,(byte)uVar1 >> 3) << 0x15) >> 0x10),
                                (uVar2 >> 3) << 0xb) >> 0xb);
    param_1 = param_1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



/* ==== FUN_10012a75 @ 10012a75 ==== 
 * signature: undefined __cdecl FUN_10012a75(undefined2 * param_1, uint * param_2)
 * body: 10012a75-10012aad
 */

void __cdecl FUN_10012a75(undefined2 *param_1,uint *param_2)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = 0x100;
  do {
    uVar1 = *param_2;
    uVar2 = (ushort)(uVar1 >> 0x10);
    param_2 = (uint *)((int)param_2 + 3);
    *param_1 = (short)(CONCAT22((ushort)(byte)((((uVar1 >> 8 & 0xff) >> 2) << 0x1a) >> 0x1a) |
                                (ushort)(((uint)CONCAT21(uVar2,(byte)uVar1 >> 3) << 0x16) >> 0x10),
                                (uVar2 >> 2) << 10) >> 0xb);
    param_1 = param_1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



/* ==== FUN_10012aae @ 10012aae ==== 
 * signature: undefined __stdcall FUN_10012aae(void)
 * body: 10012aae-10012b26
 */

/* WARNING: Removing unreachable block (ram,0x10012afd) */

void FUN_10012aae(void)

{
  uint uVar1;
  int iVar2;
  byte in_ID;
  
  if (((DAT_10015374 & 2) == 0) &&
     (DAT_10015374 = DAT_10015374 | 2, uVar1 = (uint)((in_ID & 1) != 0),
     (uint)(uVar1 != 1) * 0x200000 != uVar1 * 0x200000)) {
    iVar2 = cpuid_Version_info(1);
    DAT_10015374 = DAT_10015374 | *(uint *)(iVar2 + 8) >> 0x17 & 1;
  }
  DAT_10015370 = 1;
  if (DAT_10015374 == 3) {
    DAT_10015370 = 2;
  }
  return;
}



/* ==== FUN_10012b27 @ 10012b27 ==== 
 * signature: bool __cdecl FUN_10012b27(uint param_1)
 * body: 10012b27-10012b50
 */

bool __cdecl FUN_10012b27(uint param_1)

{
  int iVar1;
  
  if (param_1 < 2) {
    if (param_1 == 1) {
      DAT_10015374 = DAT_10015374 & 0xfffffffb;
    }
    else {
      DAT_10015374 = DAT_10015374 | 4;
    }
  }
  iVar1 = FUN_10012aae();
  return iVar1 == 2;
}


