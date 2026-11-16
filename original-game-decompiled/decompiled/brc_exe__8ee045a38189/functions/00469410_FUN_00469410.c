
/* ==== FUN_00469410 @ 00469410 ==== 
 * signature: undefined __thiscall FUN_00469410(void * this, undefined1 * param_1, short param_2, int * param_3, int param_4, undefined4 param_5)
 * body: 00469410-00469617
 */

void __thiscall
FUN_00469410(void *this,undefined1 *param_1,short param_2,int *param_3,int param_4,
            undefined4 param_5)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined2 extraout_var;
  int iVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar7;
  int iStack_24;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  piVar4 = param_3;
  pcStack_8 = FUN_007ecce8;
  local_c = ExceptionList;
  iVar7 = 0;
  local_4 = 0;
  if (*(int *)((int)this + 4) != 0) {
    piVar2 = *(int **)(*(int *)((int)this + 4) + 0x24);
    ExceptionList = &local_c;
    if (piVar2 != (int *)0x0) {
      ExceptionList = &local_c;
      (**(code **)(*piVar2 + 0x40))();
    }
    iVar3 = *param_3;
    (**(code **)(iVar3 + 0x40))();
    if (*(short *)((int)this + 0x10c) == 0) {
      if (0 < param_2) {
        param_3 = (int *)(int)param_2;
        do {
          puVar5 = param_1;
          if (param_1 == (undefined1 *)0x0) {
            puVar5 = &DAT_008098d4;
          }
          iStack_18 = (int)(short)(ushort)*(byte *)((char)puVar5[iVar7] + 0xc + (int)this) *
                      (int)*(short *)((int)this + 0x312);
          iStack_14 = (int)*(short *)((int)this + 8);
          iStack_10 = iStack_18 + *(short *)((int)this + 10);
          iStack_1c = 0;
          (**(code **)(**(int **)((int)this + 4) + 0x20))(piVar4,&iStack_1c,param_4,param_5,0);
          param_4 = param_4 + (iStack_14 - iStack_1c);
          iVar7 = iVar7 + 1;
          param_3 = (int *)((int)param_3 + -1);
        } while (param_3 != (int *)0x0);
      }
    }
    else if (0 < param_2) {
      iStack_24 = (int)param_2;
      param_3 = (int *)0x0;
      iVar7 = extraout_EDX;
      do {
        puVar5 = param_1;
        if (param_1 == (undefined1 *)0x0) {
          puVar5 = &DAT_008098d4;
        }
        if (*(char *)((int)param_3 + (int)puVar5) == ' ') {
          iVar7 = CONCAT22((short)((uint)iVar7 >> 0x10),*(undefined2 *)((int)this + 0x30e));
          iVar6 = iVar7;
        }
        else {
          puVar5 = param_1;
          if (param_1 == (undefined1 *)0x0) {
            puVar5 = &DAT_008098d4;
          }
          iVar7 = (int)(short)(ushort)*(byte *)(*(char *)((int)param_3 + (int)puVar5) + 0xc +
                                               (int)this);
          iStack_18 = *(short *)((int)this + 0x312) * iVar7;
          sVar1 = *(short *)((int)this + iVar7 * 2 + 0x10e);
          iStack_10 = *(short *)((int)this + 10) + iStack_18;
          iStack_14 = (int)sVar1;
          iStack_1c = 0;
          (**(code **)(**(int **)((int)this + 4) + 0x20))(piVar4,&iStack_1c,param_4,param_5,0);
          iVar6 = CONCAT22(extraout_var,*(short *)((int)this + 0x310) + sVar1);
          iVar7 = extraout_EDX_00;
        }
        param_4 = param_4 + iVar6;
        param_3 = (int *)((int)param_3 + 1);
        iStack_24 = iStack_24 + -1;
      } while (iStack_24 != 0);
    }
    piVar4 = *(int **)(*(int *)((int)this + 4) + 0x24);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x44))();
    }
    (**(code **)(iVar3 + 0x44))();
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


