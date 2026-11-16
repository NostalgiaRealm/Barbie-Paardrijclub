
/* ==== FUN_00467a60 @ 00467a60 ==== 
 * signature: undefined __thiscall FUN_00467a60(void * this, undefined4 param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 00467a60-00467ab8
 */

void __thiscall FUN_00467a60(void *this,undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 0x24))();
  (**(code **)(iVar1 + 0x28))();
  lVar2 = __ftol();
  *param_2 = (int)lVar2;
  lVar2 = __ftol();
  *param_3 = (int)lVar2;
  return;
}


