
/* ==== FUN_0046d170 @ 0046d170 ==== 
 * signature: undefined __thiscall FUN_0046d170(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 0046d170-0046d321
 */

void __thiscall FUN_0046d170(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  undefined4 *puVar7;
  int iVar8;
  
  pvVar6 = *(void **)((int)this + 4);
  if (pvVar6 == *(void **)((int)this + 8)) {
    iVar1 = ((int)pvVar6 - *(int *)this) / 0x18;
    iVar4 = iVar1 * 2;
    if (iVar1 == 0) {
      iVar4 = 0xaa;
    }
    pvVar5 = operator_new(iVar4 * 0x18);
    puVar7 = *(undefined4 **)this;
    pvVar6 = pvVar5;
    while (pvVar2 = pvVar6, puVar3 = puVar7, puVar3 != param_1) {
      puVar7 = puVar3 + 6;
      pvVar6 = (void *)((int)pvVar2 + 0x18);
      if (pvVar2 != (void *)0x0) {
        FUN_0046d3d0(pvVar2,puVar3);
      }
    }
    pvVar6 = (void *)((int)pvVar5 + (((int)param_1 - *(int *)this) / 0x18) * 0x18);
    if (pvVar6 != (void *)0x0) {
      FUN_0046d3d0(pvVar6,param_2);
    }
    puVar7 = *(undefined4 **)((int)this + 4);
    pvVar6 = (void *)((int)pvVar5 + (((int)param_1 - *(int *)this) / 0x18 + 1) * 0x18);
    while (puVar3 = param_1, pvVar2 = pvVar6, puVar3 != puVar7) {
      pvVar6 = (void *)((int)pvVar2 + 0x18);
      param_1 = puVar3 + 6;
      if (pvVar2 != (void *)0x0) {
        FUN_0046d3d0(pvVar2,puVar3);
      }
    }
    iVar1 = *(int *)((int)this + 4);
    for (iVar8 = *(int *)this; iVar8 != iVar1; iVar8 = iVar8 + 0x18) {
      FUN_0046d770(iVar8);
    }
    FUN_007dd9e0(*(LPVOID *)this);
    iVar1 = *(int *)this;
    *(void **)((int)this + 8) = (void *)((int)pvVar5 + iVar4 * 0x18);
    *(void **)this = pvVar5;
    *(void **)((int)this + 4) =
         (void *)((int)pvVar5 + ((*(int *)((int)this + 4) - iVar1) / 0x18 + 1) * 0x18);
    return;
  }
  if (pvVar6 != (void *)0x0) {
    FUN_0046d3d0(pvVar6,(undefined4 *)((int)pvVar6 + -0x18));
  }
  pvVar6 = *(void **)((int)this + 4);
  puVar7 = (undefined4 *)((int)pvVar6 + -0x18);
  while (param_1 != puVar7) {
    puVar7 = puVar7 + -6;
    pvVar6 = (void *)((int)pvVar6 + -0x18);
    FUN_0046d330(pvVar6,puVar7);
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  FUN_00401ff0(param_1 + 2,param_2 + 2);
  param_1[4] = param_2[4];
  *(undefined2 *)(param_1 + 5) = *(undefined2 *)(param_2 + 5);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
  return;
}


