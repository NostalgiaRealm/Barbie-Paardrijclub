
/* ==== FUN_00469390 @ 00469390 ==== 
 * signature: undefined __thiscall FUN_00469390(void * this, int param_1, undefined2 param_2, short param_3, short param_4)
 * body: 00469390-004693d5
 */

void __thiscall FUN_00469390(void *this,int param_1,undefined2 param_2,short param_3,short param_4)

{
  int *piVar1;
  
  if (*(int *)((int)this + 4) != 0) {
    piVar1 = (int *)(*(int *)((int)this + 4) + 0x14);
    *piVar1 = *piVar1 + -1;
  }
  *(int *)((int)this + 4) = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(undefined2 *)((int)this + 0x30e) = param_2;
  *(undefined2 *)((int)this + 8) = param_2;
  *(short *)((int)this + 10) = param_3;
  if (param_4 != -1) {
    param_3 = param_4;
  }
  *(short *)((int)this + 0x312) = param_3;
  return;
}


