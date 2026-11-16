
/* ==== FUN_00405950 @ 00405950 ==== 
 * signature: int __thiscall FUN_00405950(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00405950-00405975
 */

int __thiscall FUN_00405950(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    sVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x70))(param_1,param_2,param_3);
    return (int)sVar1;
  }
  return 0;
}


