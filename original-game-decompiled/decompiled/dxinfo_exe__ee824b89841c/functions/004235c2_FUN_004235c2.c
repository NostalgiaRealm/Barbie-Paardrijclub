
/* ==== FUN_004235c2 @ 004235c2 ==== 
 * signature: undefined4 __thiscall FUN_004235c2(void * this, undefined4 param_1)
 * body: 004235c2-004235dc
 */

undefined4 __thiscall FUN_004235c2(void *this,undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int **)((int)this + 0x80) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x80) + 0x38))(param_1);
  }
  return uVar1;
}


