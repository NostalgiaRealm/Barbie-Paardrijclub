
/* ==== FUN_00459a10 @ 00459a10 ==== 
 * signature: undefined __thiscall FUN_00459a10(void * this, int * param_1)
 * body: 00459a10-00459acd
 */

void __thiscall FUN_00459a10(void *this,int *param_1)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_4;
  
  uStack_4 = (**(code **)(**(int **)((int)this + 0x3c) + 4))();
  FUN_00460250(param_1,&uStack_4);
  iVar2 = *param_1;
  uVar3 = (**(code **)(**(int **)((int)this + 0x3c) + 0xc))(uStack_4);
  (**(code **)(iVar2 + 8))(uVar3);
  (**(code **)(**(int **)((int)this + 0x3c) + 0x10))();
  FUN_004601c0(param_1,(undefined2 *)((int)this + 0x40));
  FUN_004601c0(param_1,(undefined2 *)((int)this + 0x42));
  FUN_004601c0(param_1,(undefined2 *)((int)this + 0x44));
  puVar1 = (ushort *)((int)this + 0x46);
  FUN_00469df0(puVar1);
  FUN_00469e10((int)puVar1);
  FUN_00469e30((int)puVar1);
  FUN_004601a0(param_1,&stack0xfffffff1);
  FUN_004601a0(param_1,&stack0xfffffff2);
  FUN_004601a0(param_1,&stack0xfffffff3);
  FUN_004601c0(param_1,(undefined2 *)((int)this + 0x4c));
  return;
}


