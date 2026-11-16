
/* ==== FUN_00465ac0 @ 00465ac0 ==== 
 * signature: undefined __thiscall FUN_00465ac0(void * this, int param_1, int param_2)
 * body: 00465ac0-00465c1d
 */

void __thiscall FUN_00465ac0(void *this,int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  piVar5 = *(int **)((int)this + 0x10);
  while( true ) {
    if (piVar5 == *(int **)((int)this + 0x14)) goto LAB_00465b09;
    if (*piVar5 == param_2) break;
    piVar5 = piVar5 + 2;
  }
  piVar1 = *(int **)((int)this + 0x14);
  piVar4 = piVar5;
  while (piVar4 = piVar4 + 2, piVar4 != piVar1) {
    *piVar5 = *piVar4;
    piVar5[1] = piVar4[1];
    piVar5 = piVar5 + 2;
  }
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -8;
LAB_00465b09:
  piVar5 = *(int **)((int)this + 0x14);
  if (piVar5 == *(int **)((int)this + 0x18)) {
    uVar6 = (int)piVar5 - *(int *)((int)this + 0x10);
    if ((uVar6 & 0xfffffff8) == 0) {
      iVar7 = 0x200;
    }
    else {
      iVar7 = ((int)uVar6 >> 3) << 1;
    }
    piVar8 = operator_new(iVar7 * 8);
    piVar1 = *(int **)((int)this + 0x10);
    piVar4 = piVar8;
    while (piVar3 = piVar4, piVar2 = piVar1, piVar2 != piVar5) {
      piVar1 = piVar2 + 2;
      piVar4 = piVar3 + 2;
      if (piVar3 != (int *)0x0) {
        *piVar3 = *piVar2;
        piVar3[1] = piVar2[1];
      }
    }
    piVar1 = piVar8 + ((int)piVar5 - *(int *)((int)this + 0x10) >> 3) * 2;
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_2;
      piVar1[1] = param_1;
    }
    piVar1 = *(int **)((int)this + 0x14);
    piVar4 = piVar8 + ((int)piVar5 - *(int *)((int)this + 0x10) >> 3) * 2 + 2;
    while (piVar3 = piVar4, piVar2 = piVar5, piVar2 != piVar1) {
      piVar5 = piVar2 + 2;
      piVar4 = piVar3 + 2;
      if (piVar3 != (int *)0x0) {
        *piVar3 = *piVar2;
        piVar3[1] = piVar2[1];
      }
    }
    FUN_007dd9e0(*(LPVOID *)((int)this + 0x10));
    *(int **)((int)this + 0x18) = piVar8 + iVar7 * 2;
    iVar7 = *(int *)((int)this + 0x10);
    *(int **)((int)this + 0x10) = piVar8;
    *(int **)((int)this + 0x14) = piVar8 + (*(int *)((int)this + 0x14) - iVar7 >> 3) * 2 + 2;
    return;
  }
  if (piVar5 != (int *)0x0) {
    *piVar5 = param_2;
    piVar5[1] = param_1;
  }
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 8;
  return;
}


