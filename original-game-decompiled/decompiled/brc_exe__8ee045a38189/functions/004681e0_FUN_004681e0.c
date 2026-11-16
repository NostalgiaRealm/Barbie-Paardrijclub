
/* ==== FUN_004681e0 @ 004681e0 ==== 
 * signature: undefined __thiscall FUN_004681e0(void * this, undefined4 param_1)
 * body: 004681e0-0046822d
 */

void __thiscall FUN_004681e0(void *this,undefined4 param_1)

{
  int iVar1;
  
  if ((short)param_1 == 0) {
    if (*(int *)((int)this + 0x48) == 1) {
      *(undefined2 *)((int)this + 0x7c) = 1;
    }
    *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + -1;
  }
  else {
    iVar1 = *(int *)((int)this + 0x48) + 1;
    *(int *)((int)this + 0x48) = iVar1;
    if (iVar1 == 1) {
      (**(code **)(*(int *)this + 0x80))();
    }
  }
  if (*(short *)((int)this + 0x60) != 0) {
    (**(code **)(*(int *)this + 0x90))(param_1);
  }
  return;
}


