
/* ==== FUN_00446790 @ 00446790 ==== 
 * signature: undefined __thiscall FUN_00446790(void * this, undefined4 param_1)
 * body: 00446790-004467d6
 */

void __thiscall FUN_00446790(void *this,undefined4 param_1)

{
  FUN_0045d570(this,param_1);
  if ((short)param_1 == 0) {
    if (*(int *)((int)this + 0x48) == 0) {
      (**(code **)(*DAT_0080a304 + 4))(0x67,0);
    }
  }
  else if (*(int *)((int)this + 0x48) == 1) {
    (**(code **)(*DAT_0080a304 + 4))(0x66,0);
    return;
  }
  return;
}


