
/* ==== FUN_0042b09a @ 0042b09a ==== 
 * signature: undefined __stdcall FUN_0042b09a(void)
 * body: 0042b09a-0042b58a;0042b593-0042b5f2;0042b5fb-0042b640
 */

void FUN_0042b09a(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  DWORD DVar5;
  HBRUSH pHVar6;
  int *piVar7;
  int iVar8;
  HGDIOBJ pvVar9;
  HDC pHVar10;
  CWnd *this;
  int iVar11;
  int unaff_EBP;
  int iVar12;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0040a0bc();
  *(CWnd **)(unaff_EBP + -0x30) = this;
  if (DAT_0044010c == 0) {
    CWindowDC::CWindowDC((CWindowDC *)(unaff_EBP + -0x60),*(CWnd **)(unaff_EBP + -0x30));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    uVar4 = CWnd::GetExStyle(*(CWnd **)(unaff_EBP + -0x30));
    *(ulong *)(unaff_EBP + -0x3c) = uVar4;
    GetWindowRect(*(HWND *)(*(int *)(unaff_EBP + -0x30) + 0x1c),(LPRECT)(unaff_EBP + -0x24));
    OffsetRect((LPRECT)(unaff_EBP + -0x24),-*(int *)(unaff_EBP + -0x24),-*(int *)(unaff_EBP + -0x20)
              );
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *(undefined ***)(unaff_EBP + -0x38) = &PTR_FUN_0043114c;
    *(undefined ***)(unaff_EBP + -0x38) = &PTR_FUN_00431544;
    *(undefined4 *)(unaff_EBP + -0x34) = 0;
    *(undefined1 *)(unaff_EBP + -4) = 2;
    *(undefined ***)(unaff_EBP + -0x38) = &PTR_FUN_0043155c;
    *(undefined1 *)(unaff_EBP + -4) = 3;
    DVar5 = GetSysColor(6);
    pHVar6 = CreateSolidBrush(DVar5);
    Attach((void *)(unaff_EBP + -0x38),pHVar6);
    *(undefined1 *)(unaff_EBP + -4) = 4;
    *(undefined ***)(unaff_EBP + -0x68) = &PTR_FUN_0043114c;
    piVar7 = (int *)(*(int *)(unaff_EBP + -0x30) + 0xc4);
    *(undefined ***)(unaff_EBP + -0x68) = &PTR_FUN_00431544;
    *(undefined4 *)(unaff_EBP + -100) = 0;
    *(int **)(unaff_EBP + -0x74) = piVar7;
    *(undefined1 *)(unaff_EBP + -4) = 5;
    *(undefined ***)(unaff_EBP + -0x68) = &PTR_FUN_0043155c;
    *(undefined1 *)(unaff_EBP + -4) = 6;
    DVar5 = GetSysColor((*piVar7 == 0) + 10);
    pHVar6 = CreateSolidBrush(DVar5);
    Attach((void *)(unaff_EBP + -0x68),pHVar6);
    *(undefined1 *)(unaff_EBP + -4) = 7;
    *(undefined ***)(unaff_EBP + -0x70) = &PTR_FUN_0043114c;
    *(undefined ***)(unaff_EBP + -0x70) = &PTR_FUN_00431544;
    *(undefined4 *)(unaff_EBP + -0x6c) = 0;
    *(undefined1 *)(unaff_EBP + -4) = 8;
    *(undefined ***)(unaff_EBP + -0x70) = &PTR_FUN_0043155c;
    *(undefined1 *)(unaff_EBP + -4) = 9;
    DVar5 = GetSysColor((**(int **)(unaff_EBP + -0x74) == 0) + 2);
    pHVar6 = CreateSolidBrush(DVar5);
    Attach((void *)(unaff_EBP + -0x70),pHVar6);
    iVar8 = GetSystemMetrics(6);
    *(int *)(unaff_EBP + -0x10) = iVar8;
    iVar8 = GetSystemMetrics(5);
    *(int *)(unaff_EBP + -0x40) = iVar8;
    iVar8 = GetSystemMetrics(0x21);
    *(int *)(unaff_EBP + -0x88) = iVar8;
    iVar8 = GetSystemMetrics(0x20);
    *(int *)(unaff_EBP + -0x28) = iVar8;
    if ((*(uint *)(unaff_EBP + -0x3c) & 0x40600) != 0) {
      DrawFrame((CDC *)(unaff_EBP + -0x60),(tagRECT *)(unaff_EBP + -0x24),
                *(int *)(unaff_EBP + -0x40),*(int *)(unaff_EBP + -0x10),
                (CBrush *)(unaff_EBP + -0x38));
      InflateRect((LPRECT)(unaff_EBP + -0x24),-*(int *)(unaff_EBP + -0x40),
                  -*(int *)(unaff_EBP + -0x10));
      DrawFrame((CDC *)(unaff_EBP + -0x60),(tagRECT *)(unaff_EBP + -0x24),
                *(int *)(unaff_EBP + -0x28) - *(int *)(unaff_EBP + -0x40),
                *(int *)(unaff_EBP + -0x88) - *(int *)(unaff_EBP + -0x10),
                (CBrush *)(unaff_EBP + -0x68));
      iVar8 = *(int *)(unaff_EBP + -0x28) + *(int *)(unaff_EBP + -0x40) * -2;
      iVar12 = *(int *)(unaff_EBP + -0x88) + *(int *)(unaff_EBP + -0x10) * -2;
      if ((*(byte *)(unaff_EBP + -0x3b) & 2) == 0) {
        iVar11 = DAT_00440354 + *(int *)(unaff_EBP + -0x10) * -2;
        *(int *)(unaff_EBP + -0x2c) =
             *(int *)(unaff_EBP + -0x28) + DAT_00440350 + *(int *)(unaff_EBP + -0x40) * -3;
        *(int *)(unaff_EBP + -0x28) = *(int *)(unaff_EBP + -0x88) + iVar11;
        FUN_0042a5ec((void *)(unaff_EBP + -0x60),*(int *)(unaff_EBP + -0x24),
                     *(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x28),iVar8,1,0);
        FUN_0042a5ec((void *)(unaff_EBP + -0x60),*(int *)(unaff_EBP + -0x24),
                     *(int *)(unaff_EBP + -0x18) - *(int *)(unaff_EBP + -0x28),iVar8,1,0);
        FUN_0042a5ec((void *)(unaff_EBP + -0x60),*(int *)(unaff_EBP + -0x1c) - iVar8,
                     *(int *)(unaff_EBP + -0x20) + *(int *)(unaff_EBP + -0x28),iVar8,1,0);
        FUN_0042a5ec((void *)(unaff_EBP + -0x60),*(int *)(unaff_EBP + -0x1c) - iVar8,
                     *(int *)(unaff_EBP + -0x18) - *(int *)(unaff_EBP + -0x28),iVar8,1,0);
        FUN_0042a5ec((void *)(unaff_EBP + -0x60),
                     *(int *)(unaff_EBP + -0x24) + *(int *)(unaff_EBP + -0x2c),
                     *(int *)(unaff_EBP + -0x20),1,iVar12,0);
        FUN_0042a5ec((void *)(unaff_EBP + -0x60),
                     *(int *)(unaff_EBP + -0x1c) - *(int *)(unaff_EBP + -0x2c),
                     *(int *)(unaff_EBP + -0x20),1,iVar12,0);
        FUN_0042a5ec((void *)(unaff_EBP + -0x60),
                     *(int *)(unaff_EBP + -0x24) + *(int *)(unaff_EBP + -0x2c),
                     *(int *)(unaff_EBP + -0x18) - iVar12,1,iVar12,0);
        FUN_0042a5ec((void *)(unaff_EBP + -0x60),
                     *(int *)(unaff_EBP + -0x1c) - *(int *)(unaff_EBP + -0x2c),
                     *(int *)(unaff_EBP + -0x18) - iVar12,1,iVar12,0);
      }
      InflateRect((LPRECT)(unaff_EBP + -0x24),-iVar8,-iVar12);
    }
    if ((*(byte *)(unaff_EBP + -0x3a) & 0xc0) == 0) {
      DrawFrame((CDC *)(unaff_EBP + -0x60),(tagRECT *)(unaff_EBP + -0x24),
                *(int *)(unaff_EBP + -0x40),*(int *)(unaff_EBP + -0x10),
                (CBrush *)(unaff_EBP + -0x38));
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x84) = *(undefined4 *)(unaff_EBP + -0x24);
      *(undefined4 *)(unaff_EBP + -0x80) = *(undefined4 *)(unaff_EBP + -0x20);
      *(undefined4 *)(unaff_EBP + -0x7c) = *(undefined4 *)(unaff_EBP + -0x1c);
      *(undefined4 *)(unaff_EBP + -0x78) = *(undefined4 *)(unaff_EBP + -0x18);
      *(int *)(unaff_EBP + -0x78) =
           DAT_00440354 + *(int *)(unaff_EBP + -0x10) + *(int *)(unaff_EBP + -0x20);
      DrawFrame((CDC *)(unaff_EBP + -0x60),(tagRECT *)(unaff_EBP + -0x84),
                *(int *)(unaff_EBP + -0x40),*(int *)(unaff_EBP + -0x10),
                (CBrush *)(unaff_EBP + -0x38));
      InflateRect((LPRECT)(unaff_EBP + -0x84),-*(int *)(unaff_EBP + -0x40),
                  -*(int *)(unaff_EBP + -0x10));
      FillRect(*(HDC *)(unaff_EBP + -0x5c),(RECT *)(unaff_EBP + -0x84),
               *(HBRUSH *)(unaff_EBP + -0x6c));
      DrawFrame((CDC *)(unaff_EBP + -0x60),(tagRECT *)(unaff_EBP + -0x24),
                *(int *)(unaff_EBP + -0x40),*(int *)(unaff_EBP + -0x10),
                (CBrush *)(unaff_EBP + -0x38));
      if (DAT_00440340 != (HGDIOBJ)0x0) {
        pvVar9 = SelectObject(*(HDC *)(unaff_EBP + -0x5c),DAT_00440340);
        FUN_0041b386((undefined4 *)(unaff_EBP + -0x40));
        *(undefined1 *)(unaff_EBP + -4) = 10;
        CWnd::GetWindowTextA(*(CWnd **)(unaff_EBP + -0x30),(CString *)(unaff_EBP + -0x40));
        iVar8 = 0;
        if ((*(byte *)(unaff_EBP + -0x3a) & 8) != 0) {
          iVar8 = DAT_00440350;
        }
        iVar8 = *(int *)(unaff_EBP + -0x84) + iVar8;
        GetTextExtentPointA(*(HDC *)(unaff_EBP + -0x58),*(LPCSTR *)(unaff_EBP + -0x40),
                            *(int *)(*(LPCSTR *)(unaff_EBP + -0x40) + -8),
                            (LPSIZE)(unaff_EBP + -0x14));
        *(undefined4 *)(unaff_EBP + -0x14) = *(undefined4 *)(unaff_EBP + -0x14);
        if (*(int *)(unaff_EBP + -0x14) <= *(int *)(unaff_EBP + -0x7c) - *(int *)(unaff_EBP + -0x84)
           ) {
          CDC::SetTextAlign((CDC *)(unaff_EBP + -0x60),6);
          iVar8 = iVar8 + (*(int *)(unaff_EBP + -0x7c) - iVar8) / 2;
        }
        GetTextMetricsA(*(HDC *)(unaff_EBP + -0x58),(LPTEXTMETRICA)(unaff_EBP + -0xbc));
        iVar12 = *(int *)(unaff_EBP + -0xb8);
        iVar11 = *(int *)(unaff_EBP + -0xb0);
        iVar1 = *(int *)(unaff_EBP + -0xb4);
        InflateRect((LPRECT)(unaff_EBP + -0x84),0,1);
        iVar2 = *(int *)(unaff_EBP + -0x78);
        iVar3 = *(int *)(unaff_EBP + -0x80);
        DVar5 = GetSysColor((-(uint)(**(int **)(unaff_EBP + -0x74) == 0) & 10) + 9);
        FUN_0041f38a((void *)(unaff_EBP + -0x60),DVar5);
        FUN_0041f34e((void *)(unaff_EBP + -0x60),1);
        ExtTextOutA(*(HDC *)(unaff_EBP + -0x5c),iVar8,
                    (((iVar2 - (iVar12 + iVar11 + iVar1)) - iVar3) + 1) / 2 +
                    *(int *)(unaff_EBP + -0x80),4,(RECT *)(unaff_EBP + -0x84),
                    *(LPCSTR *)(unaff_EBP + -0x40),*(UINT *)(*(LPCSTR *)(unaff_EBP + -0x40) + -8),
                    (INT *)0x0);
        if (pvVar9 != (HGDIOBJ)0x0) {
          SelectObject(*(HDC *)(unaff_EBP + -0x5c),pvVar9);
        }
        *(undefined1 *)(unaff_EBP + -4) = 9;
        FUN_0042b58b();
      }
      if ((*(byte *)(unaff_EBP + -0x3a) & 8) != 0) {
        CDC::CDC((CDC *)(unaff_EBP + -0x4c));
        *(undefined1 *)(unaff_EBP + -4) = 0xb;
        pHVar10 = CreateCompatibleDC(*(HDC *)(unaff_EBP + -0x5c));
        iVar8 = CDC::Attach((CDC *)(unaff_EBP + -0x4c),pHVar10);
        if (iVar8 == 0) {
          *(undefined1 *)(unaff_EBP + -4) = 9;
          FUN_0042b5f3();
          *(undefined1 *)(unaff_EBP + -4) = 6;
          FUN_0042b651();
          *(undefined1 *)(unaff_EBP + -4) = 3;
          FUN_0042b669();
          *(undefined1 *)(unaff_EBP + -4) = 0;
          FUN_0042b681();
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          FUN_0042b693();
          goto LAB_0042b0be;
        }
        pvVar9 = (HGDIOBJ)0x0;
        if (DAT_00440344 != (HGDIOBJ)0x0) {
          pvVar9 = SelectObject(*(HDC *)(unaff_EBP + -0x48),DAT_00440344);
        }
        BitBlt(*(HDC *)(unaff_EBP + -0x5c),*(int *)(unaff_EBP + -0x24),*(int *)(unaff_EBP + -0x20),
               DAT_00440350,DAT_00440354,*(HDC *)(unaff_EBP + -0x48),0,0,0xcc0020);
        if (pvVar9 != (HGDIOBJ)0x0) {
          SelectObject(*(HDC *)(unaff_EBP + -0x48),pvVar9);
        }
        *(undefined1 *)(unaff_EBP + -4) = 9;
        FUN_0042b5f3();
      }
      *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x78);
    }
    *(undefined1 *)(unaff_EBP + -4) = 6;
    FUN_0042b651();
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_0042b669();
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_0042b681();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_0042b693();
  }
  else {
    CWnd::Default(this);
  }
LAB_0042b0be:
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


