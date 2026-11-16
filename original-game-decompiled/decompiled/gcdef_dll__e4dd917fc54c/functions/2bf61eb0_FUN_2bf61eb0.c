
/* ==== FUN_2bf61eb0 @ 2bf61eb0 ==== 
 * signature: undefined __cdecl FUN_2bf61eb0(HWND param_1, int param_2, undefined4 param_3, int param_4)
 * body: 2bf61eb0-2bf621b7
 */

void __cdecl FUN_2bf61eb0(HWND param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  HWND pHVar2;
  uint uVar3;
  LRESULT LVar4;
  UINT UVar5;
  RECT *lpRect;
  BOOL bErase;
  LPARAM LVar6;
  
  if (param_1 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycpl_cpp_2bf79818,DAT_2bf7915c + 1);
  }
  piVar1 = (int *)GetWindowLongA(param_1,8);
  if (piVar1 == (int *)0x0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf7915c + 6);
  }
  if (0x2001 < param_2) {
    if (0x3003 < param_2) {
      if (param_2 == 0x302d) {
        if ((uint *)(piVar1 + 1) == (uint *)0x0) {
          __assert(&DAT_2bf798bc,s____joycpl_cpp_2bf79818,DAT_2bf7915c + 0x3c);
        }
        uVar3 = piVar1[1];
        if (((uVar3 & 2) == 0) || ((uVar3 & 4) == 0)) {
          piVar1[0x1a] = 0;
        }
        else {
          piVar1[0x1a] = piVar1[0x1a] & 0x20;
        }
        UVar5 = IsDlgButtonChecked(param_1,0x302d);
        if (UVar5 == 0) {
          uVar3 = piVar1[3] & 0xfffffffe;
        }
        else {
          uVar3 = piVar1[3] | 1;
        }
        piVar1[3] = uVar3;
        piVar1[0x4f] = -1;
        FUN_2bf61c30(piVar1,param_1);
        joyConfigChanged(0);
        LVar6 = 0;
        UVar5 = 0x468;
        pHVar2 = GetParent(param_1);
        SendMessageA(pHVar2,UVar5,(WPARAM)param_1,LVar6);
        return;
      }
      if (param_2 == 0x3039) {
        if (param_4 == 1) {
          LVar4 = SendDlgItemMessageA(param_1,0x3039,0x147,0,0);
          piVar1 = FUN_2bf61b60(piVar1,param_1,LVar4);
          FUN_2bf62390(*piVar1,1);
          FUN_2bf611e0(piVar1);
          FUN_2bf61050((int)piVar1);
          return;
        }
      }
      else {
        if (param_2 != 0x303f) {
          return;
        }
        LVar6 = 0;
        UVar5 = 0x468;
        *(undefined4 *)(*piVar1 + 0x98) = 1;
        pHVar2 = GetParent(param_1);
        SendMessageA(pHVar2,UVar5,(WPARAM)param_1,LVar6);
      }
      return;
    }
    if (param_2 != 0x3003) {
      if (param_2 != 0x2002) {
        return;
      }
      joyConfigChanged(0);
      piVar1[0x4e] = (uint)DAT_2bf7bb64;
      FUN_2bf62390(*piVar1,1);
      FUN_2bf611e0(piVar1);
      FUN_2bf61050((int)piVar1);
      return;
    }
    *(undefined4 *)(*piVar1 + 0x90) = 0;
    FUN_2bf65f90(piVar1,param_1);
    *(undefined4 *)(*piVar1 + 0x90) = 1;
    return;
  }
  if (param_2 == 0x2001) {
    FUN_2bf621c0((int *)(*(int *)(*piVar1 + 0x94) + (uint)DAT_2bf7bb64 * 0x140));
    FUN_2bf62760((undefined4 *)(*(int *)(*piVar1 + 0x94) + (uint)DAT_2bf7bb64 * 0x140));
    if (*(int *)(*piVar1 + 0x98) != 0) {
      FUN_2bf62690(*piVar1);
      FUN_2bf62510(*piVar1);
      *(undefined4 *)(*piVar1 + 0x98) = 0;
    }
    bErase = 0;
    lpRect = (RECT *)0x0;
    pHVar2 = GetParent(param_1);
    InvalidateRect(pHVar2,lpRect,bErase);
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    *(undefined4 *)(*piVar1 + 0x98) = 0;
    FUN_2bf627a0((int *)(*(int *)(*piVar1 + 0x94) + (uint)DAT_2bf7bb64 * 0x140));
    FUN_2bf61050((int)piVar1);
    EndDialog(param_1,0);
    return;
  }
  joyConfigChanged(0);
  EndDialog(param_1,1);
  return;
}


