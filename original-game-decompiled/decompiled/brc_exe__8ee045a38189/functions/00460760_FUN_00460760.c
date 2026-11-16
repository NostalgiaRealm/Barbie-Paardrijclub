
/* ==== FUN_00460760 @ 00460760 ==== 
 * signature: undefined __thiscall FUN_00460760(void * this, undefined4 param_1)
 * body: 00460760-004607bb
 */

void __thiscall FUN_00460760(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = *(int *)this;
  iVar3 = (**(code **)(iVar1 + 0x30))(param_1);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(iVar1 + 0x78))(param_1);
  }
  iVar4 = (**(code **)(iVar1 + 0x34))(iVar3,param_1);
  *(int *)((int)this + 8) = iVar4;
  if (iVar4 == 0) {
    uVar5 = (**(code **)(iVar1 + 0x7c))(iVar3,param_1);
    *(undefined4 *)((int)this + 8) = uVar5;
  }
  puVar2 = *(undefined4 **)((int)this + 8);
  if ((puVar2 != (undefined4 *)0x0) && (puVar2[1] != 0)) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))(*puVar2,0);
  }
  return;
}


