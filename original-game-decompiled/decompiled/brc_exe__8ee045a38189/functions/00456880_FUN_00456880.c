
/* ==== FUN_00456880 @ 00456880 ==== 
 * signature: undefined __thiscall FUN_00456880(void * this, int param_1)
 * body: 00456880-004568d7
 */

void __thiscall FUN_00456880(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 0xc;
  if (*(int *)(param_1 + 0x4c) != 1) {
    iVar1 = param_1 + 0x2c;
  }
  (**(code **)(**(int **)((int)this + 0x24) + 0x1c))(iVar1,0x10,1);
  *(undefined2 *)((int)this + 0x50) = 0;
  *(undefined2 *)((int)this + 0x54) = 1;
  *(undefined2 *)(*(int *)((int)this + 0x38) + 0x98) = 1;
  *(undefined4 *)((int)this + 0x58) = 0x69;
  iVar1 = param_1 + 0xc;
  if (*(int *)(param_1 + 0x4c) != 1) {
    iVar1 = param_1 + 0x2c;
  }
  *(int *)((int)this + 0x5c) = iVar1;
  return;
}


