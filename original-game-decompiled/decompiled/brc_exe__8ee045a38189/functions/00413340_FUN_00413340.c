
/* ==== FUN_00413340 @ 00413340 ==== 
 * signature: undefined __thiscall FUN_00413340(void * this, int param_1, int * param_2)
 * body: 00413340-004133a1
 */

void __thiscall FUN_00413340(void *this,int param_1,int *param_2)

{
  if (-0x68 < param_1) {
    if (param_1 < -0x65) {
      (**(code **)(**(int **)((int)this + 0x25c) + 0x24))();
      FUN_0044bd30(this,param_1,param_2);
      return;
    }
    if (param_1 == 50000) {
      (*(code *)**(undefined4 **)(*(int *)((int)this + 0xec) + 0x18))(50000,param_2);
      return;
    }
  }
  FUN_0044bd30(this,param_1,param_2);
  return;
}


