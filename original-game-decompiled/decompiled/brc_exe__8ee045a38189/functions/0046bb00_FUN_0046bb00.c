
/* ==== FUN_0046bb00 @ 0046bb00 ==== 
 * signature: undefined __thiscall FUN_0046bb00(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 0046bb00-0046bcc0
 */

void __thiscall FUN_0046bb00(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-3];
      puVar1[1] = puVar1[-2];
      puVar1[2] = puVar1[-1];
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar3 = *(undefined4 **)((int)this + 4) + -3;
    while (param_1 != puVar3) {
      puVar1[-3] = puVar3[-3];
      puVar1[-2] = puVar3[-2];
      puVar1[-1] = puVar3[-1];
      puVar1 = puVar1 + -3;
      puVar3 = puVar3 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  iVar2 = ((int)puVar1 - *(int *)this) / 0xc;
  iVar6 = iVar2 * 2;
  if (iVar2 == 0) {
    iVar6 = 0x155;
  }
  puVar7 = operator_new(iVar6 * 0xc);
  puVar1 = *(undefined4 **)this;
  puVar3 = puVar7;
  while (puVar5 = puVar3, puVar4 = puVar1, puVar4 != param_1) {
    puVar1 = puVar4 + 3;
    puVar3 = puVar5 + 3;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = *puVar4;
      puVar5[1] = puVar4[1];
      puVar5[2] = puVar4[2];
    }
  }
  puVar1 = puVar7 + (((int)param_1 - *(int *)this) / 0xc) * 3;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = puVar7 + (((int)param_1 - *(int *)this) / 0xc + 1) * 3;
  while (puVar5 = param_1, puVar4 = puVar3, puVar5 != puVar1) {
    puVar3 = puVar4 + 3;
    param_1 = puVar5 + 3;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *puVar5;
      puVar4[1] = puVar5[1];
      puVar4[2] = puVar5[2];
    }
  }
  FUN_007dd9e0(*(LPVOID *)this);
  iVar2 = *(int *)this;
  *(undefined4 **)((int)this + 8) = puVar7 + iVar6 * 3;
  *(undefined4 **)this = puVar7;
  *(undefined4 **)((int)this + 4) = puVar7 + ((*(int *)((int)this + 4) - iVar2) / 0xc + 1) * 3;
  return;
}


