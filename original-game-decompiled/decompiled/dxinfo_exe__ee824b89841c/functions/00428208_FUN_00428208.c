
/* ==== FUN_00428208 @ 00428208 ==== 
 * signature: undefined __thiscall FUN_00428208(void * this, undefined4 param_1)
 * body: 00428208-00428223
 */

void __thiscall FUN_00428208(void *this,undefined4 param_1)

{
  CWnd::Default(this);
  if (*(int **)((int)this + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x68) + 0x74))(param_1);
  }
  return;
}


