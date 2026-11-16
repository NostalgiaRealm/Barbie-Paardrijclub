
/* ==== FUN_baaad070 @ baaad070 ==== 
 * signature: LRESULT __stdcall FUN_baaad070(HWND param_1, uint param_2, WPARAM param_3, uint param_4)
 * body: baaad070-baaad6f3
 */

LRESULT FUN_baaad070(HWND param_1,uint param_2,WPARAM param_3,uint param_4)

{
  SHORT SVar1;
  int *piVar2;
  LRESULT LVar3;
  int iVar4;
  HWND pHVar5;
  BOOL BVar6;
  uint uVar7;
  DWORD DVar8;
  uint local_14;
  int iStack_10;
  int *local_c;
  int *local_8;
  WNDPROC local_4;
  
  piVar2 = (int *)FUN_baaad7e0((int)param_1);
  if ((piVar2 == (int *)0x0) || (*piVar2 != 0x42954295)) {
    LVar3 = DefWindowProcA(param_1,param_2,param_3,param_4);
    return LVar3;
  }
  local_4 = (WNDPROC)piVar2[4];
  if (param_2 == 0x82) {
    piVar2[6] = piVar2[6] | 0x10;
  }
  uVar7 = piVar2[6];
  if ((uVar7 & 0x10) != 0) {
    if ((uVar7 & 8) != 0) {
      FUN_baaad800(piVar2);
    }
    KillTimer(param_1,0x4242);
    SetWindowLongA(param_1,-4,(LONG)local_4);
    LVar3 = CallWindowProcA(local_4,param_1,param_2,param_3,param_4);
    return LVar3;
  }
  if (param_2 < 0x1d) {
    if (param_2 == 0x1c) {
      BVar6 = IsIconic(param_1);
      if ((BVar6 != 0) && (param_3 != 0)) {
        return 0;
      }
      piVar2[6] = piVar2[6] | 0x80;
    }
    else if ((((param_2 == 5) && ((uVar7 & 0x80) == 0)) && ((param_3 == 0 || (param_3 == 2)))) &&
            (((uVar7 & 0x40) == 0 && (pHVar5 = GetForegroundWindow(), pHVar5 == param_1)))) {
      DVar8 = GetCurrentThreadId();
      PostMessageA(param_1,0x1c,1,DVar8);
    }
  }
  else if (param_2 == 0x101) {
    if ((param_3 == 0x2c) && ((DAT_baadab3c & 8) != 0)) {
      EnterCriticalSection(DAT_baadab68);
      local_8 = *(int **)(piVar2[7] + 0x2c);
      if (local_8 != (int *)0x0) {
        if ((*(uint *)(*(int *)(piVar2[7] + 4) + 4) & 0x10) == 0) {
          FUN_baaad870(param_1,(int)local_8,0);
        }
        else {
          local_14 = 4;
          iVar4 = (**(code **)(*local_8 + 0x30))(local_8,&local_14,&local_c);
          if (-1 < iVar4) {
            iVar4 = *(int *)(local_c[1] + 0x24);
            if (iVar4 == 0) {
              iVar4 = *(int *)(local_8[1] + 0x24);
            }
            FUN_baaad870(param_1,(int)local_c,iVar4);
            (**(code **)(*local_c + 8))(local_c);
          }
        }
      }
      LeaveCriticalSection(DAT_baadab68);
    }
  }
  else if ((param_2 == 0x218) && ((param_3 == 4 || (param_3 == 5)))) {
    DVar8 = GetCurrentThreadId();
    SendMessageA(param_1,0x1c,0,DVar8);
  }
  if (((piVar2[6] & 2U) != 0) && ((code *)piVar2[2] != (code *)0x0)) {
    (*(code *)piVar2[2])(param_1,param_2,param_3,param_4);
  }
  uVar7 = piVar2[6];
  if ((uVar7 & 1) == 0) {
    LVar3 = CallWindowProcA(local_4,param_1,param_2,param_3,param_4);
    if ((param_2 == 0x1c) && (iVar4 = FUN_baaad7e0((int)param_1), iVar4 != 0)) {
      piVar2[6] = piVar2[6] & 0xffffff7f;
    }
    return LVar3;
  }
  iStack_10 = piVar2[7];
  if (0x7e < param_2) {
    if (param_2 < 0x113) {
      if (param_2 == 0x112) {
        if ((*(uint *)(iStack_10 + 0xc) & 1) != 0) {
          if (param_3 == 0xf140) {
            return 1;
          }
          if (param_3 == 0xf170) {
            return 1;
          }
        }
      }
      else if (param_2 == 0x105) {
        local_c = (int *)0x0;
        local_8 = (int *)0x0;
        if (param_3 == 9) {
          if (((param_4 & 0x20000000) != 0) && ((uVar7 & 0x20) == 0)) {
            local_c = (int *)0x1;
          }
        }
        else if (param_3 == 0x1b) {
          local_c = (int *)0x1;
        }
        else if ((param_3 == 0x10) && ((char)(param_4 >> 0x18) == -0x20)) {
          FUN_baaad700((short)(param_4 >> 0x10));
        }
        local_14 = *(uint *)(iStack_10 + 0xc) & 1;
        if ((local_c == (int *)0x0) || (DAT_baad94e0 == 0)) {
          DAT_baad94d0 = 0;
        }
        else {
          DVar8 = timeGetTime();
          if (DVar8 - DAT_baad94e0 < 0x9c4) {
            DAT_baad94d4 = 1;
            local_8 = (int *)0x1;
          }
          else {
            DAT_baad94d0 = 0;
            DAT_baad94e0 = 0;
          }
        }
        piVar2[6] = piVar2[6] & 0xffffffdf;
        if (((local_c != (int *)0x0) && (local_14 != 0)) || (local_8 != (int *)0x0)) {
          if ((local_8 == (int *)0x0) || (local_14 != 0)) {
            DAT_baad94d8 = (undefined1)param_3;
            DAT_baad94dc = param_4;
            DVar8 = GetCurrentThreadId();
            PostMessageA(param_1,0x1c,0,DVar8);
          }
          else {
            PostMessageA(param_1,0x1634,0xffbadadd,-0x522453);
          }
        }
      }
    }
    else if (param_2 == 0x113) {
      if (param_3 == 0x4242) {
        pHVar5 = GetForegroundWindow();
        if ((pHVar5 == param_1) && (BVar6 = IsIconic(param_1), BVar6 == 0)) {
          piVar2[6] = piVar2[6] | 0x40;
          SetWindowPos(param_1,(HWND)0xffffffff,0,0,0,0,0x13);
          piVar2[6] = piVar2[6] & 0xffffffbf;
        }
        KillTimer(param_1,0x4242);
        return 0;
      }
    }
    else if (((param_2 == 0x1634) && (param_3 == 0xffbadadd)) && (param_4 == 0xffaddbad)) {
      if (DAT_baad94d4 != 0) {
        FUN_baac8250();
      }
      DAT_baad94d0 = 0;
      DAT_baad94d4 = 0;
      DAT_baad94e0 = 0;
      return 0;
    }
LAB_baaad2e2:
    LVar3 = CallWindowProcA(local_4,param_1,param_2,param_3,param_4);
    return LVar3;
  }
  if (param_2 == 0x7e) {
    piVar2[6] = uVar7 | 0x40;
    if (((piVar2[8] & 1U) != 0) && ((piVar2[8] & 4U) == 0)) {
      FUN_baaacd00(iStack_10,param_1);
    }
    LVar3 = CallWindowProcA(local_4,param_1,0x7e,param_3,param_4);
    iVar4 = FUN_baaad7e0((int)param_1);
    if (iVar4 != 0) {
      piVar2[6] = piVar2[6] & 0xffffffbf;
    }
    return LVar3;
  }
  if (param_2 != 0x1c) goto LAB_baaad2e2;
  if ((*(uint *)(iStack_10 + 0xc) & 1) == 0) goto LAB_baaad44c;
  if (((param_3 == 0) || (pHVar5 = GetForegroundWindow(), pHVar5 != param_1)) ||
     (BVar6 = IsIconic(param_1), BVar6 != 0)) {
    local_14 = 0;
  }
  else {
    local_14 = 1;
  }
  if ((local_14 == 0) && (param_3 != 0)) {
    param_3 = 0;
  }
  EnterCriticalSection(DAT_baadab68);
  if (local_14 == 0) {
LAB_baaad3a4:
    if ((*(uint *)(iStack_10 + 0xc) & 0x10) == 0) {
LAB_baaad3af:
      uVar7 = *(uint *)(iStack_10 + 0xc) & 0xffffffe7;
      *(uint *)(iStack_10 + 0xc) = uVar7;
      if (local_14 == 0) {
        uVar7 = uVar7 | 0x10;
      }
      else {
        uVar7 = uVar7 | 8;
      }
      *(uint *)(iStack_10 + 0xc) = uVar7;
      if (local_14 != 0) {
        GetAsyncKeyState(0x12);
        GetKeyState(0x12);
        SVar1 = GetAsyncKeyState(0x12);
        if (SVar1 < 0) {
          uVar7 = piVar2[6] | 0x20;
        }
        else {
          uVar7 = piVar2[6] & 0xffffffdf;
        }
        piVar2[6] = uVar7;
      }
      FUN_baaacdc0(iStack_10,(int)piVar2,local_14);
    }
  }
  else if ((*(uint *)(iStack_10 + 0xc) & 8) == 0) {
    if (local_14 == 0) goto LAB_baaad3a4;
    goto LAB_baaad3af;
  }
  LeaveCriticalSection(DAT_baadab68);
  if ((local_14 == 0) && (DAT_baad94d4 != 0)) {
    PostMessageA(param_1,0x1634,0xffbadadd,-0x522453);
  }
LAB_baaad44c:
  LVar3 = CallWindowProcA(local_4,param_1,0x1c,param_3,param_4);
  iVar4 = FUN_baaad7e0((int)param_1);
  if (iVar4 != 0) {
    piVar2[6] = piVar2[6] & 0xffffff7f;
  }
  return LVar3;
}


