
/* ==== FUN_2bfd2b30 @ 2bfd2b30 ==== 
 * signature: undefined __cdecl FUN_2bfd2b30(HWND param_1, int param_2, undefined4 param_3, int param_4)
 * body: 2bfd2b30-2bfd2d2f
 */

void __cdecl FUN_2bfd2b30(HWND param_1,int param_2,undefined4 param_3,int param_4)

{
  LPSTR lpszHelp;
  HWND pHVar1;
  HWND hWnd;
  LRESULT LVar2;
  INT_PTR IVar3;
  int iVar4;
  HKEY hKey;
  UINT UVar5;
  LPARAM LVar6;
  short local_8 [4];
  
  if (param_2 < 0x416) {
    if (param_2 == 0x415) {
      local_8[0] = 0x80;
      lpszHelp = (LPSTR)FUN_2bfdeb43(0x80);
      FUN_2bfd55f0(lpszHelp,local_8);
      WinHelpA(DAT_2bfe8034,lpszHelp,0xc,0x2bfe2108);
      if (lpszHelp != (LPSTR)0x0) {
        FUN_2bfdeb75(lpszHelp);
      }
    }
    else if (param_2 != 0x406) {
      return;
    }
    if (param_4 == 1) {
      LVar6 = 0;
      UVar5 = 0x468;
      pHVar1 = GetParent(param_1);
      SendMessageA(pHVar1,UVar5,(WPARAM)param_1,LVar6);
      FUN_2bfd3170();
    }
  }
  else {
    if (param_2 == 0x44c) {
      pHVar1 = DAT_2bfe7f90;
      (**(code **)(DAT_2bfe61d0->unused + 0x14))();
      hKey = DAT_2bfe61d0;
      (**(code **)(DAT_2bfe61d0->unused + 0xc))();
      (**(code **)(DAT_2bfe61d0->unused + 0x44))(DAT_2bfe61d0,(&DAT_2bfe62a0)[DAT_2bfe6184],0xf003f)
      ;
      IsDlgButtonChecked(pHVar1,0x44c);
      RegSetValueExA(hKey,s_PollFlags_2bfe6188,0,3,&stack0xffffffd8,4);
      RegCloseKey(hKey);
      (**(code **)(DAT_2bfe61d0->unused + 0x18))(DAT_2bfe61d0);
      (**(code **)(DAT_2bfe61d0->unused + 0x10))(DAT_2bfe61d0);
      LVar6 = 0;
      UVar5 = 0x468;
      hWnd = GetParent(pHVar1);
      SendMessageA(hWnd,UVar5,(WPARAM)pHVar1,LVar6);
      return;
    }
    if (param_2 == 0x2005) {
      if (param_4 != 2) {
        return;
      }
    }
    else if (param_2 != 0x2006) {
      return;
    }
    LVar2 = SendMessageA(DAT_2bfe8034,0x188,0,0);
    DAT_2bfe6180 = (short)LVar2;
    IVar3 = DialogBoxParamA(DAT_2bfe80a4,(LPCSTR)0x1ffc,param_1,FUN_2bfd3770,0);
    if ((IVar3 != 2) && (iVar4 = FUN_2bfd34a0(), iVar4 != 0)) {
      LVar6 = 0;
      UVar5 = 0x468;
      pHVar1 = GetParent(param_1);
      SendMessageA(pHVar1,UVar5,(WPARAM)param_1,LVar6);
      return;
    }
  }
  return;
}


