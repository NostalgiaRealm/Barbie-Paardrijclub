
/* ==== FUN_00406a60 @ 00406a60 ==== 
 * signature: undefined __thiscall FUN_00406a60(void * this, int param_1)
 * body: 00406a60-00406ab6
 */

void __thiscall FUN_00406a60(void *this,int param_1)

{
  int *piVar1;
  
  if (param_1 == 0) {
    (**(code **)(**(int **)((int)this + 0x20) + 0x30))(1);
    piVar1 = *(int **)((int)this + 0x1c);
    if (piVar1[0x12] != 0) {
      piVar1[0x12] = 1;
      (**(code **)(*piVar1 + 0x30))(0);
      return;
    }
  }
  else {
    (**(code **)(**(int **)((int)this + 0x1c) + 0x30))(1);
    piVar1 = *(int **)((int)this + 0x20);
    if (piVar1[0x12] != 0) {
      piVar1[0x12] = 1;
      (**(code **)(*piVar1 + 0x30))(0);
    }
  }
  return;
}


