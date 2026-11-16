
/* ==== FUN_00469620 @ 00469620 ==== 
 * signature: undefined __thiscall FUN_00469620(void * this, undefined1 * param_1, short param_2, int * param_3, int * param_4, short param_5, short param_6)
 * body: 00469620-00469a00
 */

void __thiscall
FUN_00469620(void *this,undefined1 *param_1,short param_2,int *param_3,int *param_4,short param_5,
            short param_6)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  int iStack_48;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ecd08;
  local_c = ExceptionList;
  local_4 = 0;
  if (*(int *)((int)this + 4) != 0) {
    piVar1 = *(int **)(*(int *)((int)this + 4) + 0x24);
    ExceptionList = &local_c;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      (**(code **)(*piVar1 + 0x40))();
    }
    iVar2 = *param_3;
    (**(code **)(iVar2 + 0x40))();
    sVar6 = param_5 - (short)*param_4;
    iVar5 = (int)sVar6;
    iVar11 = param_4[2] + iVar5;
    iVar8 = *param_4 + iVar5;
    iVar7 = (int)(short)(param_6 - (short)param_4[1]);
    iVar9 = param_4[1] + iVar7;
    iVar12 = param_4[3] + iVar7;
    if (*(short *)((int)this + 0x10c) == 0) {
      if (0 < param_2) {
        _param_5 = (int)param_2;
        _param_6 = 0;
        iVar10 = iStack_3c;
        do {
          iStack_1c = _param_6 * *(short *)((int)this + 8) + iVar5;
          iStack_14 = *(short *)((int)this + 8) + iStack_1c;
          iStack_10 = iVar7 + *(short *)((int)this + 10);
          if ((((iVar9 < iStack_10) && (iVar10 = iStack_3c, iVar8 < iStack_14)) && (iVar7 < iVar12))
             && (iStack_1c < iVar11)) {
            iStack_3c = iStack_1c;
            if (iStack_1c < iVar8) {
              iStack_3c = iVar8;
            }
            iStack_38 = iVar9;
            if (iVar9 <= iVar7) {
              iStack_38 = iVar7;
            }
            iStack_34 = iVar11;
            if (iStack_14 < iVar11) {
              iStack_34 = iStack_14;
            }
            iStack_30 = iVar12;
            if (iStack_10 < iVar12) {
              iStack_30 = iStack_10;
            }
            bVar3 = true;
            iVar10 = iStack_3c;
          }
          else {
            bVar3 = false;
          }
          iStack_18 = iVar7;
          if (bVar3) {
            iStack_1c = iVar10 - iStack_1c;
            puVar13 = param_1;
            if (param_1 == (undefined1 *)0x0) {
              puVar13 = &DAT_008098d4;
            }
            iStack_18 = ((uint)*(byte *)((char)puVar13[_param_6] + 0xc + (int)this) *
                         (int)*(short *)((int)this + 0x312) - iVar7) + iStack_38;
            iStack_14 = (iStack_34 - iVar10) + iStack_1c;
            iStack_10 = (iStack_30 - iStack_38) + iStack_18;
            (**(code **)(**(int **)((int)this + 4) + 0x20))(param_3,&iStack_1c,iVar10,iStack_38,0);
          }
          _param_6 = _param_6 + 1;
          _param_5 = _param_5 + -1;
        } while (_param_5 != 0);
      }
    }
    else if (0 < param_2) {
      iStack_48 = (int)param_2;
      param_4 = (int *)0x0;
      do {
        puVar13 = param_1;
        if (param_1 == (undefined1 *)0x0) {
          puVar13 = &DAT_008098d4;
        }
        if (*(char *)((int)param_4 + (int)puVar13) == ' ') {
          sVar4 = *(short *)((int)this + 0x30e);
        }
        else {
          puVar13 = param_1;
          if (param_1 == (undefined1 *)0x0) {
            puVar13 = &DAT_008098d4;
          }
          iVar5 = (int)(short)(ushort)*(byte *)(*(char *)((int)param_4 + (int)puVar13) + 0xc +
                                               (int)this);
          iStack_1c = (int)sVar6;
          sVar4 = *(short *)((int)this + iVar5 * 2 + 0x10e);
          iStack_14 = sVar4 + iStack_1c;
          iStack_10 = *(short *)((int)this + 10) + iVar7;
          if (((iVar9 < iStack_10) && (iVar8 < iStack_14)) &&
             ((iVar7 < iVar12 && (iStack_1c < iVar11)))) {
            iStack_3c = iStack_1c;
            if (iStack_1c < iVar8) {
              iStack_3c = iVar8;
            }
            iStack_38 = iVar7;
            if (iVar7 < iVar9) {
              iStack_38 = iVar9;
            }
            iStack_34 = iVar11;
            if (iStack_14 < iVar11) {
              iStack_34 = iStack_14;
            }
            iStack_30 = iVar12;
            if (iStack_10 < iVar12) {
              iStack_30 = iStack_10;
            }
            bVar3 = true;
          }
          else {
            bVar3 = false;
          }
          iStack_18 = iVar7;
          if (bVar3) {
            iStack_1c = iStack_3c - iStack_1c;
            iStack_18 = (*(short *)((int)this + 0x312) * iVar5 - iVar7) + iStack_38;
            iStack_14 = (iStack_34 - iStack_3c) + iStack_1c;
            iStack_10 = (iStack_30 - iStack_38) + iStack_18;
            (**(code **)(**(int **)((int)this + 4) + 0x20))
                      (param_3,&iStack_1c,iStack_3c,iStack_38,0);
          }
          sVar4 = *(short *)((int)this + 0x310) + sVar4;
        }
        sVar6 = sVar6 + sVar4;
        param_4 = (int *)((int)param_4 + 1);
        iStack_48 = iStack_48 + -1;
      } while (iStack_48 != 0);
    }
    piVar1 = *(int **)(*(int *)((int)this + 4) + 0x24);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x44))();
    }
    (**(code **)(iVar2 + 0x44))();
    local_4 = 0xffffffff;
    FUN_007dd9e0(param_1);
    ExceptionList = local_c;
    return;
  }
  local_4 = 0xffffffff;
  ExceptionList = &local_c;
  FUN_007dd9e0(param_1);
  ExceptionList = local_c;
  return;
}


