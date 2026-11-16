
/* ==== FUN_2bf63e70 @ 2bf63e70 ==== 
 * signature: undefined4 __stdcall FUN_2bf63e70(HWND param_1, uint param_2, HWND param_3, int * param_4)
 * body: 2bf63e70-2bf63e7a
 */

undefined4 FUN_2bf63e70(HWND param_1,uint param_2,HWND param_3,int *param_4)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  HLOCAL pvVar4;
  LONG LVar5;
  undefined3 extraout_var;
  HWND hWnd;
  int *piVar6;
  LPJOYINFOEX pji;
  MMRESULT MVar7;
  int iVar8;
  uint uVar9;
  
  if (param_2 < 0x10) {
    if (param_2 == 0xf) {
      LVar5 = GetWindowLongA(param_1,8);
      if (LVar5 == 0) {
        __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 0x6c);
      }
      FUN_2bf665e0(LVar5 + 0x14,0);
      return 0;
    }
    if (param_2 == 2) {
      pvVar4 = (HLOCAL)GetWindowLongA(param_1,8);
      if (pvVar4 == (HLOCAL)0x0) {
        __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 0x54);
      }
      FUN_2bf61040(pvVar4);
    }
  }
  else {
    switch(param_2) {
    case 0x7b:
      FUN_2bf66080(param_3);
      return 1;
    case 0x110:
      bVar3 = FUN_2bf65930(param_1,param_4);
      if (CONCAT31(extraout_var,bVar3) == 0) {
        LVar5 = GetWindowLongA(param_1,8);
        if (LVar5 == 0) {
          __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 0x5d);
        }
        else if (*(int *)(LVar5 + 8) != 0) {
          KillTimer(param_1,1);
          *(undefined4 *)(LVar5 + 8) = 0;
        }
        EndDialog(param_1,0);
      }
      return 0;
    case 0x111:
      piVar6 = (int *)GetWindowLongA(param_1,8);
      if (piVar6 == (int *)0x0) {
        __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79afc + 0x74);
      }
      uVar9 = (uint)param_3 & 0xffff;
      if (uVar9 < 0x3022) {
        if ((uVar9 == 0x3021) || (uVar9 == 2)) {
          if (piVar6[2] != 0) {
            KillTimer(param_1,1);
            piVar6[2] = 0;
          }
          EndDialog(param_1,(uint)(uVar9 == 0x3021));
        }
      }
      else if (uVar9 == 0x3028) {
        uVar9 = FUN_2bf65c20(piVar6,param_1);
        if (uVar9 == 0) {
          hWnd = GetDlgItem(param_1,0x3028);
          ShowWindow(hWnd,0);
          EnableWindow(hWnd,0);
        }
      }
      else if (uVar9 == 0x3029) {
        piVar6[3] = 1;
        FUN_2bf652c0(piVar6,param_1);
      }
      else if (uVar9 == 0x302a) {
        piVar6[3] = 1;
        FUN_2bf642c0(piVar6,param_1);
      }
      break;
    case 0x113:
      piVar6 = (int *)GetWindowLongA(param_1,8);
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
          iVar8 = FUN_2bf66400(param_1);
          if (iVar8 == 0) {
            PostMessageA(param_1,0x111,2,0);
            return 0;
          }
        }
        FUN_2bf655c0(piVar6,param_1,(int)pji);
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


