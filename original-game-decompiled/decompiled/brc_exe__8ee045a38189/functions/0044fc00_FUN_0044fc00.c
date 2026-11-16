
/* ==== FUN_0044fc00 @ 0044fc00 ==== 
 * signature: undefined __thiscall FUN_0044fc00(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 0044fc00-0044fd4a
 */

void __thiscall FUN_0044fc00(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puVar8 = *(undefined4 **)((int)this + 4);
  if (puVar8 == *(undefined4 **)((int)this + 8)) {
    if (((int)puVar8 - *(int *)this & 0xffffffe0U) == 0) {
      iVar3 = 0x80;
    }
    else {
      iVar3 = ((int)puVar8 - *(int *)this >> 5) << 1;
    }
    puVar2 = operator_new(iVar3 * 0x20);
    puVar8 = *(undefined4 **)this;
    puVar5 = puVar2;
    while (puVar1 = puVar5, puVar7 = puVar8, puVar7 != param_1) {
      puVar8 = puVar7 + 8;
      puVar5 = puVar1 + 8;
      if (puVar1 != (undefined4 *)0x0) {
        puVar6 = puVar7;
        puVar9 = puVar1;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar9 = puVar9 + 1;
        }
      }
    }
    if (puVar2 + ((int)param_1 - *(int *)this >> 5) * 8 != (undefined4 *)0x0) {
      puVar8 = puVar2 + ((int)param_1 - *(int *)this >> 5) * 8;
      for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar8 = *param_2;
        param_2 = param_2 + 1;
        puVar8 = puVar8 + 1;
      }
    }
    puVar8 = *(undefined4 **)((int)this + 4);
    puVar5 = puVar2 + (((int)param_1 - *(int *)this >> 5) + 1) * 8;
    while (puVar1 = param_1, puVar7 = puVar5, puVar1 != puVar8) {
      puVar5 = puVar7 + 8;
      param_1 = puVar1 + 8;
      if (puVar7 != (undefined4 *)0x0) {
        puVar6 = puVar1;
        puVar9 = puVar7;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar9 = puVar9 + 1;
        }
      }
    }
    FUN_007dd9e0(*(LPVOID *)this);
    *(undefined4 **)((int)this + 8) = puVar2 + iVar3 * 8;
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar3 >> 5) + 1) * 8;
    return;
  }
  if (puVar8 != (undefined4 *)0x0) {
    puVar5 = puVar8 + -8;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  puVar5 = *(undefined4 **)((int)this + 4);
  puVar8 = puVar5 + -8;
  while (param_1 != puVar8) {
    puVar8 = puVar8 + -8;
    puVar5 = puVar5 + -8;
    puVar2 = puVar8;
    puVar7 = puVar5;
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar7 = puVar7 + 1;
    }
  }
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
  return;
}


