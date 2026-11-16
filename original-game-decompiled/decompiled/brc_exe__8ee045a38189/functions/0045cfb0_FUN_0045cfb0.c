
/* ==== FUN_0045cfb0 @ 0045cfb0 ==== 
 * signature: undefined __thiscall FUN_0045cfb0(void * this, int param_1)
 * body: 0045cfb0-0045cfd8
 */

void __thiscall FUN_0045cfb0(void *this,int param_1)

{
  if (*(undefined4 **)((int)this + 0x68) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 0x68))(1);
  }
  *(int *)((int)this + 0x68) = param_1;
  if (param_1 != 0) {
    *(void **)(param_1 + 4) = this;
  }
  (**(code **)(*(int *)this + 0x28))();
  return;
}


