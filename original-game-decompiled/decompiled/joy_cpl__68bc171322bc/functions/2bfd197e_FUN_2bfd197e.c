
/* ==== FUN_2bfd197e @ 2bfd197e ==== 
 * signature: undefined4 __stdcall FUN_2bfd197e(void)
 * body: 2bfd197e-2bfd20f5
 */

undefined4 FUN_2bfd197e(void)

{
  WPARAM WVar1;
  int in_EAX;
  LPSTR lpBuffer;
  uint uVar2;
  LPCSTR pCVar3;
  int iVar4;
  LPCSTR lpBuffer_00;
  LPSTR pCVar5;
  undefined4 *puVar6;
  LRESULT LVar7;
  UINT UVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  HWND pHVar11;
  uint *puVar12;
  int iVar13;
  int unaff_EBP;
  WPARAM wParam;
  wchar_t *pwVar14;
  bool in_CF;
  bool in_ZF;
  
  if (in_CF || in_ZF) {
    if (in_ZF) {
      FUN_2bfd18c0(*(int *)(unaff_EBP + 0x14));
      return 1;
    }
    if (in_EAX != 0x10) {
      return 0;
    }
    EndDialog(*(HWND *)(unaff_EBP + 8),0);
    return 1;
  }
  if (in_EAX == 0x7b) {
    *(undefined2 *)(unaff_EBP + -2) = 0x20;
    pCVar5 = (LPSTR)FUN_2bfdeb43(0x20);
    FUN_2bfd55f0(pCVar5,(short *)(unaff_EBP + -2));
    WinHelpA(*(HWND *)(unaff_EBP + 0x10),pCVar5,10,0x2bfe2000);
    if (pCVar5 != (LPSTR)0x0) {
      FUN_2bfdeb75(pCVar5);
    }
    return 1;
  }
  if (in_EAX != 0x110) {
    if (in_EAX != 0x111) {
      return 0;
    }
    uVar2 = *(uint *)(unaff_EBP + 0x10) & 0xffff;
    *(uint *)(unaff_EBP + -0xc) = uVar2;
    if (uVar2 < 0x417) {
      if (uVar2 < 0x414) {
        if (uVar2 == 1) {
          pCVar3 = (LPCSTR)FUN_2bfdeb43(0x80);
          GetDlgItemTextA(*(HWND *)(unaff_EBP + 8),0x420,pCVar3,0x80);
          iVar4 = lstrlenA(pCVar3);
          if (iVar4 == 0) {
            lpBuffer_00 = (LPCSTR)FUN_2bfdeb43(0x40);
            pCVar5 = (LPSTR)FUN_2bfdeb43(0x20);
            LoadStringA(DAT_2bfe80a4,0x449,lpBuffer_00,0x40);
            LoadStringA(DAT_2bfe80a4,0x44a,pCVar5,0x20);
            MessageBoxA(*(HWND *)(unaff_EBP + 8),lpBuffer_00,pCVar5,0x30);
            if (lpBuffer_00 != (LPCSTR)0x0) {
              FUN_2bfdeb75(lpBuffer_00);
            }
            if (pCVar5 != (LPSTR)0x0) {
              FUN_2bfdeb75(pCVar5);
            }
            if (pCVar3 != (LPCSTR)0x0) {
              FUN_2bfdeb75(pCVar3);
            }
            return 0;
          }
          puVar6 = (undefined4 *)FUN_2bfdeb43(0x424);
          *(undefined4 **)(unaff_EBP + -4) = puVar6;
          *puVar6 = 0x424;
          iVar4 = FUN_2bfdeb43(0x100);
          *(int *)(unaff_EBP + -8) = iVar4;
          if (pCVar3 == (LPCSTR)0x0) {
            pwVar14 = (wchar_t *)0x0;
          }
          else {
            iVar4 = lstrlenA(pCVar3);
            pwVar14 = (wchar_t *)&stack0xfffffff4;
            FUN_2bfd7260();
            MultiByteToWideChar(0,0,pCVar3,-1,(LPWSTR)&stack0xfffffff4,iVar4 + 1);
          }
          _wcscpy(*(wchar_t **)(unaff_EBP + -8),pwVar14);
          if (pCVar3 != (LPCSTR)0x0) {
            FUN_2bfdeb75(pCVar3);
          }
          _wcscpy((wchar_t *)(*(int *)(unaff_EBP + -4) + 0x1c),*(wchar_t **)(unaff_EBP + -8));
          iVar4 = *(int *)(unaff_EBP + -4);
          *(undefined4 *)(iVar4 + 0xc) = 0x92187326;
          *(undefined4 *)(iVar4 + 0x10) = 0x11d072b4;
          *(undefined4 *)(iVar4 + 0x14) = 0xaca1;
          pHVar11 = *(HWND *)(unaff_EBP + 8);
          *(undefined4 *)(iVar4 + 0x18) = 0x776902f8;
          LVar7 = SendDlgItemMessageA(pHVar11,0x418,0x147,0,0);
          pHVar11 = *(HWND *)(unaff_EBP + 8);
          uVar2 = 0x80001;
          *(LRESULT *)(*(int *)(unaff_EBP + -4) + 8) = LVar7;
          UVar8 = IsDlgButtonChecked(pHVar11,0x416);
          if (UVar8 == 0) {
            UVar8 = IsDlgButtonChecked(*(HWND *)(unaff_EBP + 8),0x415);
            uVar2 = (uint)(UVar8 != 0);
          }
          UVar8 = IsDlgButtonChecked(*(HWND *)(unaff_EBP + 8),0x41e);
          if (UVar8 != 0) {
            uVar2 = uVar2 | 2;
          }
          UVar8 = IsDlgButtonChecked(*(HWND *)(unaff_EBP + 8),0x41a);
          if (UVar8 != 0) {
            UVar8 = IsDlgButtonChecked(*(HWND *)(unaff_EBP + 8),0x41b);
            if (UVar8 == 0) {
              UVar8 = IsDlgButtonChecked(*(HWND *)(unaff_EBP + 8),0x41c);
              if (UVar8 == 0) {
                UVar8 = IsDlgButtonChecked(*(HWND *)(unaff_EBP + 8),0x41d);
                uVar2 = uVar2 | (UVar8 == 0) - 1 & 0x40;
              }
              else {
                uVar2 = uVar2 | 0x20;
              }
            }
            else {
              uVar2 = uVar2 | 0x10;
            }
          }
          puVar12 = (uint *)(*(int *)(unaff_EBP + -4) + 4);
          uVar9 = *(undefined4 *)(unaff_EBP + 8);
          *(uint **)(unaff_EBP + -0x10) = puVar12;
          *puVar12 = uVar2;
          (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,uVar9,9);
          (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
          puVar6 = (undefined4 *)FUN_2bfdeb43(0x424);
          *puVar6 = 0x424;
          iVar4 = (**(code **)(*DAT_2bfe61d0 + 0x20))
                            (DAT_2bfe61d0,*(undefined4 *)(unaff_EBP + -8),puVar6,4);
          if (puVar6 != (undefined4 *)0x0) {
            FUN_2bfdeb75(puVar6);
          }
          if (-1 < iVar4) {
            pCVar3 = (LPCSTR)FUN_2bfdeb43(0x80);
            pCVar5 = (LPSTR)FUN_2bfdeb43(0x20);
            LoadStringA(DAT_2bfe80a4,0x9c43,pCVar3,0x80);
            LoadStringA(DAT_2bfe80a4,0x9c44,pCVar5,0x20);
            iVar4 = MessageBoxA(*(HWND *)(unaff_EBP + 8),pCVar3,pCVar5,0x34);
            if (pCVar3 != (LPCSTR)0x0) {
              FUN_2bfdeb75(pCVar3);
            }
            if (pCVar5 != (LPSTR)0x0) {
              FUN_2bfdeb75(pCVar5);
            }
            if ((short)iVar4 == 7) {
              (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
              if (*(LPVOID *)(unaff_EBP + -4) != (LPVOID)0x0) {
                FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -4));
              }
              if (*(LPVOID *)(unaff_EBP + -8) == (LPVOID)0x0) {
                return 1;
              }
              FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -8));
              return 1;
            }
          }
          (**(code **)(*DAT_2bfe61d0 + 0x24))
                    (DAT_2bfe61d0,*(undefined4 *)(unaff_EBP + -8),*(undefined4 *)(unaff_EBP + -4),7)
          ;
          uVar9 = FUN_2bfd2210();
          iVar13 = (int)(short)uVar9;
          puVar10 = (undefined4 *)FUN_2bfdeb43(0x488);
          puVar6 = puVar10;
          for (iVar4 = 0x122; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          }
          puVar6 = *(undefined4 **)(unaff_EBP + -0x10);
          *puVar10 = 0x488;
          uVar9 = puVar6[1];
          puVar10[5] = *puVar6;
          puVar10[6] = uVar9;
          pwVar14 = *(wchar_t **)(unaff_EBP + -8);
          puVar10[7] = puVar10[7] | 2;
          puVar10[0x1f] = DAT_2bfe6140 + -1;
          _wcscpy((wchar_t *)(puVar10 + 0x22),pwVar14);
          (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,iVar13,puVar10,10);
          (**(code **)(*DAT_2bfe61d0 + 0x2c))(DAT_2bfe61d0,iVar13,puVar10,2);
          if ((puVar10[7] & 2) == 0) {
            uVar9 = *(undefined4 *)(unaff_EBP + 8);
            puVar10[7] = puVar10[7] | 2;
            puVar10[0x1e] = puVar10[0x1e] | 0x80000000;
            (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,uVar9,9);
            (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,iVar13,puVar10,2);
          }
          if (puVar10 != (undefined4 *)0x0) {
            FUN_2bfdeb75(puVar10);
          }
          (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
          if (*(LPVOID *)(unaff_EBP + -4) != (LPVOID)0x0) {
            FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -4));
          }
          if (*(LPVOID *)(unaff_EBP + -8) != (LPVOID)0x0) {
            FUN_2bfdeb75(*(LPVOID *)(unaff_EBP + -8));
          }
          FUN_2bfd5500();
          (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,*(undefined4 *)(unaff_EBP + 8),9);
          (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
          (**(code **)(*DAT_2bfe61d0 + 0x18))(DAT_2bfe61d0);
          (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
        }
        else if (uVar2 != 2) {
          return 1;
        }
        EndDialog(*(HWND *)(unaff_EBP + 8),*(INT_PTR *)(unaff_EBP + -0xc));
      }
      else {
        CheckRadioButton(*(HWND *)(unaff_EBP + 8),0x414,0x416,*(int *)(unaff_EBP + -0xc));
      }
    }
    else if (uVar2 == 0x41a) {
      UVar8 = IsDlgButtonChecked(*(HWND *)(unaff_EBP + 8),0x41a);
      pHVar11 = GetDlgItem(*(HWND *)(unaff_EBP + 8),0x41b);
      EnableWindow(pHVar11,UVar8);
      pHVar11 = GetDlgItem(*(HWND *)(unaff_EBP + 8),0x41c);
      EnableWindow(pHVar11,UVar8);
      pHVar11 = GetDlgItem(*(HWND *)(unaff_EBP + 8),0x41d);
      EnableWindow(pHVar11,UVar8);
      if (UVar8 == 0) {
        CheckDlgButton(*(HWND *)(unaff_EBP + 8),0x41b,0);
        CheckDlgButton(*(HWND *)(unaff_EBP + 8),0x41c,0);
        CheckDlgButton(*(HWND *)(unaff_EBP + 8),0x41d,0);
      }
      else {
        CheckRadioButton(*(HWND *)(unaff_EBP + 8),0x41b,0x41d,0x41b);
      }
    }
    else if ((0x41a < uVar2) && (uVar2 < 0x41e)) {
      CheckRadioButton(*(HWND *)(unaff_EBP + 8),0x41b,0x41d,*(int *)(unaff_EBP + -0xc));
    }
    return 1;
  }
  FUN_2bfd2130(*(HWND *)(unaff_EBP + 8),0x41a);
  CheckRadioButton(*(HWND *)(unaff_EBP + 8),0x414,0x416,0x414);
  CheckDlgButton(*(HWND *)(unaff_EBP + 8),0x3022,0);
  pCVar5 = (LPSTR)FUN_2bfdeb43(0x80);
  lpBuffer = (LPSTR)FUN_2bfdeb43(0x20);
  LoadStringA(DAT_2bfe80a4,0x432,lpBuffer,0x20);
  WVar1 = 0;
  do {
    wParam = WVar1;
    wsprintfA(pCVar5,s__d__s_2bfe6148,wParam,lpBuffer);
    SendDlgItemMessageA(*(HWND *)(unaff_EBP + 8),0x418,0x143,0,(LPARAM)pCVar5);
    WVar1 = wParam + 1;
  } while ((int)(wParam + 1) < 5);
  if (pCVar5 != (LPSTR)0x0) {
    FUN_2bfdeb75(pCVar5);
  }
  if (lpBuffer != (LPSTR)0x0) {
    FUN_2bfdeb75(lpBuffer);
  }
  SendDlgItemMessageA(*(HWND *)(unaff_EBP + 8),0x418,0x14e,wParam,0);
  SendDlgItemMessageA(*(HWND *)(unaff_EBP + 8),0x420,0xc5,0x80,0);
  return 1;
}


