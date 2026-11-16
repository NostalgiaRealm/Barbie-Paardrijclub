
/* ==== FUN_100049e0 @ 100049e0 ==== 
 * signature: undefined __thiscall FUN_100049e0(void * this, undefined4 * param_1)
 * body: 100049e0-10004a89
 */

void __thiscall FUN_100049e0(void *this,undefined4 *param_1)

{
  undefined4 *hMem;
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar4 = *(int *)((int)this + 0x7134);
  if (*(int *)((int)this + 0x7130) == iVar4) {
    *(int *)((int)this + 0x7134) = iVar4 + 0x10;
    puVar2 = LocalAlloc(0,iVar4 * 4 + 0x40);
    if (puVar2 == (undefined4 *)0x0) {
      *(int *)((int)this + 0x7134) = iVar4;
      return;
    }
    hMem = *(undefined4 **)((int)this + 0x712c);
    if (hMem != (undefined4 *)0x0) {
      puVar5 = hMem;
      puVar6 = puVar2;
      for (uVar3 = *(uint *)((int)this + 0x7130) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      LocalFree(hMem);
    }
    *(undefined4 **)((int)this + 0x712c) = puVar2;
  }
  iVar4 = *(int *)((int)this + 0x7130);
  iVar1 = *(int *)((int)this + 0x712c);
  puVar2 = LocalAlloc(0,0x92);
  *(undefined4 **)(iVar4 * 4 + iVar1) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    for (iVar4 = 0x24; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    *(undefined2 *)puVar2 = *(undefined2 *)param_1;
    *(int *)((int)this + 0x7130) = *(int *)((int)this + 0x7130) + 1;
  }
  return;
}


