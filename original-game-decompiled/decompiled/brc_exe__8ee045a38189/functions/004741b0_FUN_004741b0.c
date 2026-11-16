
/* ==== FUN_004741b0 @ 004741b0 ==== 
 * signature: int __thiscall FUN_004741b0(void * this, int param_1, short param_2)
 * body: 004741b0-004742ae
 */

int __thiscall FUN_004741b0(void *this,int param_1,short param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)((int)this + 0x40) == 0) {
    return 0;
  }
  iVar2 = *(int *)((int)this + 0x8c);
  if (iVar2 == 0) {
    if (param_2 != 0) {
      (**(code **)(*(int *)this + 0xbc))(param_1);
    }
    piVar1 = FUN_0046c780();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x58))(param_1,this);
    iVar2 = *piVar1;
    *(int **)((int)this + 0x8c) = piVar1;
    (**(code **)(iVar2 + 0x5c))(piVar1,0x16,1);
    if ((*(byte *)(param_1 + 0x10) & 0x10) != 0) {
      (**(code **)(**(int **)((int)this + 0x8c) + 0x5c))(*(int **)((int)this + 0x8c),0x13,6);
      (**(code **)(**(int **)((int)this + 0x8c) + 0x5c))(*(int **)((int)this + 0x8c),0x14,5);
    }
    (**(code **)(**(int **)((int)this + 0x8c) + 0x5c))(*(int **)((int)this + 0x8c),0x1d,1);
    (**(code **)(**(int **)((int)this + 0x8c) + 0x5c))(*(int **)((int)this + 0x8c),4,1);
    (**(code **)(**(int **)((int)this + 0x8c) + 0x5c))(*(int **)((int)this + 0x8c),0x29,1);
    piVar1 = *(int **)((int)this + 0x8c);
    if (*(int *)((int)this + 0x44) != 0) {
      (**(code **)(*piVar1 + 0x5c))(piVar1,7,1);
      (**(code **)(**(int **)((int)this + 0x8c) + 0x5c))(*(int **)((int)this + 0x8c),0xe,1);
      return *(int *)((int)this + 0x8c);
    }
    (**(code **)(*piVar1 + 0x5c))(piVar1,7,0);
    (**(code **)(**(int **)((int)this + 0x8c) + 0x5c))(*(int **)((int)this + 0x8c),0xe,0);
    iVar2 = *(int *)((int)this + 0x8c);
  }
  return iVar2;
}


