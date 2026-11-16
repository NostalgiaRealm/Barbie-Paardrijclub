
/* ==== FUN_004aa4f0 @ 004aa4f0 ==== 
 * signature: undefined __thiscall FUN_004aa4f0(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 004aa4f0-004aa647
 */

void __thiscall FUN_004aa4f0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  void *pvVar6;
  
  pvVar6 = *(void **)((int)this + 4);
  if (pvVar6 == *(void **)((int)this + 8)) {
    if (((int)pvVar6 - *(int *)this & 0xfffffff0U) == 0) {
      iVar3 = 0x100;
    }
    else {
      iVar3 = ((int)pvVar6 - *(int *)this >> 4) << 1;
    }
    pvVar4 = operator_new(iVar3 * 0x10);
    puVar5 = *(undefined4 **)this;
    pvVar6 = pvVar4;
    while (pvVar1 = pvVar6, puVar2 = puVar5, puVar2 != param_1) {
      puVar5 = puVar2 + 4;
      pvVar6 = (void *)((int)pvVar1 + 0x10);
      if (pvVar1 != (void *)0x0) {
        FUN_004a38b0(pvVar1,puVar2);
      }
    }
    puVar5 = (undefined4 *)(((int)param_1 - *(int *)this >> 4) * 0x10 + (int)pvVar4);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *param_2;
      puVar5[1] = param_2[1];
      puVar5[2] = param_2[2];
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    pvVar6 = (void *)((((int)param_1 - *(int *)this >> 4) + 1) * 0x10 + (int)pvVar4);
    while (puVar2 = param_1, pvVar1 = pvVar6, puVar2 != puVar5) {
      pvVar6 = (void *)((int)pvVar1 + 0x10);
      param_1 = puVar2 + 4;
      if (pvVar1 != (void *)0x0) {
        FUN_004a38b0(pvVar1,puVar2);
      }
    }
    FUN_007dd9e0(*(LPVOID *)this);
    *(void **)((int)this + 8) = (void *)((int)pvVar4 + iVar3 * 0x10);
    iVar3 = *(int *)this;
    *(void **)this = pvVar4;
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar3 >> 4) + 1) * 0x10 + (int)pvVar4);
    return;
  }
  if (pvVar6 != (void *)0x0) {
    FUN_004a38b0(pvVar6,(undefined4 *)((int)pvVar6 + -0x10));
  }
  pvVar6 = *(void **)((int)this + 4);
  puVar5 = (undefined4 *)((int)pvVar6 + -0x10);
  while (param_1 != puVar5) {
    puVar5 = puVar5 + -4;
    pvVar6 = (void *)((int)pvVar6 + -0x10);
    FUN_004a38b0(pvVar6,puVar5);
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
  return;
}


