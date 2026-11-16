
/* ==== FUN_00474be0 @ 00474be0 ==== 
 * signature: undefined __thiscall FUN_00474be0(void * this, uint param_1)
 * body: 00474be0-00474d62
 */

void __thiscall FUN_00474be0(void *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  if ((param_1 & 1) == 0) {
    *(ushort *)((int)this + 0x38) = *(ushort *)((int)this + 0x38) & 0xfffe;
  }
  else {
    *(byte *)((int)this + 0x38) = *(byte *)((int)this + 0x38) | 1;
  }
  iVar7 = *(int *)((int)this + 0x80);
  if ((*(int *)((int)this + 0x84) - iVar7 & 0xfffffffcU) != 0) {
    if (*(int *)(iVar7 + -4 + (*(int *)((int)this + 0x84) - iVar7 >> 2) * 4) != 2)
    goto LAB_00474c32;
    FUN_00475300((int)this);
  }
  FUN_00475020((int)this);
LAB_00474c32:
  puVar1 = *(undefined4 **)((int)this + 0x84);
  if (puVar1 != *(undefined4 **)((int)this + 0x88)) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 1;
    }
    *(int *)((int)this + 0x84) = *(int *)((int)this + 0x84) + 4;
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
    return;
  }
  uVar6 = (int)puVar1 - *(int *)((int)this + 0x80);
  if ((uVar6 & 0xfffffffc) == 0) {
    iVar7 = 0x400;
  }
  else {
    iVar7 = ((int)uVar6 >> 2) << 1;
  }
  puVar8 = operator_new(iVar7 * 4);
  puVar2 = *(undefined4 **)((int)this + 0x80);
  puVar5 = puVar8;
  while (puVar4 = puVar5, puVar3 = puVar2, puVar3 != puVar1) {
    puVar2 = puVar3 + 1;
    puVar5 = puVar4 + 1;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *puVar3;
    }
  }
  if (puVar8 + ((int)puVar1 - *(int *)((int)this + 0x80) >> 2) != (undefined4 *)0x0) {
    puVar8[(int)puVar1 - *(int *)((int)this + 0x80) >> 2] = 1;
  }
  puVar2 = *(undefined4 **)((int)this + 0x84);
  puVar5 = puVar8 + ((int)puVar1 - *(int *)((int)this + 0x80) >> 2) + 1;
  while (puVar4 = puVar5, puVar3 = puVar1, puVar3 != puVar2) {
    puVar1 = puVar3 + 1;
    puVar5 = puVar4 + 1;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *puVar3;
    }
  }
  FUN_007dd9e0(*(LPVOID *)((int)this + 0x80));
  *(undefined4 **)((int)this + 0x88) = puVar8 + iVar7;
  iVar7 = *(int *)((int)this + 0x80);
  *(undefined4 **)((int)this + 0x80) = puVar8;
  *(undefined4 **)((int)this + 0x84) = puVar8 + (*(int *)((int)this + 0x84) - iVar7 >> 2) + 1;
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
  return;
}


