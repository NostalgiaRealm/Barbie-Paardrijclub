
/* ==== FUN_004757f0 @ 004757f0 ==== 
 * signature: undefined __thiscall FUN_004757f0(void * this, int * param_1, int * param_2, int * param_3)
 * body: 004757f0-00475a14
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004757f0(void *this,int *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  void *local_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  local_38 = this;
  if ((param_2[2] - *param_2 == param_3[2] - *param_3) &&
     (param_2[3] - param_2[1] == param_3[3] - param_3[1])) {
    (**(code **)(*(int *)this + 0x20))(param_1,param_2,*param_3,param_3[1],0);
  }
  iVar4 = *param_1;
  iStack_34 = (**(code **)(iVar4 + 0x94))();
  if (iStack_34 != 0) {
    uVar6 = (uint)(short)((short)*param_3 - (short)param_1[7]);
    uVar8 = (uint)(short)((short)param_3[1] - (short)param_1[8]);
    iVar7 = (uVar6 - *param_3) + param_3[2];
    iVar9 = (uVar8 - param_3[1]) + param_3[3];
    iVar3 = (**(code **)(iVar4 + 0x2c))();
    iVar4 = (**(code **)(iVar4 + 0x28))();
    pvVar2 = local_38;
    if ((((iVar9 < 1) || (iVar7 < 1)) || (iVar3 <= (int)uVar8)) || (iVar4 <= (int)uVar6)) {
      bVar1 = false;
    }
    else {
      uStack_30 = ((int)uVar6 < 0) - 1 & uVar6;
      uStack_2c = ((int)uVar8 < 0) - 1 & uVar8;
      iStack_28 = iVar4;
      if (iVar7 < iVar4) {
        iStack_28 = iVar7;
      }
      iStack_24 = iVar3;
      if (iVar9 < iVar3) {
        iStack_24 = iVar9;
      }
      bVar1 = true;
    }
    if (bVar1) {
      if (((uVar6 == uStack_30) && (uVar8 == uStack_2c)) &&
         ((iVar7 == iStack_28 && (iVar9 == iStack_24)))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        FUN_00475340((int)local_38);
        iVar4 = iStack_34;
        FUN_00475340(iStack_34);
        iStack_1c = param_2[1];
        iStack_20 = *param_2;
        iStack_10 = *param_3;
        iStack_18 = param_2[2];
        iStack_14 = param_2[3];
        iStack_4 = param_3[3];
        iStack_c = param_3[1];
        iStack_8 = param_3[2];
        _DAT_0080ea58 = 100;
        iVar3 = (**(code **)(**(int **)(iVar4 + 0x3c) + 0x14))
                          (*(int **)(iVar4 + 0x3c),&iStack_10,*(undefined4 *)((int)pvVar2 + 0x40),
                           &iStack_20,0x1000000,&DAT_0080ea58);
        if ((iVar3 != -0x7789fe3e) ||
           (((uVar5 = FUN_00476180((int)pvVar2), (short)uVar5 != 0 &&
             (uVar5 = FUN_00476180(iVar4), (short)uVar5 != 0)) &&
            (iVar3 = (**(code **)(**(int **)(iVar4 + 0x3c) + 0x14))
                               (*(int **)(iVar4 + 0x3c),&iStack_28,
                                *(undefined4 *)((int)pvVar2 + 0x40),&local_38,0x1000000,
                                &DAT_0080ea58), iVar3 == 0)))) {
          FUN_00476120(iVar4);
        }
        FUN_00475390((int)pvVar2);
        FUN_00475390(iVar4);
      }
    }
  }
  return;
}


