
/* ==== FUN_00409990 @ 00409990 ==== 
 * signature: int __thiscall FUN_00409990(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00409990-004099d6
 */

int __thiscall FUN_00409990(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  
  if (*(int *)((int)this + 0x18) != 0) {
    sVar1 = (**(code **)(**(int **)((int)this + 0x1c) + 0x70))(param_1,param_2,param_3);
    if (sVar1 == 0) {
      sVar1 = (**(code **)(**(int **)((int)this + 0x18) + 0x70))(param_1,param_2,param_3);
      return (int)sVar1;
    }
  }
  return 0;
}


