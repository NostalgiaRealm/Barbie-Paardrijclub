
/* ==== FUN_0047d7f0 @ 0047d7f0 ==== 
 * signature: undefined __thiscall FUN_0047d7f0(void * this, int param_1)
 * body: 0047d7f0-0047d855
 */

void __thiscall FUN_0047d7f0(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_retaddr;
  
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 4))(param_1,1);
  if (*(int *)(*(int *)((int)this + 4) + 4 + param_1 * 8) == 0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined2 *)((int)this + 0x26) = 0;
    (**(code **)(iVar1 + 0x24))();
    return;
  }
  puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + param_1 * 8);
  puVar4 = (undefined4 *)*puVar2;
  for (; 0 < unaff_retaddr; unaff_retaddr = unaff_retaddr + -1) {
    if (puVar4 == puVar2) goto LAB_0047d83e;
    puVar4 = (undefined4 *)*puVar4;
  }
  if (puVar4 == puVar2) {
LAB_0047d83e:
    puVar4 = (undefined4 *)puVar4[1];
  }
  uVar3 = puVar4[2];
  *(undefined2 *)((int)this + 0x26) = 0;
  *(undefined4 *)((int)this + 0x10) = uVar3;
  (**(code **)(iVar1 + 0x24))();
  return;
}


