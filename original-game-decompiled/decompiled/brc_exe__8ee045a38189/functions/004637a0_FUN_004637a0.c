
/* ==== FUN_004637a0 @ 004637a0 ==== 
 * signature: undefined __thiscall FUN_004637a0(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 004637a0-004638ef
 */

void __thiscall FUN_004637a0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-2];
      puVar1[1] = puVar1[-1];
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar2 = *(undefined4 **)((int)this + 4);
    while (param_1 != puVar2 + -2) {
      puVar1[-2] = puVar2[-4];
      puVar1[-1] = puVar2[-3];
      puVar1 = puVar1 + -2;
      puVar2 = puVar2 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  if (((int)puVar1 - *(int *)this & 0xfffffff8U) == 0) {
    iVar5 = 0x200;
  }
  else {
    iVar5 = ((int)puVar1 - *(int *)this >> 3) << 1;
  }
  puVar6 = operator_new(iVar5 * 8);
  puVar1 = *(undefined4 **)this;
  puVar2 = puVar6;
  while (puVar4 = puVar2, puVar3 = puVar1, puVar3 != param_1) {
    puVar1 = puVar3 + 2;
    puVar2 = puVar4 + 2;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *puVar3;
      puVar4[1] = puVar3[1];
    }
  }
  puVar1 = puVar6 + ((int)param_1 - *(int *)this >> 3) * 2;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = puVar6 + ((int)param_1 - *(int *)this >> 3) * 2 + 2;
  while (puVar4 = param_1, puVar3 = puVar2, puVar4 != puVar1) {
    puVar2 = puVar3 + 2;
    param_1 = puVar4 + 2;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *puVar4;
      puVar3[1] = puVar4[1];
    }
  }
  FUN_007dd9e0(*(LPVOID *)this);
  *(undefined4 **)((int)this + 8) = puVar6 + iVar5 * 2;
  iVar5 = *(int *)this;
  *(undefined4 **)this = puVar6;
  *(undefined4 **)((int)this + 4) = puVar6 + (*(int *)((int)this + 4) - iVar5 >> 3) * 2 + 2;
  return;
}


