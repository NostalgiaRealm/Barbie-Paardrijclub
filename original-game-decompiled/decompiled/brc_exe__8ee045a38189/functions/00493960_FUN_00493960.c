
/* ==== FUN_00493960 @ 00493960 ==== 
 * signature: undefined __thiscall FUN_00493960(void * this, int param_1)
 * body: 00493960-004939cc
 */

void __thiscall FUN_00493960(void *this,int param_1)

{
  short sVar1;
  int *piVar2;
  
  if (param_1 == -500) {
    piVar2 = FUN_0046c780();
    sVar1 = FUN_0046c8b0((int)piVar2);
    *(short *)((int)this + 0x24) = sVar1 >> 1;
    sVar1 = FUN_0046c8c0((int)piVar2);
    *(short *)((int)this + 0x26) = sVar1 >> 1;
    (**(code **)(**(int **)((int)this + 0x28) + 0x20))(*(undefined2 *)((int)this + 0x24),sVar1 >> 1)
    ;
    *(short *)((int)this + 0x20) =
         (short)((*(int *)((int)this + 0x18) - *(int *)((int)this + 0x10)) / 2) +
         *(short *)((int)this + 0x10);
    *(short *)((int)this + 0x22) =
         (short)((*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x14)) / 2) +
         *(short *)((int)this + 0x14);
  }
  return;
}


