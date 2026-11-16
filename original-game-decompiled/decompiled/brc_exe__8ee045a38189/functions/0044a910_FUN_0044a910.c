
/* ==== FUN_0044a910 @ 0044a910 ==== 
 * signature: undefined __fastcall FUN_0044a910(int * param_1)
 * body: 0044a910-0044ae50
 */

void __fastcall FUN_0044a910(int *param_1)

{
  BYTE BVar1;
  HWND hWnd;
  bool bVar2;
  int *piVar3;
  int *this;
  undefined2 uVar4;
  undefined4 uVar5;
  int *piVar6;
  void *this_00;
  LPCSTR pCVar7;
  HICON dwNewLong;
  HGDIOBJ dwNewLong_00;
  LSTATUS LVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  BYTE *pBVar12;
  BYTE *pBVar13;
  char *pcVar14;
  int iVar15;
  BYTE local_250 [532];
  void *local_3c;
  int local_38;
  int local_34;
  int local_30;
  int *local_2c;
  undefined4 *local_28;
  DWORD local_24;
  int local_20 [2];
  undefined4 *local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_007ebb07;
  local_10 = ExceptionList;
  local_14 = &stack0xfffffda4;
  puVar11 = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_8 = 0;
  ExceptionList = &local_10;
  local_2c = param_1;
  uVar5 = FUN_007de479((int *)0x0);
  FUN_007dde78(uVar5);
  uVar4 = FUN_007de479((int *)0x0);
  FUN_0045dea0(uVar4);
  pcVar14 = s_Use_HC_Palette_Driver_00806d94;
  FUN_0044cad0(param_1,s_Use_HC_Palette_Driver_00806d94,1,&local_38);
  if (local_38 != 0) {
    local_28 = operator_new(0x84);
    local_8._0_1_ = 1;
    if (local_28 != (undefined4 *)0x0) {
      puVar11 = FUN_00457430(local_28);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    piVar6 = FUN_0046c780();
    if ((undefined4 *)piVar6[3] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)piVar6[3])();
    }
    piVar6[3] = (int)puVar11;
  }
  FUN_0047cf50();
  this_00 = operator_new(0x68);
  local_8._0_1_ = 2;
  local_3c = this_00;
  if (this_00 == (void *)0x0) {
    puVar11 = (undefined4 *)0x0;
  }
  else {
    uVar5 = 0x44a9dc;
    local_18 = operator_new(0x44);
    local_28 = (undefined4 *)0x1;
    local_8 = CONCAT31(local_8._1_3_,3);
    if (local_18 == (undefined4 *)0x0) {
      pCVar7 = (LPCSTR)0x0;
    }
    else {
      uVar5 = 0x44a9fa;
      pCVar7 = (LPCSTR)FUN_0047c5f0(local_18,1);
    }
    iVar15 = 1;
    local_8._0_1_ = 2;
    local_8._1_3_ = 0;
    local_18 = (undefined4 *)&stack0xfffffd98;
    FUN_004132a0(&stack0xfffffd98,s_OMT_APPLICATION_00806d84);
    puVar11 = FUN_0047c050(this_00,param_1,pCVar7,pcVar14,uVar5,iVar15);
  }
  param_1[0xf] = (int)puVar11;
  local_8._0_1_ = 0;
  hWnd = *(HWND *)(puVar11[0x14] + 0x10);
  local_28 = (undefined4 *)*param_1;
  pCVar7 = (LPCSTR)(**(code **)((int)local_28 + 0x34))();
  SetWindowTextA(hWnd,pCVar7);
  dwNewLong = LoadIconA(DAT_00825384,(LPCSTR)0x65);
  SetClassLongA(hWnd,-0xe,(LONG)dwNewLong);
  dwNewLong_00 = GetStockObject(4);
  SetClassLongA(hWnd,-10,(LONG)dwNewLong_00);
  InvalidateRect(hWnd,(RECT *)0x0,1);
  UpdateWindow(hWnd);
  local_18 = operator_new(0x10);
  local_8._0_1_ = 4;
  if (local_18 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)0x0;
  }
  else {
    puVar11 = FUN_00457060(local_18,hWnd);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (DAT_0080a48c != (undefined4 *)0x0) {
    (**(code **)*DAT_0080a48c)();
  }
  DAT_0080a48c = puVar11;
  FUN_0044cad0(param_1,s_Use_DirectDraw_00806d74,1,&local_34);
  if (local_34 != 0) {
    FUN_0047bb30(3);
  }
  FUN_0044b8e0(param_1);
  piVar6 = FUN_0046c780();
  iVar15 = (**(code **)(*piVar6 + 0x3c))();
  if (iVar15 != 0) {
    piVar6 = FUN_0046c780();
    iVar15 = *(int *)(piVar6[5] + 0xc);
    param_1[0x10] = 1;
    param_1[0x11] = iVar15;
  }
  piVar6 = FUN_0046c780();
  (**(code **)(*piVar6 + 0x14))();
  FUN_00455ca0();
  (**(code **)(DAT_008253a8 + 8))();
  (**(code **)(*(int *)(DAT_0080a500 + 0x18) + 8))();
  if (param_1 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = param_1 + 8;
  }
  (**(code **)(*(int *)(DAT_0080a500 + 0xc) + 8))(piVar6);
  local_18 = operator_new(0xc);
  local_8._0_1_ = 5;
  if (local_18 == (undefined4 *)0x0) {
    DAT_0080a304 = (undefined4 *)0x0;
  }
  else {
    DAT_0080a304 = FUN_0045c530(local_18);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_0044cad0(param_1,s_Sound_00806d6c,1,local_20);
  if (local_20[0] != 0) {
    _AIL_set_preference_8(1,0x10);
    iVar15 = _AIL_quick_startup_20(1,0,0x5622,0x10,2);
    if (iVar15 == 0) {
      _AIL_last_error_0();
      FUN_00419730(4,s_D__Projects_Omt_HCFramework_hcap_00806d1c,0xe7,&DAT_008098d4,
                   s_log_txt_00801900,(byte *)s_Error_opening_sound_driver___s_00806d4c);
    }
    else {
      _AIL_quick_handles_12(param_1 + 0x34,&local_3c,&local_18);
      _SmackSoundUseMSS_4(param_1[0x34]);
    }
  }
  bVar2 = false;
  local_8 = 0xffffffff;
  FUN_0044cad0(param_1,s_Use_Debug_Paths_00806d0c,0,&local_30);
  if (local_30 != 0) {
    local_24 = 0x200;
    LVar8 = FUN_0044c8f0(param_1,s_Debug_HD_Path_00806cf4,s_error_00806d04,local_250,&local_24);
    if (LVar8 == 0) {
      bVar2 = true;
    }
  }
  if (!bVar2) {
    local_24 = 0x200;
    LVar8 = FUN_0044c8f0(param_1,s_HD_Path_00806cec,s_error_00806d04,local_250,&local_24);
    if (LVar8 != 0) {
      FUN_0044b200(param_1,3,0x2030);
      (**(code **)((int)local_28 + 0x3c))();
      ExceptionList = local_10;
      return;
    }
  }
  uVar9 = 0xffffffff;
  pBVar12 = local_250;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    BVar1 = *pBVar12;
    pBVar12 = pBVar12 + 1;
  } while (BVar1 != '\0');
  uVar9 = ~uVar9;
  if (local_250[uVar9 - 2] != '\\') {
    local_250[uVar9 - 1] = '\\';
    local_250[uVar9] = '\0';
  }
  piVar3 = local_2c;
  piVar6 = local_2c + 0x37;
  uVar9 = 0xffffffff;
  pBVar12 = local_250;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    BVar1 = *pBVar12;
    pBVar12 = pBVar12 + 1;
  } while (BVar1 != '\0');
  local_20[0] = ~uVar9 - 1;
  FUN_0045f020(piVar6,(short)~uVar9);
  this = local_2c;
  uVar9 = 0xffffffff;
  pBVar12 = local_250;
  do {
    pBVar13 = pBVar12;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pBVar13 = pBVar12 + 1;
    BVar1 = *pBVar12;
    pBVar12 = pBVar13;
  } while (BVar1 != '\0');
  uVar9 = ~uVar9;
  pBVar12 = pBVar13 + -uVar9;
  pBVar13 = (BYTE *)*piVar6;
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pBVar13 = *(undefined4 *)pBVar12;
    pBVar12 = pBVar12 + 4;
    pBVar13 = pBVar13 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pBVar13 = *pBVar12;
    pBVar12 = pBVar12 + 1;
    pBVar13 = pBVar13 + 1;
  }
  *(undefined2 *)(piVar3 + 0x38) = (undefined2)local_20[0];
  bVar2 = false;
  if (local_30 != 0) {
    local_24 = 0x200;
    LVar8 = FUN_0044c8f0(local_2c,s_Debug_CD_Path_00806cdc,s_error_00806d04,local_250,&local_24);
    if (LVar8 == 0) {
      bVar2 = true;
    }
  }
  if (!bVar2) {
    local_24 = 0x200;
    LVar8 = FUN_0044c8f0(this,s_CD_Path_00806cd4,s_error_00806d04,local_250,&local_24);
    if (LVar8 != 0) {
      FUN_0044b200(this,3,0x2030);
      (**(code **)((int)local_28 + 0x3c))();
      ExceptionList = local_10;
      return;
    }
  }
  uVar9 = 0xffffffff;
  pBVar12 = local_250;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    BVar1 = *pBVar12;
    pBVar12 = pBVar12 + 1;
  } while (BVar1 != '\0');
  uVar9 = ~uVar9;
  if (local_250[uVar9 - 2] != '\\') {
    local_250[uVar9 - 1] = '\\';
    local_250[uVar9] = '\0';
  }
  uVar9 = 0xffffffff;
  pBVar12 = local_250;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    BVar1 = *pBVar12;
    pBVar12 = pBVar12 + 1;
  } while (BVar1 != '\0');
  local_20[0] = ~uVar9 - 1;
  FUN_0045f020(this + 0x39,(short)~uVar9);
  uVar9 = 0xffffffff;
  pBVar12 = local_250;
  do {
    pBVar13 = pBVar12;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    pBVar13 = pBVar12 + 1;
    BVar1 = *pBVar12;
    pBVar12 = pBVar13;
  } while (BVar1 != '\0');
  uVar9 = ~uVar9;
  pBVar12 = pBVar13 + -uVar9;
  pBVar13 = (BYTE *)this[0x39];
  for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
    *(undefined4 *)pBVar13 = *(undefined4 *)pBVar12;
    pBVar12 = pBVar12 + 4;
    pBVar13 = pBVar13 + 4;
  }
  for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pBVar13 = *pBVar12;
    pBVar12 = pBVar12 + 1;
    pBVar13 = pBVar13 + 1;
  }
  *(undefined2 *)(this + 0x3a) = (undefined2)local_20[0];
  ExceptionList = local_10;
  return;
}


