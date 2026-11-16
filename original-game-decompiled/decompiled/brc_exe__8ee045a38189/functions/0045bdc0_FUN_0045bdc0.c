
/* ==== FUN_0045bdc0 @ 0045bdc0 ==== 
 * signature: undefined1 * __thiscall FUN_0045bdc0(void * this, undefined4 * param_1)
 * body: 0045bdc0-0045be28
 */

undefined1 * __thiscall FUN_0045bdc0(void *this,undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)((int)this + 8) = *param_1;
  *(undefined4 *)((int)this + 0x4c) = param_1[1];
  uVar1 = param_1[2];
  puVar4 = param_1 + 3;
  puVar5 = (undefined4 *)((int)this + 0xc);
  for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  *(undefined1 *)(uVar1 + 0xc + (int)this) = 0;
  *(undefined1 *)((int)this + 0x2c) = 0;
  iVar2 = *(int *)((int)this + 0x4c);
  if (((iVar2 != 1) && (iVar2 != 2)) && (iVar2 != 0)) {
    return (undefined1 *)0xffffffff;
  }
  return (undefined1 *)((int)(param_1 + 3) + (uVar1 - (int)param_1));
}


