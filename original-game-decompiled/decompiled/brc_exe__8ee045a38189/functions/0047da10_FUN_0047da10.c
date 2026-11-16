
/* ==== FUN_0047da10 @ 0047da10 ==== 
 * signature: uint __thiscall FUN_0047da10(void * this, short param_1)
 * body: 0047da10-0047db25
 */

uint __thiscall FUN_0047da10(void *this,short param_1)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (param_1 != 0) {
    *(undefined2 *)((int)this + 0x26) = 0;
  }
  if (*(int *)((int)this + 0x10) == 0) {
    puVar4 = (undefined4 *)(*(int *)((int)this + 8) - *(int *)((int)this + 4));
    if ((((uint)puVar4 & 0xfffffff8) == 0) ||
       (puVar4 = (undefined4 *)(*(int *)((int)this + 4) + *(int *)((int)this + 0x14) * 8),
       puVar4[1] == 0)) {
      return CONCAT22((short)((uint)puVar4 >> 0x10),1);
    }
    *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(*(int *)*puVar4 + 8);
  }
  uVar5 = 1;
  if (*(int *)(*(int *)((int)this + 4) + 4 + *(int *)((int)this + 0x14) * 8) != 1) {
    iVar1 = *(int *)((int)this + 0x10);
    puVar2 = *(uint **)(*(int *)((int)this + 4) + *(int *)((int)this + 0x14) * 8);
    piVar3 = *(int **)(iVar1 + 0x24);
    if (*(short *)((int)this + 0x24) == 0) {
      if (piVar3 != (int *)puVar2[1]) {
        uVar5 = *(uint *)(*piVar3 + 8);
        *(uint *)((int)this + 0x10) = uVar5;
        return uVar5 & 0xffff0000;
      }
      if (*(short *)((int)this + 0x28) != 0) {
        *(undefined2 *)((int)this + 0x24) = 1;
        uVar5 = *(uint *)(*(int *)(iVar1 + 0x24) + 4);
        *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(uVar5 + 8);
        return uVar5 & 0xffff0000;
      }
      if (*(short *)((int)this + 0x22) != 0) {
        uVar5 = *puVar2;
        *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(uVar5 + 8);
        return uVar5 & 0xffff0000;
      }
    }
    else {
      if (piVar3 != (int *)*puVar2) {
        uVar5 = *(uint *)(*(int *)(*(int *)(iVar1 + 0x24) + 4) + 8);
        *(uint *)((int)this + 0x10) = uVar5;
        return uVar5 & 0xffff0000;
      }
      if (*(short *)((int)this + 0x28) != 0) {
        *(undefined2 *)((int)this + 0x24) = 0;
        uVar5 = **(uint **)(iVar1 + 0x24);
        *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(uVar5 + 8);
        return uVar5 & 0xffff0000;
      }
      if (*(short *)((int)this + 0x22) != 0) {
        uVar5 = puVar2[1] & 0xffff0000;
        *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(puVar2[1] + 8);
      }
    }
  }
  return uVar5;
}


