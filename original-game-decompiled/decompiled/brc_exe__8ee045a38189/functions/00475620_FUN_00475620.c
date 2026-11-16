
/* ==== FUN_00475620 @ 00475620 ==== 
 * signature: undefined __thiscall FUN_00475620(void * this, int * param_1, int * param_2, int * param_3, uint param_4, int param_5)
 * body: 00475620-004757eb
 */

void __thiscall
FUN_00475620(void *this,int *param_1,int *param_2,int *param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int aiStack_10 [3];
  undefined4 uStack_4;
  
  iVar5 = *param_1;
  iVar1 = (**(code **)(iVar5 + 0x94))();
  if (((iVar1 == 0) || (param_5 != 0)) || (*(short *)((int)this + 0x24) != 0)) {
    FUN_004732d0(this,(int)param_1,param_2,param_3,param_4,(short)param_5,*(uint *)((int)this + 100)
                );
    return;
  }
  iStack_30 = *param_2;
  iStack_2c = param_2[1];
  iStack_28 = param_2[2];
  iStack_24 = param_2[3];
  if (iStack_28 <= iStack_30) {
    return;
  }
  if (iStack_2c < iStack_24) {
    uVar2 = (**(code **)(iVar5 + 0x2c))();
    aiStack_10[2] = (**(code **)(iVar5 + 0x28))();
    iStack_40 = (int)param_3 - param_1[7];
    iStack_3c = param_4 - param_1[8];
    aiStack_10[0] = 0;
    aiStack_10[1] = 0;
    uStack_4 = uVar2;
    uVar3 = FUN_0049a780(&iStack_30,&iStack_40,aiStack_10,*(short *)((int)this + 0x56),
                         *(short *)((int)this + 0x58));
    if ((short)uVar3 != 0) {
      iStack_20 = iStack_30;
      iStack_1c = iStack_2c;
      iStack_18 = (iStack_38 + iStack_30) - iStack_40;
      iStack_14 = (iStack_34 + iStack_2c) - iStack_3c;
      FUN_00475340((int)this);
      FUN_00475340(iVar1);
      iVar6 = (*(int *)((int)this + 100) != -1) + 0x10;
      piVar7 = &iStack_20;
      iVar5 = iVar6;
      iVar4 = (**(code **)(**(int **)(iVar1 + 0x3c) + 0x1c))
                        (*(int **)(iVar1 + 0x3c),iStack_40,iStack_3c,
                         *(undefined4 *)((int)this + 0x40),piVar7,iVar6);
      if ((iVar4 != -0x7789fe3e) ||
         (((uVar2 = FUN_00476180((int)this), (short)uVar2 != 0 &&
           (uVar2 = FUN_00476180(iVar1), (short)uVar2 != 0)) &&
          (iVar5 = (**(code **)(**(int **)(iVar1 + 0x3c) + 0x1c))
                             (*(int **)(iVar1 + 0x3c),piVar7,iVar5,*(undefined4 *)((int)this + 0x40)
                              ,&iStack_38,iVar6), iVar5 == 0)))) {
        FUN_00476120(iVar1);
      }
      FUN_00475390((int)this);
      FUN_00475390(iVar1);
      return;
    }
    return;
  }
  return;
}


