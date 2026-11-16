
/* ==== TForm.set_Menu @ 00421644 ==== 
 * signature: undefined __register TForm.set_Menu(int * param_1, int * param_2, undefined4 param_3)
 * body: 00421644-004217c3
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.set_Menu
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.set_Menu */

void TForm_set_Menu(int *param_1,int *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  HMENU pHVar6;
  HWND pHVar7;
  HMENU pHVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  int iVar9;
  
  if ((param_2 != (int *)0x0) &&
     (iVar2 = FUN_0042358c(DAT_0047e628), param_3 = extraout_ECX, -1 < iVar2 + -1)) {
    iVar9 = 0;
    do {
      iVar3 = FUN_00423580(DAT_0047e628,iVar9);
      param_3 = extraout_ECX_00;
      if ((param_2 == *(int **)(iVar3 + 0x124)) &&
         (piVar4 = (int *)FUN_00423580(DAT_0047e628,iVar9), param_3 = extraout_ECX_01,
         param_1 != piVar4)) {
        uVar5 = FUN_004093a8(0x412ee0,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf0c0,0,
                             &stack0xffffffe8);
        FUN_004031a0(uVar5);
        param_3 = extraout_ECX_02;
      }
      iVar9 = iVar9 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((int *)param_1[0x49] != (int *)0x0) {
    FUN_004129a4((int *)param_1[0x49],0);
    param_3 = extraout_ECX_03;
  }
  param_1[0x49] = (int)param_2;
  if ((param_2 == (int *)0x0) ||
     ((FUN_004107ac((int)param_2,(int)param_1,param_3), (*(byte *)(param_1 + 7) & 0x10) == 0 &&
      (*(char *)((int)param_1 + 0x111) == '\x03')))) {
    bVar1 = FUN_0041884c((int)param_1);
    if (bVar1) {
      pHVar6 = (HMENU)0x0;
      pHVar7 = (HWND)FUN_004186b4(param_1);
      SetMenu(pHVar7,pHVar6);
    }
  }
  else if (((*(char *)(param_1[0x49] + 0x34) == '\0') && (*(char *)((int)param_1 + 0x116) != '\x01')
           ) || ((*(byte *)(param_1 + 7) & 0x10) != 0)) {
    bVar1 = FUN_0041884c((int)param_1);
    if (bVar1) {
      pHVar6 = (HMENU)(**(code **)(*(int *)param_1[0x49] + 0x2c))();
      pHVar7 = (HWND)FUN_004186b4(param_1);
      pHVar8 = GetMenu(pHVar7);
      if (pHVar6 != pHVar8) {
        pHVar6 = (HMENU)(**(code **)(*(int *)param_1[0x49] + 0x2c))();
        pHVar7 = (HWND)FUN_004186b4(param_1);
        SetMenu(pHVar7,pHVar6);
      }
      iVar2 = FUN_004186b4(param_1);
      FUN_004129a4(param_2,iVar2);
    }
  }
  else if ((*(char *)((int)param_1 + 0x116) != '\x01') &&
          (bVar1 = FUN_0041884c((int)param_1), bVar1)) {
    pHVar6 = (HMENU)0x0;
    pHVar7 = (HWND)FUN_004186b4(param_1);
    SetMenu(pHVar7,pHVar6);
  }
  if (*(char *)((int)param_1 + 0x115) != '\0') {
    FUN_004221fc(param_1,'\x01');
  }
  FUN_0042158c(param_1);
  return;
}


