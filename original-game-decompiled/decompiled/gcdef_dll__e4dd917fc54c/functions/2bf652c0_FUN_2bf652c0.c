
/* ==== FUN_2bf652c0 @ 2bf652c0 ==== 
 * signature: undefined __cdecl FUN_2bf652c0(int * param_1, HWND param_2)
 * body: 2bf652c0-2bf6553a
 */

void __cdecl FUN_2bf652c0(int *param_1,HWND param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  HWND pHVar5;
  BOOL local_4;
  
  if (param_1 == (int *)0x0) {
    __assert(&DAT_2bf79828,s____joycal_cpp_2bf79b04,DAT_2bf79aec + 1);
  }
  if (param_2 == (HWND)0x0) {
    __assert(&DAT_2bf7982c,s____joycal_cpp_2bf79b04,DAT_2bf79aec + 2);
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    __assert(&DAT_2bf79814,s____joycal_cpp_2bf79b04,DAT_2bf79aec + 9);
  }
  local_4 = 1;
  puVar1 = (uint *)(iVar2 + 4);
  if (puVar1 == (uint *)0x0) {
    __assert(&DAT_2bf798bc,s____joycal_cpp_2bf79b04,DAT_2bf79aec + 0xc);
  }
  iVar3 = param_1[1];
  if (iVar3 == 0xf) {
    pHVar5 = GetDlgItem(param_2,0x3029);
    SetFocus(pHVar5);
    uVar4 = *puVar1;
    if ((uVar4 & 2) != 0) {
      param_1[1] = 10;
      FUN_2bf65540(iVar2,puVar1);
      goto LAB_2bf65516;
    }
    if ((uVar4 & 0x1000000) != 0) {
      param_1[1] = 8;
      goto LAB_2bf65516;
    }
    if ((uVar4 & 0x800000) != 0) {
      param_1[1] = 6;
      goto LAB_2bf65516;
    }
    if (((uVar4 & 0x80000) != 0) || ((*(uint *)(iVar2 + 0xc) & 1) != 0)) {
      param_1[1] = 4;
      goto LAB_2bf65516;
    }
    if ((uVar4 & 1) != 0) {
      param_1[1] = 2;
      goto LAB_2bf65516;
    }
    goto LAB_2bf654f4;
  }
  if (0xb < iVar3) {
    param_1[1] = 10;
    FUN_2bf65540(iVar2,puVar1);
    goto LAB_2bf65516;
  }
  if (iVar3 == 0xb) {
    pHVar5 = GetDlgItem(param_2,0x3029);
    SetFocus(pHVar5);
    uVar4 = *puVar1;
    if ((uVar4 & 0x1000000) != 0) {
      param_1[1] = 8;
      goto LAB_2bf65516;
    }
    if ((uVar4 & 0x800000) != 0) {
      param_1[1] = 6;
      goto LAB_2bf65516;
    }
    if (((uVar4 & 0x80000) != 0) || ((*(uint *)(iVar2 + 0xc) & 1) != 0)) {
      param_1[1] = 4;
      goto LAB_2bf65516;
    }
    if ((uVar4 & 1) != 0) {
      param_1[1] = 2;
      goto LAB_2bf65516;
    }
LAB_2bf654f4:
    pHVar5 = GetDlgItem(param_2,0x302a);
    SetFocus(pHVar5);
  }
  else {
    if (iVar3 == 9) {
      uVar4 = *puVar1;
      if ((uVar4 & 0x800000) != 0) {
        param_1[1] = 6;
        goto LAB_2bf65516;
      }
      if (((uVar4 & 0x80000) != 0) || ((*(uint *)(iVar2 + 0xc) & 1) != 0)) {
        param_1[1] = 4;
        goto LAB_2bf65516;
      }
      if ((uVar4 & 1) != 0) {
        param_1[1] = 2;
        goto LAB_2bf65516;
      }
      goto LAB_2bf654f4;
    }
    if (iVar3 != 7) {
      if ((iVar3 == 5) && ((*puVar1 & 1) != 0)) {
        param_1[1] = 2;
        goto LAB_2bf65516;
      }
      goto LAB_2bf654f4;
    }
    if (((*puVar1 & 0x80000) != 0) || ((*(uint *)(iVar2 + 0xc) & 1) != 0)) {
      param_1[1] = 4;
      goto LAB_2bf65516;
    }
    if ((*puVar1 & 1) != 0) {
      param_1[1] = 2;
      goto LAB_2bf65516;
    }
  }
  param_1[1] = -1;
  local_4 = 0;
LAB_2bf65516:
  FUN_2bf665e0((int)(param_1 + 5),0);
  FUN_2bf64380(param_1,param_2,local_4);
  return;
}


