
/* ==== FUN_004143f0 @ 004143f0 ==== 
 * signature: undefined __fastcall FUN_004143f0(int param_1)
 * body: 004143f0-00414a8f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004143f0(int param_1)

{
  int *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  DWORD DVar5;
  uint uVar6;
  float unaff_EBX;
  bool bVar7;
  float local_14;
  void *local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea2e8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_00809bb8 & 1) == 0) {
    DAT_00809bb8 = DAT_00809bb8 | 1;
    _DAT_00809bb0 = 0.0;
    _DAT_00809bb4 = 0.0;
    ExceptionList = &pvStack_c;
    FUN_007ddf0d(0x414ab0);
  }
  local_14 = 0.0;
  local_10 = (void *)0x0;
  this = (int *)(param_1 + -0xc);
  local_4 = 0;
  (**(code **)(*(int *)(param_1 + -0xc) + 0xd4))(&local_14);
  if (((*(int *)(param_1 + 0x238) == 0) && (620.0 < unaff_EBX)) && (*(int *)(param_1 + 0x1b8) != 0))
  {
    FUN_0041be80(this,s_cursorIn_008014e0);
    *(undefined2 *)(param_1 + 0xb8) = 1;
    piVar1 = *(int **)(param_1 + 0x21c);
    if (piVar1[0x12] != 0) {
      piVar1[0x12] = 1;
      (**(code **)(*piVar1 + 0x30))(0);
    }
    piVar1 = *(int **)(param_1 + 0x214);
    if (piVar1[0x12] != 0) {
      piVar1[0x12] = 1;
      (**(code **)(*piVar1 + 0x30))(0);
    }
    *(undefined4 *)(param_1 + 0x1b8) = 0;
    if (*(int *)(param_1 + 0x238) != 0) {
      DAT_00809bc0 = 0;
      (**(code **)(**(int **)(param_1 + 0x1ac) + 0x44))("tackroom",1);
    }
  }
  iVar2 = DAT_00809bc0;
  switch(*(undefined4 *)(param_1 + 0x1b8)) {
  case 2:
  case 3:
    if (*(int *)(param_1 + 0x238) != 0) {
      uVar4 = FUN_0041da60(this,*(int **)(param_1 + 0x208),*(int **)(param_1 + 0xe0));
      if ((short)uVar4 != 0) {
        if (DAT_00809bc0 != 3) {
          if ((unaff_EBX <= 490.0) || (*(int *)(*(int *)(param_1 + 0x208) + 0xd8) == 1)) {
            *(undefined2 *)(param_1 + 0xb8) = 0;
            FUN_0041be80(this,(char *)(param_1 + 0x1bc));
            *(uint *)(*(int *)(param_1 + 0xe0) + 0x118) =
                 *(uint *)(*(int *)(param_1 + 0xe0) + 0x118) | 8;
            FUN_004535c0(*(int **)(param_1 + 0xe0));
            (**(code **)(*(int *)(*(int *)(param_1 + 0xe0) + 0xc4) + 4))(0,1);
            piVar1 = *(int **)(param_1 + 0xe0);
            (**(code **)(*piVar1 + 4))(piVar1[1],piVar1[2],0x47435000);
            if ((unaff_EBX != _DAT_00809bb0) || (local_14 != _DAT_00809bb4)) {
              _DAT_00809bb4 = local_14;
              _DAT_00809bb0 = unaff_EBX;
              iVar2 = FUN_0044c8d0(*(void **)(param_1 + 0x1ac),s_brushing_00802104);
joined_r0x00414661:
              if (iVar2 == 0) {
                FUN_0044c2a0(*(void **)(param_1 + 0x1ac),s_brushing_00802104,-1,0,0,1,0,0x70,0xffff,
                             0,0);
              }
            }
          }
          else {
            (**(code **)(*(int *)(*(int *)(param_1 + 0x208) + 0xc4) + 4))(1,1);
            *(undefined2 *)(param_1 + 0xb8) = 0;
            FUN_0041be80(this,s_TackGroomCombCursor_00802008);
            *(uint *)(*(int *)(param_1 + 0xe0) + 0x118) =
                 *(uint *)(*(int *)(param_1 + 0xe0) + 0x118) | 8;
            FUN_004535c0(*(int **)(param_1 + 0xe0));
          }
        }
LAB_00414815:
        if (DAT_00801fac != 0) {
          DAT_00801fac = 0;
          FUN_0041d7a0(this,s_DB0543_00802130);
          _DAT_00809bbc = GetTickCount();
        }
        DAT_00809bc0 = 3;
        iVar2 = DAT_00809bc0;
        break;
      }
      if (*(int *)(param_1 + 0x238) != 0) {
        uVar4 = FUN_0041da60(this,*(int **)(param_1 + 0x1fc),*(int **)(param_1 + 0xe0));
        if ((short)uVar4 != 0) {
          if ((unaff_EBX != _DAT_00809bb0) || (iVar2 = DAT_00809bc0, local_14 != _DAT_00809bb4)) {
            _DAT_00809bb4 = local_14;
            _DAT_00809bb0 = unaff_EBX;
            iVar3 = FUN_0044c8d0(*(void **)(param_1 + 0x1ac),s_brushing_00802104);
            iVar2 = DAT_00809bc0;
            if (iVar3 == 0) {
              FUN_0044c2a0(*(void **)(param_1 + 0x1ac),s_brushing_00802104,-1,0,0,1,0,0x70,0xffff,0,
                           0);
              iVar2 = DAT_00809bc0;
            }
          }
          break;
        }
        if ((((*(int *)(param_1 + 0x238) != 0) && (69.0 < unaff_EBX)) && (unaff_EBX < 90.0)) &&
           ((235.0 < local_14 && (local_14 < 400.0)))) {
          if (DAT_00809bc0 != 3) {
            *(undefined2 *)(param_1 + 0xb8) = 0;
            FUN_0041be80(this,(char *)(param_1 + 0x1dc));
            *(uint *)(*(int *)(param_1 + 0xe0) + 0x118) =
                 *(uint *)(*(int *)(param_1 + 0xe0) + 0x118) | 8;
            (**(code **)(*(int *)(*(int *)(param_1 + 0xe0) + 0xc4) + 4))(1,1);
            FUN_004535c0(*(int **)(param_1 + 0xe0));
            iVar2 = FUN_0044c8d0(*(void **)(param_1 + 0x1ac),s_brushing_00802104);
            goto joined_r0x00414661;
          }
          goto LAB_00414815;
        }
      }
    }
    *(undefined2 *)(param_1 + 0xb8) = 0;
    FUN_0041be80(this,s_TackGroomCombCursor_00802008);
    *(uint *)(*(int *)(param_1 + 0xe0) + 0x118) = *(uint *)(*(int *)(param_1 + 0xe0) + 0x118) | 8;
    FUN_004535c0(*(int **)(param_1 + 0xe0));
    DAT_00809bc0 = 2;
    if (((*(int *)(param_1 + 0x238) != 0) &&
        (uVar4 = FUN_0041da60(this,*(int **)(param_1 + 0x1fc),*(int **)(param_1 + 0xe0)),
        (short)uVar4 != 0)) &&
       (iVar2 = FUN_0044c8d0(*(void **)(param_1 + 0x1ac),s_brushing_00802104), iVar2 == 0)) {
      FUN_0044c2a0(*(void **)(param_1 + 0x1ac),s_brushing_00802104,-1,0,0,0,0,0x70,0xffff,0,0);
    }
    DVar5 = GetTickCount();
    iVar2 = DAT_00809bc0;
    if (30000 < DVar5 - _DAT_00809bbc) {
      _DAT_00809bbc = GetTickCount();
      uVar6 = FUN_007dde82();
      uVar6 = uVar6 & 0x80000001;
      bVar7 = uVar6 == 0;
      if ((int)uVar6 < 0) {
        bVar7 = (uVar6 - 1 | 0xfffffffe) == 0xffffffff;
      }
      iVar2 = 2;
      if (bVar7) {
        FUN_0041d7a0(this,s_DB00546_00802120);
      }
      else {
        FUN_0041d250(this,s_DB0542_00802128);
      }
    }
    break;
  case 4:
  case 5:
    if ((*(int *)(param_1 + 0x238) == 0) ||
       (uVar4 = FUN_0041d870(this,*(int **)(param_1 + 0x1fc),*(int **)(param_1 + 0xe0)),
       (short)uVar4 == 0)) {
      iVar2 = 4;
      if (DAT_00809bc0 != 4) {
        *(undefined2 *)(param_1 + 0xb8) = 0;
        FUN_0041be80(this,s_TackGroomBrushWetUp_0080203c);
        *(uint *)(*(int *)(param_1 + 0xe0) + 0x118) =
             *(uint *)(*(int *)(param_1 + 0xe0) + 0x118) | 8;
        FUN_004535c0(*(int **)(param_1 + 0xe0));
      }
    }
    else {
      if (DAT_00809bc0 != 5) {
        *(undefined2 *)(param_1 + 0xb8) = 0;
        FUN_0041be80(this,s_TackGroomBrushWet_00802050);
        *(uint *)(*(int *)(param_1 + 0xe0) + 0x118) =
             *(uint *)(*(int *)(param_1 + 0xe0) + 0x118) | 8;
        FUN_004535c0(*(int **)(param_1 + 0xe0));
      }
      DAT_00809bc0 = 5;
      FUN_00415150(this);
      if (DAT_00801fb0 == 0) {
        DVar5 = GetTickCount();
        iVar2 = DAT_00809bc0;
        if (30000 < DVar5 - _DAT_00809bbc) {
          _DAT_00809bbc = GetTickCount();
          uVar6 = FUN_007dde82();
          uVar6 = uVar6 & 0x80000001;
          bVar7 = uVar6 == 0;
          if ((int)uVar6 < 0) {
            bVar7 = (uVar6 - 1 | 0xfffffffe) == 0xffffffff;
          }
          if (bVar7) {
            FUN_0041d190(this,s_DB0542_00802128);
            iVar2 = DAT_00809bc0;
          }
          else {
            FUN_0041d7a0(this,s_DB0545_00802110);
            iVar2 = DAT_00809bc0;
          }
        }
      }
      else {
        DAT_00801fb0 = 0;
        FUN_0041d7a0(this,s_DB0544_00802118);
        _DAT_00809bbc = GetTickCount();
        iVar2 = DAT_00809bc0;
      }
    }
  }
  DAT_00809bc0 = iVar2;
  FUN_00415340((int)this);
  FUN_0041cac0(param_1);
  ExceptionList = local_10;
  return;
}


