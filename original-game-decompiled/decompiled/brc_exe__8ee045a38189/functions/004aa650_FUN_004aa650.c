
/* ==== FUN_004aa650 @ 004aa650 ==== 
 * signature: undefined __thiscall FUN_004aa650(void * this, void * param_1, int param_2)
 * body: 004aa650-004aa7e0
 */

void __thiscall FUN_004aa650(void *this,void *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  void *pvVar6;
  void *pvVar7;
  undefined4 *puVar8;
  void *pvVar9;
  
  pvVar7 = *(void **)((int)this + 4);
  if (pvVar7 == *(void **)((int)this + 8)) {
    iVar2 = ((int)pvVar7 - *(int *)this) / 0x60;
    iVar5 = iVar2 * 2;
    if (iVar2 == 0) {
      iVar5 = 0x2a;
    }
    pvVar6 = operator_new(iVar5 * 0x60);
    pvVar7 = *(void **)this;
    pvVar9 = pvVar6;
    while (pvVar4 = pvVar9, pvVar3 = pvVar7, pvVar3 != param_1) {
      pvVar7 = (void *)((int)pvVar3 + 0x60);
      pvVar9 = (void *)((int)pvVar4 + 0x60);
      if (pvVar4 != (void *)0x0) {
        FUN_004c5320(pvVar4,(int)pvVar3);
      }
    }
    pvVar7 = (void *)((((int)param_1 - *(int *)this) / 0x60) * 0x60 + (int)pvVar6);
    if (pvVar7 != (void *)0x0) {
      FUN_004c5320(pvVar7,param_2);
    }
    pvVar7 = *(void **)((int)this + 4);
    pvVar9 = (void *)((((int)param_1 - *(int *)this) / 0x60 + 1) * 0x60 + (int)pvVar6);
    while (pvVar4 = param_1, pvVar3 = pvVar9, pvVar4 != pvVar7) {
      pvVar9 = (void *)((int)pvVar3 + 0x60);
      param_1 = (void *)((int)pvVar4 + 0x60);
      if (pvVar3 != (void *)0x0) {
        FUN_004c5320(pvVar3,(int)pvVar4);
      }
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    for (puVar8 = *(undefined4 **)this; puVar8 != puVar1; puVar8 = puVar8 + 0x18) {
      (**(code **)*puVar8)(0);
    }
    FUN_007dd9e0(*(LPVOID *)this);
    iVar2 = *(int *)this;
    *(void **)((int)this + 8) = (void *)((int)pvVar6 + iVar5 * 0x60);
    *(void **)this = pvVar6;
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar2) / 0x60 + 1) * 0x60 + (int)pvVar6);
    return;
  }
  if (pvVar7 != (void *)0x0) {
    FUN_004c5320(pvVar7,(int)pvVar7 + -0x60);
  }
  pvVar9 = *(void **)((int)this + 4);
  pvVar7 = (void *)((int)pvVar9 + -0x60);
  while (param_1 != pvVar7) {
    pvVar7 = (void *)((int)pvVar7 + -0x60);
    pvVar9 = (void *)((int)pvVar9 + -0x60);
    FUN_004c56e0(pvVar9,(int)pvVar7);
  }
  FUN_004c56e0(param_1,param_2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x60;
  return;
}


