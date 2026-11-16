
/* ==== FUN_004aade0 @ 004aade0 ==== 
 * signature: undefined __thiscall FUN_004aade0(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 004aade0-004aaf93
 */

void __thiscall FUN_004aade0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  void *pvVar6;
  undefined4 *puVar7;
  
  pvVar6 = *(void **)((int)this + 4);
  if (pvVar6 != *(void **)((int)this + 8)) {
    if (pvVar6 != (void *)0x0) {
      FUN_004ac100(pvVar6,(undefined4 *)((int)pvVar6 + -0x1c));
    }
    pvVar6 = *(void **)((int)this + 4);
    puVar7 = (undefined4 *)((int)pvVar6 + -0x1c);
    while (puVar7 != param_1) {
      puVar7 = puVar7 + -7;
      pvVar6 = (void *)((int)pvVar6 + -0x1c);
      FUN_004ac100(pvVar6,puVar7);
    }
    *param_1 = *param_2;
    FUN_004a38b0(param_1 + 1,param_2 + 1);
    param_1[5] = param_2[5];
    *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_2 + 6);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    return;
  }
  iVar1 = ((int)pvVar6 - *(int *)this) / 0x1c;
  iVar5 = iVar1 * 2;
  if (iVar1 == 0) {
    iVar5 = 0x92;
  }
  pvVar4 = operator_new(iVar5 * 0x1c);
  puVar7 = *(undefined4 **)this;
  pvVar6 = pvVar4;
  while (pvVar3 = pvVar6, puVar2 = puVar7, puVar2 != param_1) {
    puVar7 = puVar2 + 7;
    pvVar6 = (void *)((int)pvVar3 + 0x1c);
    if (pvVar3 != (void *)0x0) {
      FUN_004ac100(pvVar3,puVar2);
    }
  }
  pvVar6 = (void *)((int)pvVar4 + (((int)param_1 - *(int *)this) / 0x1c) * 0x1c);
  if (pvVar6 != (void *)0x0) {
    FUN_004ac100(pvVar6,param_2);
  }
  puVar7 = *(undefined4 **)((int)this + 4);
  pvVar6 = (void *)((int)pvVar4 + (((int)param_1 - *(int *)this) / 0x1c + 1) * 0x1c);
  while (puVar2 = param_1, pvVar3 = pvVar6, puVar2 != puVar7) {
    pvVar6 = (void *)((int)pvVar3 + 0x1c);
    param_1 = puVar2 + 7;
    if (pvVar3 != (void *)0x0) {
      FUN_004ac100(pvVar3,puVar2);
    }
  }
  FUN_007dd9e0(*(LPVOID *)this);
  iVar1 = *(int *)this;
  *(void **)((int)this + 8) = (void *)((int)pvVar4 + iVar5 * 0x1c);
  *(void **)this = pvVar4;
  *(void **)((int)this + 4) =
       (void *)((int)pvVar4 + ((*(int *)((int)this + 4) - iVar1) / 0x1c + 1) * 0x1c);
  return;
}


