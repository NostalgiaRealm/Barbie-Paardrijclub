
/* ==== FUN_2bfa7b15 @ 2bfa7b15 ==== 
 * signature: undefined4 __thiscall FUN_2bfa7b15(void * this, undefined4 param_1)
 * body: 2bfa7b15-2bfa7b30
 */

undefined4 __thiscall FUN_2bfa7b15(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_2bfab2c5();
  if (*(code **)(iVar1 + 4) != (code *)0x0) {
    (**(code **)(iVar1 + 4))(param_1,this);
  }
  return 0;
}


