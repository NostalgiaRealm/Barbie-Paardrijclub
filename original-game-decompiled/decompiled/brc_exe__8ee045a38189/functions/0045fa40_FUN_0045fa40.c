
/* ==== FUN_0045fa40 @ 0045fa40 ==== 
 * signature: undefined __thiscall FUN_0045fa40(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0045fa40-0045fa72
 */

void __thiscall
FUN_0045fa40(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x24) + 0xc))(param_1,param_2,param_3,param_4,param_5);
    (**(code **)(*(int *)this + 0x24))();
  }
  return;
}


