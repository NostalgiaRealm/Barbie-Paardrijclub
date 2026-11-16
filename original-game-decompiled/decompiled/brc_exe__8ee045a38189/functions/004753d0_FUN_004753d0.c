
/* ==== FUN_004753d0 @ 004753d0 ==== 
 * signature: undefined __thiscall FUN_004753d0(void * this, int * param_1, int * param_2, uint param_3, int param_4)
 * body: 004753d0-00475613
 */

void __thiscall FUN_004753d0(void *this,int *param_1,int *param_2,uint param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar2 = (**(code **)(*param_1 + 0x94))();
  if (((iVar2 == 0) || (param_4 != 0)) || (*(short *)((int)this + 0x24) != 0)) {
    FUN_00472030(this,(uint)param_1,param_2,param_3,(short)param_4,*(uint *)((int)this + 100));
    return;
  }
  uVar6 = (int)param_2 - param_1[7];
  uVar7 = param_3 - param_1[8];
  iStack_18 = uVar6 + (int)*(short *)((int)this + 0x56);
  iStack_14 = uVar7 + (int)*(short *)((int)this + 0x58);
  iVar3 = (**(code **)(*param_1 + 0x2c))();
  iVar4 = (**(code **)(*param_1 + 0x28))();
  if (((iStack_14 < 1) || (iStack_18 < 1)) || ((iVar3 <= (int)uVar7 || (iVar4 <= (int)uVar6)))) {
    bVar1 = false;
  }
  else {
    uStack_30 = ((int)uVar6 < 0) - 1 & uVar6;
    uStack_2c = ((int)uVar7 < 0) - 1 & uVar7;
    iStack_28 = iVar4;
    if (iStack_18 < iVar4) {
      iStack_28 = iStack_18;
    }
    iStack_24 = iVar3;
    if (iStack_14 < iVar3) {
      iStack_24 = iStack_14;
    }
    bVar1 = true;
  }
  if (bVar1) {
    if (((uVar6 == uStack_30) && (uVar7 == uStack_2c)) &&
       ((iStack_18 == iStack_28 && (iStack_14 == iStack_24)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      FUN_00475340((int)this);
      FUN_00475340(iVar2);
      iStack_4 = (int)*(short *)((int)this + 0x58);
      uStack_10 = 0;
      uStack_c = 0;
      iStack_8 = (int)*(short *)((int)this + 0x56);
      iVar3 = (**(code **)(**(int **)(iVar2 + 0x3c) + 0x1c))
                        (*(int **)(iVar2 + 0x3c),uVar6,uVar7,*(undefined4 *)((int)this + 0x40),
                         &uStack_10,(*(int *)((int)this + 100) != -1) + '\x10');
      if ((iVar3 != -0x7789fe3e) ||
         (((uVar5 = FUN_00476180((int)this), (short)uVar5 != 0 &&
           (uVar5 = FUN_00476180(iVar2), (short)uVar5 != 0)) &&
          (iVar3 = (**(code **)(**(int **)(iVar2 + 0x3c) + 0x1c))
                             (*(int **)(iVar2 + 0x3c),uVar6,uVar7,*(undefined4 *)((int)this + 0x40),
                              &iStack_28,uStack_c), iVar3 == 0)))) {
        FUN_00476120(iVar2);
      }
      FUN_00475390((int)this);
      FUN_00475390(iVar2);
      return;
    }
    iVar3 = uVar7 + param_1[8];
    iVar2 = uVar6 + param_1[7];
    iStack_28 = iStack_28 - iVar2;
    uStack_30 = uStack_30 - iVar2;
    uStack_2c = uStack_2c - iVar3;
    iStack_24 = iStack_24 - iVar3;
    (**(code **)(*(int *)this + 0x20))(param_1,&uStack_30,uStack_30 + iVar2,uStack_2c + iVar3,0);
    return;
  }
  return;
}


