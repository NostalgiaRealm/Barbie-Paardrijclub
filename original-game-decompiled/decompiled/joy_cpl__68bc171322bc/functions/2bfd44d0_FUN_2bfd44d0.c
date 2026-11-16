
/* ==== FUN_2bfd44d0 @ 2bfd44d0 ==== 
 * signature: undefined __cdecl FUN_2bfd44d0(HWND param_1, int param_2)
 * body: 2bfd44d0-2bfd460b
 */

void __cdecl FUN_2bfd44d0(HWND param_1,int param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  LPSTR lpszHelp;
  HWND hWnd;
  short local_2;
  
  if (param_2 < 0x3eb) {
    if (param_2 == 0x3ea) {
      param_2 = 0;
    }
    else if (param_2 == 400) {
      local_2 = 0x20;
      lpszHelp = (LPSTR)FUN_2bfdeb43(0x20);
      FUN_2bfd55f0(lpszHelp,&local_2);
      WinHelpA(DAT_2bfe807c,lpszHelp,0xc,0x2bfe2910);
      if (lpszHelp == (LPSTR)0x0) {
        return;
      }
      FUN_2bfdeb75(lpszHelp);
      return;
    }
  }
  else {
    if (param_2 == 0x3f2) {
      FUN_2bfd5e20(param_1);
      DialogBoxParamA(DAT_2bfe80a4,(LPCSTR)0x77,param_1,FUN_2bfd10e0,0);
      FUN_2bfd57e0(param_1);
      return;
    }
    if (param_2 == 0x404) {
      FUN_2bfd5130(param_1);
      hWnd = GetDlgItem(param_1,(-(uint)(DAT_2bfe62c8 == -1) & 0xffffffee) + 0x404);
      SetFocus(hWnd);
      return;
    }
  }
  if (DAT_2bfe62c8 != -1) {
    puVar2 = (undefined2 *)CListCtrl::GetItemData((CListCtrl *)&DAT_2bfe8060,(int)DAT_2bfe62c8);
    piVar1 = *(int **)(puVar2 + 10);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,param_1,param_2,*puVar2);
    }
  }
  return;
}


