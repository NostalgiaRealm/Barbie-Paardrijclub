
/* ==== FUN_0047f250 @ 0047f250 ==== 
 * signature: undefined __thiscall FUN_0047f250(void * this, undefined4 param_1)
 * body: 0047f250-0047f379
 */

void __thiscall FUN_0047f250(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  
  uVar7 = (**(code **)(*(int *)((int)this + 0x10) + 0x10))();
  puVar1 = *(undefined4 **)((int)this + 0x54);
  if (puVar1 == *(undefined4 **)((int)this + 0x58)) {
    uVar8 = (int)puVar1 - *(int *)((int)this + 0x50);
    if ((uVar8 & 0xfffffff8) == 0) {
      iVar9 = 0x200;
    }
    else {
      iVar9 = ((int)uVar8 >> 3) << 1;
    }
    puVar10 = operator_new(iVar9 * 8);
    puVar2 = *(undefined4 **)((int)this + 0x50);
    puVar6 = puVar10;
    while (puVar5 = puVar6, puVar4 = puVar2, puVar4 != puVar1) {
      puVar2 = puVar4 + 2;
      puVar6 = puVar5 + 2;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar4;
        puVar5[1] = puVar4[1];
      }
    }
    puVar2 = puVar10 + ((int)puVar1 - *(int *)((int)this + 0x50) >> 3) * 2;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_1;
      puVar2[1] = uVar7;
    }
    puVar2 = *(undefined4 **)((int)this + 0x54);
    puVar6 = puVar10 + ((int)puVar1 - *(int *)((int)this + 0x50) >> 3) * 2 + 2;
    while (puVar5 = puVar6, puVar4 = puVar1, puVar4 != puVar2) {
      puVar1 = puVar4 + 2;
      puVar6 = puVar5 + 2;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar4;
        puVar5[1] = puVar4[1];
      }
    }
    FUN_007dd9e0(*(LPVOID *)((int)this + 0x50));
    iVar3 = *(int *)((int)this + 0x50);
    *(undefined4 **)((int)this + 0x50) = puVar10;
    *(undefined4 **)((int)this + 0x58) = puVar10 + iVar9 * 2;
    *(undefined4 **)((int)this + 0x54) = puVar10 + (*(int *)((int)this + 0x54) - iVar3 >> 3) * 2 + 2
    ;
    return;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = uVar7;
  }
  *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + 8;
  return;
}


