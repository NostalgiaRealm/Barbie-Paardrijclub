
/* ==== FUN_2bf63e7b @ 2bf63e7b ==== 
 * signature: undefined4 __stdcall FUN_2bf63e7b(undefined4 param_1, HWND param_2, undefined4 param_3, HWND param_4, int * param_5)
 * body: 2bf63e7b-2bf64209
 */

undefined4
FUN_2bf63e7b(undefined4 param_1,HWND param_2,undefined4 param_3,HWND param_4,int *param_5)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  int in_EAX;
  HLOCAL pvVar4;
  LONG LVar5;
  undefined3 extraout_var;
  HWND hWnd;
  int *piVar6;
  LPJOYINFOEX pji;
  MMRESULT MVar7;
  int iVar8;
  uint uVar9;
  bool in_CF;
  bool in_ZF;
  
  if (in_CF || in_ZF) {
    if (in_ZF) {
      LVar5 = GetWindowLongA(param_2,8);
      if (LVar5 == 0) {
        __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 0x6c);
      }
      FUN_2bf665e0(LVar5 + 0x14,0);
      return 0;
    }
    if (in_EAX == 2) {
      pvVar4 = (HLOCAL)GetWindowLongA(param_2,8);
      if (pvVar4 == (HLOCAL)0x0) {
        __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 0x54);
      }
      FUN_2bf61040(pvVar4);
    }
  }
  else {
    switch(in_EAX) {
    case 0x7b:
      FUN_2bf66080(param_4);
      return 1;
    case 0x110:
      bVar3 = FUN_2bf65930(param_2,param_5);
      if (CONCAT31(extraout_var,bVar3) == 0) {
        LVar5 = GetWindowLongA(param_2,8);
        if (LVar5 == 0) {
          __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 0x5d);
        }
        else if (*(int *)(LVar5 + 8) != 0) {
          KillTimer(param_2,1);
          *(undefined4 *)(LVar5 + 8) = 0;
        }
        EndDialog(param_2,0);
      }
      return 0;
    case 0x111:
      piVar6 = (int *)GetWindowLongA(param_2,8);
      if (piVar6 == (int *)0x0) {
        __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 0x74);
      }
      uVar9 = (uint)param_4 & 0xffff;
      if (uVar9 < 0x3022) {
        if ((uVar9 == 0x3021) || (uVar9 == 2)) {
          if (piVar6[2] != 0) {
            KillTimer(param_2,1);
            piVar6[2] = 0;
          }
          EndDialog(param_2,(uint)(uVar9 == 0x3021));
        }
      }
      else if (uVar9 == 0x3028) {
        uVar9 = FUN_2bf65c20(piVar6,param_2);
        if (uVar9 == 0) {
          hWnd = GetDlgItem(param_2,0x3028);
          ShowWindow(hWnd,0);
          EnableWindow(hWnd,0);
        }
      }
      else if (uVar9 == 0x3029) {
        piVar6[3] = 1;
        FUN_2bf652c0(piVar6,param_2);
      }
      else if (uVar9 == 0x302a) {
        piVar6[3] = 1;
        FUN_2bf642c0(piVar6,param_2);
      }
      break;
    case 0x113:
      piVar6 = (int *)GetWindowLongA(param_2,8);
      if (piVar6 == (int *)0x0) {
        __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 10);
      }
      if (piVar6[3] != 0) {
        pji = (LPJOYINFOEX)FUN_2bf73004(0x34);
        iVar2 = *piVar6;
        if (iVar2 == 0) {
          __assert(&DAT_2bf79814,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 0x16);
        }
        puVar1 = (uint *)(iVar2 + 4);
        piVar6[3] = 0;
        pji->dwSize = 0x34;
        while( true ) {
          pji->dwFlags = 0x1bf;
          if ((*puVar1 & 2) != 0) {
            FUN_2bf65b60((int)piVar6,puVar1,&pji->dwFlags);
          }
          MVar7 = joyGetPosEx(*(UINT *)(iVar2 + 0x138),pji);
          if (MVar7 == 0) break;
          if (((*puVar1 & 8) == 0) && ((pji->dwFlags & 0xcc0000) != 0)) {
            pji->dwFlags = pji->dwFlags & 0xff33ffff;
            MVar7 = joyGetPosEx(*(UINT *)(iVar2 + 0x138),pji);
            if (MVar7 == 0) break;
          }
          iVar8 = FUN_2bf66400(param_2);
          if (iVar8 == 0) {
            PostMessageA(param_2,0x111,2,0);
            return 0;
          }
        }
        FUN_2bf655c0(piVar6,param_2,(int)pji);
        if (pji != (LPJOYINFOEX)0x0) {
          FUN_2bf73036(pji);
        }
        if (piVar6[1] < 0xb) {
          piVar6[3] = 1;
        }
      }
    }
  }
  return 0;
}


