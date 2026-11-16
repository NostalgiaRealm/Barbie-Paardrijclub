
/* ==== FUN_004689a0 @ 004689a0 ==== 
 * signature: undefined __thiscall FUN_004689a0(void * this, int * param_1, int * param_2, int param_3, int * param_4, int param_5)
 * body: 004689a0-00468ca8
 */

void __thiscall
FUN_004689a0(void *this,int *param_1,int *param_2,int param_3,int *param_4,int param_5)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_retaddr;
  int local_2c;
  int local_28;
  int *local_24;
  int *piStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  code *pcStack_c;
  code *pcStack_8;
  int *piStack_4;
  
  piVar3 = param_4;
  piVar2 = param_1;
  if (param_4 != (int *)0x0) {
    local_24 = this;
    if (param_5 == 0) {
      iVar4 = *(int *)this;
      if ((param_1 != (int *)0x0) &&
         ((local_28 = iVar4, (**(code **)(iVar4 + 0x5c))(&param_1,&local_2c),
          param_1 != (int *)(piVar2[2] - *piVar2) || (local_2c != piVar2[3] - piVar2[1])))) {
        if (param_1 == (int *)0x0) {
          return;
        }
        if (local_2c == 0) {
          return;
        }
        param_4 = FUN_0045d680(param_1,local_2c);
        if (*(short *)((int)this + 0xc4) != 0) {
          piStack_20 = param_2;
          iStack_18 = (int)param_1 + (int)param_2;
          iStack_14 = local_2c + param_3;
          iStack_1c = param_3;
          pcVar1 = *(code **)(*piVar3 + 0x28);
          iVar4 = (*pcVar1)();
          param_5 = *(int *)(iVar4 + 0x20);
          iVar4 = (*pcVar1)();
          iVar4 = -(*(int *)(iVar4 + 0x1c) + *piVar2);
          piStack_20 = (int *)((int)piStack_20 + iVar4);
          iStack_1c = iStack_1c + -(piVar2[1] + param_5);
          iStack_18 = iStack_18 + iVar4;
          iStack_14 = iStack_14 + -(piVar2[1] + param_5);
          piVar5 = (int *)(*pcVar1)();
          (**(code **)(*piVar5 + 0x20))(param_4,&piStack_20,0,0,0);
        }
        piVar5 = param_4;
        (**(code **)(local_28 + 0x94))(param_4,0,0);
        iVar4 = *piVar5;
        uVar6 = (**(code **)(*piVar3 + 0x28))(piVar2,piStack_4,unaff_retaddr,0);
        (**(code **)(iVar4 + 0x20))(uVar6);
        return;
      }
      uVar6 = (**(code **)(*piVar3 + 0x28))(param_2,param_3);
      (**(code **)(iVar4 + 0x94))(uVar6);
    }
    else {
      local_28 = *(int *)this;
      (**(code **)(local_28 + 0x5c))(&param_1,&local_2c);
      if ((piStack_4 != (int *)0x0) && (unaff_EBP != 0)) {
        param_2 = FUN_0045d680(piStack_4,unaff_EBP);
        piVar2 = param_1;
        if (*(short *)((int)this + 0xc4) != 0) {
          iStack_1c = unaff_EBP + (int)param_1;
          piStack_20 = (int *)((int)piStack_4 + unaff_retaddr);
          pcVar1 = *(code **)(*piVar3 + 0x28);
          local_24 = param_1;
          local_28 = unaff_retaddr;
          iVar4 = (*pcVar1)();
          param_1 = *(int **)(iVar4 + 0x20);
          iVar4 = (*pcVar1)();
          local_28 = local_28 + -*(int *)(iVar4 + 0x1c);
          local_24 = (int *)((int)local_24 + -(int)param_1);
          piStack_20 = (int *)((int)piStack_20 + -*(int *)(iVar4 + 0x1c));
          iStack_1c = iStack_1c + -(int)param_1;
          piVar5 = (int *)(*pcVar1)();
          (**(code **)(*piVar5 + 0x20))(param_2,&local_28,0,0,0);
        }
        (**(code **)(unaff_EBX + 0x94))(param_2,0,0);
        if ((int *)piVar3[9] != (int *)0x0) {
          (**(code **)(*(int *)piVar3[9] + 0x40))();
        }
        piVar5 = (int *)**(int **)(unaff_retaddr + 4);
        if (piVar5 != *(int **)(unaff_retaddr + 4)) {
          pcStack_8 = *(code **)(*piVar3 + 0x28);
          pcStack_c = *(code **)(*piStack_4 + 0x20);
          do {
            local_24 = (int *)((short)piVar5[2] - unaff_retaddr);
            piStack_20 = (int *)((int)*(short *)((int)piVar5 + 10) - (int)piVar2);
            iStack_1c = (short)piVar5[3] - unaff_retaddr;
            iStack_18 = (int)*(short *)((int)piVar5 + 0xe) - (int)piVar2;
            uVar6 = (*pcStack_8)(&local_24,(int)(short)piVar5[2],(int)*(short *)((int)piVar5 + 10),0
                                );
            (*pcStack_c)(uVar6);
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)*(int *)(unaff_retaddr + 4));
        }
        if ((int *)piVar3[9] != (int *)0x0) {
          (**(code **)(*(int *)piVar3[9] + 0x44))();
          return;
        }
      }
    }
  }
  return;
}


