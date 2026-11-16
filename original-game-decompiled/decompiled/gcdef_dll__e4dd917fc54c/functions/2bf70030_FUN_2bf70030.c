
/* ==== FUN_2bf70030 @ 2bf70030 ==== 
 * signature: undefined __thiscall FUN_2bf70030(void * this, void * param_1)
 * body: 2bf70030-2bf70051
 */

void __thiscall FUN_2bf70030(void *this,void *param_1)

{
  CGdiObject *pCVar1;
  
  pCVar1 = CGdiObject::FromHandle(param_1);
  (**(code **)(*(int *)this + 0xc4))(pCVar1);
  FUN_2bf704fa(this);
  return;
}


