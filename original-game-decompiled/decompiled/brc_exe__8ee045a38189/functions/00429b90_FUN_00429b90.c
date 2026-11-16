
/* ==== FUN_00429b90 @ 00429b90 ==== 
 * signature: undefined __thiscall FUN_00429b90(void * this, int param_1)
 * body: 00429b90-00429c20
 */

void __thiscall FUN_00429b90(void *this,int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    if ((*(char *)(param_1 + 0xc) == '\r') && (*(short *)((int)this + 0x1c0) != 0)) {
      (**(code **)(**(int **)((int)this + 0x1c8) + 0x9c))();
    }
  }
  else if (*(int *)(param_1 + 8) == 1) {
    if (*(int *)((int)this + 0x250) != 0) {
      piVar1 = *(int **)(*(int *)((int)this + 0x250) + 0x100);
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)&DAT_008098d4;
      }
      FUN_00446c80(piVar1);
      if (*(int **)((int)this + 0x254) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x254) + 4))(1);
      }
      if (*(int **)((int)this + 600) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 600) + 4))(1);
      }
      *(undefined4 *)((int)this + 0x250) = 0;
    }
    (**(code **)(*(int *)this + 0xd0))(0);
    return;
  }
  return;
}


