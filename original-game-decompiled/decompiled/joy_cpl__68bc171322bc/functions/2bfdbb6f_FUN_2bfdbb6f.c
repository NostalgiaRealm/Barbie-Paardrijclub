
/* ==== FUN_2bfdbb6f @ 2bfdbb6f ==== 
 * signature: undefined __thiscall FUN_2bfdbb6f(void * this, void * param_1)
 * body: 2bfdbb6f-2bfdbb90
 */

void __thiscall FUN_2bfdbb6f(void *this,void *param_1)

{
  CGdiObject *pCVar1;
  
  pCVar1 = CGdiObject::FromHandle(param_1);
  (**(code **)(*(int *)this + 0xc4))(pCVar1);
  FUN_2bfdc039(this);
  return;
}


