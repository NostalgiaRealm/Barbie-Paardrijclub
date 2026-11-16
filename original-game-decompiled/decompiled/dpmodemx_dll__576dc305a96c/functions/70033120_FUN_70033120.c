
/* ==== FUN_70033120 @ 70033120 ==== 
 * signature: undefined4 __stdcall FUN_70033120(HWND param_1, uint param_2, ushort param_3, int param_4)
 * body: 70033120-700333b2
 */

undefined4 FUN_70033120(HWND param_1,uint param_2,ushort param_3,int param_4)

{
  LONG LVar1;
  HWND hWnd;
  int iVar2;
  code *pcVar3;
  INT_PTR nResult;
  CHAR local_258 [300];
  CHAR local_12c [300];
  
  LVar1 = GetWindowLongA(param_1,8);
  if (param_2 < 0x111) {
    if (param_2 == 0x110) {
      SetWindowLongA(param_1,8,param_4);
      GetParent(param_1);
      FUN_700334d0(param_1);
      hWnd = GetDlgItem(param_1,2);
      SetFocus(hWnd);
      if (*(int *)(*(int *)(param_4 + 0x6c) + 4) != 0) {
        FUN_700336f0(*(int *)(param_4 + 0x6c));
      }
      LVar1 = FUN_70033620(*(HLINEAPP **)(param_4 + 0x6c),*(DWORD *)(param_4 + 0x78));
      if (LVar1 == 0) {
        if (*(int *)(param_4 + 0x74) == 0) {
          iVar2 = LoadStringA(DAT_70036004,0x2e,local_12c,300);
          pcVar3 = SetDlgItemTextA_exref;
          if (iVar2 != 0) {
            wsprintfA(local_258,local_12c,param_4 + 0x80);
            pcVar3 = SetDlgItemTextA_exref;
            SetDlgItemTextA(param_1,0x3f9,local_258);
          }
          LVar1 = FUN_70033720(*(int *)(param_4 + 0x6c));
          if (LVar1 < 0) {
            iVar2 = LoadStringA(DAT_70036004,0x2f,local_258,300);
            if (iVar2 == 0) {
              return 0;
            }
            (*pcVar3)(param_1,0x3f9,local_258);
            return 0;
          }
        }
        else {
          if (*(int *)(param_4 + 0x70) != 0) {
            EndDialog(param_1,1);
          }
          iVar2 = LoadStringA(DAT_70036004,0x2d,local_258,300);
          if (iVar2 != 0) {
            SetDlgItemTextA(param_1,0x3f9,local_258);
          }
        }
        DAT_7003609c = SetTimer(param_1,1,100,(TIMERPROC)0x0);
      }
      else {
        iVar2 = LoadStringA(DAT_70036004,0x2c,local_258,300);
        if (iVar2 != 0) {
          SetDlgItemTextA(param_1,0x3f9,local_258);
        }
      }
    }
    else if ((param_2 == 2) && (DAT_7003609c != 0)) {
      KillTimer(param_1,DAT_7003609c);
      DAT_7003609c = 0;
    }
  }
  else {
    if (param_2 == 0x111) {
      if (param_3 == 0) {
        return 0;
      }
      if (2 < param_3) {
        return 0;
      }
      FUN_700337b0(*(int *)(LVar1 + 0x6c));
      FUN_70033860(*(int *)(LVar1 + 0x6c));
      FUN_700336f0(*(int *)(LVar1 + 0x6c));
      nResult = 0;
    }
    else {
      if (param_2 != 0x113) {
        return 0;
      }
      iVar2 = FUN_700338a0(*(int *)(LVar1 + 0x6c));
      if (iVar2 == 0) {
        return 0;
      }
      if (DAT_7003609c != 0) {
        KillTimer(param_1,DAT_7003609c);
        DAT_7003609c = 0;
      }
      Sleep(500);
      nResult = 1;
    }
    EndDialog(param_1,nResult);
  }
  return 0;
}


