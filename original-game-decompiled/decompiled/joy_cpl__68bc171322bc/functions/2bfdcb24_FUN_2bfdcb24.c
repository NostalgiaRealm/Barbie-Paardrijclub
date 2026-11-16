
/* ==== FUN_2bfdcb24 @ 2bfdcb24 ==== 
 * signature: undefined4 __thiscall FUN_2bfdcb24(void * this, undefined4 param_1)
 * body: 2bfdcb24-2bfdcb3f
 */

undefined4 __thiscall FUN_2bfdcb24(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_2bfe0d1d();
  if (*(code **)(iVar1 + 4) != (code *)0x0) {
    (**(code **)(iVar1 + 4))(param_1,this);
  }
  return 0;
}


