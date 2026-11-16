
/* ==== FUN_004aa7f0 @ 004aa7f0 ==== 
 * signature: undefined __thiscall FUN_004aa7f0(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 004aa7f0-004aa98a
 */

void __thiscall FUN_004aa7f0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  undefined4 *puVar7;
  
  pvVar6 = *(void **)((int)this + 4);
  if (pvVar6 == *(void **)((int)this + 8)) {
    iVar1 = ((int)pvVar6 - *(int *)this) / 0x14;
    iVar4 = iVar1 * 2;
    if (iVar1 == 0) {
      iVar4 = 0xcc;
    }
    pvVar5 = operator_new(iVar4 * 0x14);
    puVar7 = *(undefined4 **)this;
    pvVar6 = pvVar5;
    while (pvVar2 = pvVar6, puVar3 = puVar7, puVar3 != param_1) {
      puVar7 = puVar3 + 5;
      pvVar6 = (void *)((int)pvVar2 + 0x14);
      if (pvVar2 != (void *)0x0) {
        FUN_004ac0e0(pvVar2,puVar3);
      }
    }
    pvVar6 = (void *)((int)pvVar5 + (((int)param_1 - *(int *)this) / 0x14) * 0x14);
    if (pvVar6 != (void *)0x0) {
      FUN_004a38b0(pvVar6,param_2);
      *(undefined4 *)((int)pvVar6 + 0x10) = param_2[4];
    }
    puVar7 = *(undefined4 **)((int)this + 4);
    pvVar6 = (void *)((int)pvVar5 + (((int)param_1 - *(int *)this) / 0x14 + 1) * 0x14);
    while (puVar3 = param_1, pvVar2 = pvVar6, puVar3 != puVar7) {
      pvVar6 = (void *)((int)pvVar2 + 0x14);
      param_1 = puVar3 + 5;
      if (pvVar2 != (void *)0x0) {
        FUN_004ac0e0(pvVar2,puVar3);
      }
    }
    FUN_007dd9e0(*(LPVOID *)this);
    iVar1 = *(int *)this;
    *(void **)((int)this + 8) = (void *)((int)pvVar5 + iVar4 * 0x14);
    *(void **)this = pvVar5;
    *(void **)((int)this + 4) =
         (void *)((int)pvVar5 + ((*(int *)((int)this + 4) - iVar1) / 0x14 + 1) * 0x14);
    return;
  }
  if (pvVar6 != (void *)0x0) {
    FUN_004ac0e0(pvVar6,(undefined4 *)((int)pvVar6 + -0x14));
  }
  pvVar6 = *(void **)((int)this + 4);
  puVar7 = (undefined4 *)((int)pvVar6 + -0x14);
  while (param_1 != puVar7) {
    puVar7 = puVar7 + -5;
    pvVar6 = (void *)((int)pvVar6 + -0x14);
    FUN_004aa4d0(pvVar6,puVar7);
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[4] = param_2[4];
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
  return;
}


