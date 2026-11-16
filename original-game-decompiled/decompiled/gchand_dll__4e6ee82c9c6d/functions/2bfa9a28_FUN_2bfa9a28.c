
/* ==== FUN_2bfa9a28 @ 2bfa9a28 ==== 
 * signature: undefined __fastcall FUN_2bfa9a28(int * param_1)
 * body: 2bfa9a28-2bfa9a48
 */

void __fastcall FUN_2bfa9a28(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *param_1;
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x28))();
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)();
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(iVar1 + 4))(1);
  }
  return;
}


