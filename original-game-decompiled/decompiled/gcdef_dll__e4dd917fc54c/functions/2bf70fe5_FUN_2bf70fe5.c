
/* ==== FUN_2bf70fe5 @ 2bf70fe5 ==== 
 * signature: undefined4 __thiscall FUN_2bf70fe5(void * this, undefined4 param_1)
 * body: 2bf70fe5-2bf71000
 */

undefined4 __thiscall FUN_2bf70fe5(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_2bf74b71();
  if (*(code **)(iVar1 + 4) != (code *)0x0) {
    (**(code **)(iVar1 + 4))(param_1,this);
  }
  return 0;
}


