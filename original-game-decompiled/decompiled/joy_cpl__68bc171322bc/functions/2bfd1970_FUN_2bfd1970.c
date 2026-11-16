
/* ==== FUN_2bfd1970 @ 2bfd1970 ==== 
 * signature: undefined4 __stdcall FUN_2bfd1970(HWND param_1, uint param_2, HWND param_3, undefined4 param_4)
 * body: 2bfd1970-2bfd197d
 */

undefined4 FUN_2bfd1970(HWND param_1,uint param_2,HWND param_3,int param_4)

{
  undefined4 *puVar1;
  WPARAM WVar2;
  LPSTR lpBuffer;
  uint nIDCheckButton;
  LPCSTR pCVar3;
  int iVar4;
  LPCSTR lpBuffer_00;
  LPSTR pCVar5;
  wchar_t *_Dest;
  LRESULT LVar6;
  UINT UVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  HWND pHVar11;
  uint *puVar12;
  int iVar13;
  WPARAM wParam;
  wchar_t *_Source;
  uint uVar14;
  undefined4 uStack_8;
  
  if (param_2 < 0x54) {
    if (param_2 == 0x53) {
      FUN_2bfd18c0(param_4);
      return 1;
    }
    if (param_2 != 0x10) {
      return 0;
    }
    EndDialog(param_1,0);
    return 1;
  }
  if (param_2 == 0x7b) {
    uStack_8 = (undefined4 *)CONCAT22(0x20,(undefined2)uStack_8);
    pCVar5 = (LPSTR)FUN_2bfdeb43(0x20);
    FUN_2bfd55f0(pCVar5,(short *)((int)&uStack_8 + 2));
    WinHelpA(param_3,pCVar5,10,0x2bfe2000);
    if (pCVar5 != (LPSTR)0x0) {
      FUN_2bfdeb75(pCVar5);
    }
    return 1;
  }
  if (param_2 != 0x110) {
    if (param_2 != 0x111) {
      return 0;
    }
    nIDCheckButton = (uint)param_3 & 0xffff;
    if (nIDCheckButton < 0x417) {
      if (nIDCheckButton < 0x414) {
        if (nIDCheckButton == 1) {
          pCVar3 = (LPCSTR)FUN_2bfdeb43(0x80);
          GetDlgItemTextA(param_1,0x420,pCVar3,0x80);
          iVar4 = lstrlenA(pCVar3);
          if (iVar4 == 0) {
            lpBuffer_00 = (LPCSTR)FUN_2bfdeb43(0x40);
            pCVar5 = (LPSTR)FUN_2bfdeb43(0x20);
            LoadStringA(DAT_2bfe80a4,0x449,lpBuffer_00,0x40);
            LoadStringA(DAT_2bfe80a4,0x44a,pCVar5,0x20);
            MessageBoxA(param_1,lpBuffer_00,pCVar5,0x30);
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
          uStack_8 = (undefined4 *)FUN_2bfdeb43(0x424);
          *uStack_8 = 0x424;
          _Dest = (wchar_t *)FUN_2bfdeb43(0x100);
          if (pCVar3 == (LPCSTR)0x0) {
            _Source = (wchar_t *)0x0;
          }
          else {
            iVar4 = lstrlenA(pCVar3);
            _Source = (wchar_t *)&stack0xffffffe0;
            FUN_2bfd7260();
            MultiByteToWideChar(0,0,pCVar3,-1,(LPWSTR)&stack0xffffffe0,iVar4 + 1);
          }
          _wcscpy(_Dest,_Source);
          if (pCVar3 != (LPCSTR)0x0) {
            FUN_2bfdeb75(pCVar3);
          }
          _wcscpy((wchar_t *)(uStack_8 + 7),_Dest);
          uStack_8[3] = 0x92187326;
          uStack_8[4] = 0x11d072b4;
          uStack_8[5] = 0xaca1;
          uStack_8[6] = 0x776902f8;
          LVar6 = SendDlgItemMessageA(param_1,0x418,0x147,0,0);
          uVar14 = 0x80001;
          uStack_8[2] = LVar6;
          UVar7 = IsDlgButtonChecked(param_1,0x416);
          if (UVar7 == 0) {
            UVar7 = IsDlgButtonChecked(param_1,0x415);
            uVar14 = (uint)(UVar7 != 0);
          }
          UVar7 = IsDlgButtonChecked(param_1,0x41e);
          if (UVar7 != 0) {
            uVar14 = uVar14 | 2;
          }
          UVar7 = IsDlgButtonChecked(param_1,0x41a);
          if (UVar7 != 0) {
            UVar7 = IsDlgButtonChecked(param_1,0x41b);
            if (UVar7 == 0) {
              UVar7 = IsDlgButtonChecked(param_1,0x41c);
              if (UVar7 == 0) {
                UVar7 = IsDlgButtonChecked(param_1,0x41d);
                uVar14 = uVar14 | (UVar7 == 0) - 1 & 0x40;
              }
              else {
                uVar14 = uVar14 | 0x20;
              }
            }
            else {
              uVar14 = uVar14 | 0x10;
            }
          }
          puVar1 = uStack_8;
          puVar12 = uStack_8 + 1;
          *puVar12 = uVar14;
          (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,param_1,9);
          (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
          puVar8 = (undefined4 *)FUN_2bfdeb43(0x424);
          *puVar8 = 0x424;
          iVar4 = (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,_Dest,puVar8,4);
          if (puVar8 != (undefined4 *)0x0) {
            FUN_2bfdeb75(puVar8);
          }
          if (-1 < iVar4) {
            pCVar3 = (LPCSTR)FUN_2bfdeb43(0x80);
            pCVar5 = (LPSTR)FUN_2bfdeb43(0x20);
            LoadStringA(DAT_2bfe80a4,0x9c43,pCVar3,0x80);
            LoadStringA(DAT_2bfe80a4,0x9c44,pCVar5,0x20);
            iVar4 = MessageBoxA(param_1,pCVar3,pCVar5,0x34);
            if (pCVar3 != (LPCSTR)0x0) {
              FUN_2bfdeb75(pCVar3);
            }
            if (pCVar5 != (LPSTR)0x0) {
              FUN_2bfdeb75(pCVar5);
            }
            if ((short)iVar4 == 7) {
              (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
              if (uStack_8 != (undefined4 *)0x0) {
                FUN_2bfdeb75(uStack_8);
              }
              if (_Dest == (wchar_t *)0x0) {
                return 1;
              }
              FUN_2bfdeb75(_Dest);
              return 1;
            }
          }
          (**(code **)(*DAT_2bfe61d0 + 0x24))(DAT_2bfe61d0,_Dest,uStack_8,7);
          uVar9 = FUN_2bfd2210();
          iVar13 = (int)(short)uVar9;
          puVar10 = (undefined4 *)FUN_2bfdeb43(0x488);
          puVar8 = puVar10;
          for (iVar4 = 0x122; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          }
          *puVar10 = 0x488;
          uVar9 = puVar1[2];
          puVar10[5] = *puVar12;
          puVar10[6] = uVar9;
          puVar10[7] = puVar10[7] | 2;
          puVar10[0x1f] = DAT_2bfe6140 + -1;
          _wcscpy((wchar_t *)(puVar10 + 0x22),_Dest);
          (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,iVar13,puVar10,10);
          (**(code **)(*DAT_2bfe61d0 + 0x2c))(DAT_2bfe61d0,iVar13,puVar10,2);
          if ((puVar10[7] & 2) == 0) {
            puVar10[7] = puVar10[7] | 2;
            puVar10[0x1e] = puVar10[0x1e] | 0x80000000;
            (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,param_1,9);
            (**(code **)(*DAT_2bfe61d0 + 0x30))(DAT_2bfe61d0,iVar13,puVar10,2);
          }
          if (puVar10 != (undefined4 *)0x0) {
            FUN_2bfdeb75(puVar10);
          }
          (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
          if (uStack_8 != (undefined4 *)0x0) {
            FUN_2bfdeb75(uStack_8);
          }
          if (_Dest != (wchar_t *)0x0) {
            FUN_2bfdeb75(_Dest);
          }
          FUN_2bfd5500();
          (**(code **)(*DAT_2bfe61d0 + 0x14))(DAT_2bfe61d0,param_1,9);
          (**(code **)(*DAT_2bfe61d0 + 0xc))(DAT_2bfe61d0);
          (**(code **)(*DAT_2bfe61d0 + 0x18))(DAT_2bfe61d0);
          (**(code **)(*DAT_2bfe61d0 + 0x10))(DAT_2bfe61d0);
        }
        else if (nIDCheckButton != 2) {
          return 1;
        }
        EndDialog(param_1,nIDCheckButton);
      }
      else {
        CheckRadioButton(param_1,0x414,0x416,nIDCheckButton);
      }
    }
    else if (nIDCheckButton == 0x41a) {
      UVar7 = IsDlgButtonChecked(param_1,0x41a);
      pHVar11 = GetDlgItem(param_1,0x41b);
      EnableWindow(pHVar11,UVar7);
      pHVar11 = GetDlgItem(param_1,0x41c);
      EnableWindow(pHVar11,UVar7);
      pHVar11 = GetDlgItem(param_1,0x41d);
      EnableWindow(pHVar11,UVar7);
      if (UVar7 == 0) {
        CheckDlgButton(param_1,0x41b,0);
        CheckDlgButton(param_1,0x41c,0);
        CheckDlgButton(param_1,0x41d,0);
      }
      else {
        CheckRadioButton(param_1,0x41b,0x41d,0x41b);
      }
    }
    else if ((0x41a < nIDCheckButton) && (nIDCheckButton < 0x41e)) {
      CheckRadioButton(param_1,0x41b,0x41d,nIDCheckButton);
    }
    return 1;
  }
  FUN_2bfd2130(param_1,0x41a);
  CheckRadioButton(param_1,0x414,0x416,0x414);
  CheckDlgButton(param_1,0x3022,0);
  pCVar5 = (LPSTR)FUN_2bfdeb43(0x80);
  lpBuffer = (LPSTR)FUN_2bfdeb43(0x20);
  LoadStringA(DAT_2bfe80a4,0x432,lpBuffer,0x20);
  WVar2 = 0;
  do {
    wParam = WVar2;
    wsprintfA(pCVar5,s__d__s_2bfe6148,wParam,lpBuffer);
    SendDlgItemMessageA(param_1,0x418,0x143,0,(LPARAM)pCVar5);
    WVar2 = wParam + 1;
  } while ((int)(wParam + 1) < 5);
  if (pCVar5 != (LPSTR)0x0) {
    FUN_2bfdeb75(pCVar5);
  }
  if (lpBuffer != (LPSTR)0x0) {
    FUN_2bfdeb75(lpBuffer);
  }
  SendDlgItemMessageA(param_1,0x418,0x14e,wParam,0);
  SendDlgItemMessageA(param_1,0x420,0xc5,0x80,0);
  return 1;
}


