
/* ==== FUN_004af940 @ 004af940 ==== 
 * signature: undefined __thiscall FUN_004af940(void * this, int param_1)
 * body: 004af940-004af9ad
 */

void __thiscall FUN_004af940(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((*(byte *)(*(int *)((int)this + 0x10) + 0x38) & 2) == 0) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(iVar1 + 0xc);
    if (iVar1 == 0) {
      *(undefined2 *)((int)this + 0x4c) = 0;
    }
    else {
      *(undefined2 *)((int)this + 0x4c) = *(undefined2 *)(iVar1 + 8);
    }
    if (*(int *)((int)this + 4) == 0) {
      FUN_004afb70(this,param_1);
      return;
    }
    if (iVar2 != 2) {
      if ((*(byte *)((int)this + 0x54) & 1) != 0) {
        (**(code **)(*(int *)this + 0x24))();
        return;
      }
      (**(code **)(*(int *)this + 0x2c))(param_1);
      return;
    }
    if (*(short *)(param_1 + 0x18) == 0) {
      (**(code **)(*(int *)this + 0x30))();
      return;
    }
    (**(code **)(*(int *)this + 0x34))(param_1);
  }
  return;
}


