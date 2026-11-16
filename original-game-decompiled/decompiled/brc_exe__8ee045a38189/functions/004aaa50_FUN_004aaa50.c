
/* ==== FUN_004aaa50 @ 004aaa50 ==== 
 * signature: undefined __thiscall FUN_004aaa50(void * this, undefined4 * param_1, undefined4 * param_2)
 * body: 004aaa50-004aab6f
 */

void __thiscall FUN_004aaa50(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar7 = *(undefined4 **)((int)this + 4);
  if (puVar7 == *(undefined4 **)((int)this + 8)) {
    if (((int)puVar7 - *(int *)this & 0xfffffffcU) == 0) {
      iVar5 = 0x400;
    }
    else {
      iVar5 = ((int)puVar7 - *(int *)this >> 2) << 1;
    }
    puVar6 = operator_new(iVar5 * 4);
    puVar7 = *(undefined4 **)this;
    puVar4 = puVar6;
    while (puVar3 = puVar4, puVar2 = puVar7, puVar2 != param_1) {
      puVar7 = puVar2 + 1;
      puVar4 = puVar3 + 1;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar2;
      }
    }
    if (puVar6 + ((int)param_1 - *(int *)this >> 2) != (undefined4 *)0x0) {
      puVar6[(int)param_1 - *(int *)this >> 2] = *param_2;
    }
    puVar7 = *(undefined4 **)((int)this + 4);
    puVar4 = puVar6 + ((int)param_1 - *(int *)this >> 2) + 1;
    while (puVar3 = param_1, puVar2 = puVar4, puVar3 != puVar7) {
      puVar4 = puVar2 + 1;
      param_1 = puVar3 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar3;
      }
    }
    FUN_007dd9e0(*(LPVOID *)this);
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar6;
    *(undefined4 **)((int)this + 8) = puVar6 + iVar5;
    *(undefined4 **)((int)this + 4) = puVar6 + (*(int *)((int)this + 4) - iVar1 >> 2) + 1;
    return;
  }
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = puVar7[-1];
  }
  puVar7 = *(undefined4 **)((int)this + 4);
  puVar4 = puVar7;
  while (param_1 != puVar4 + -1) {
    puVar7 = puVar7 + -1;
    *puVar7 = puVar4[-2];
    puVar4 = puVar4 + -1;
  }
  *param_1 = *param_2;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  return;
}


