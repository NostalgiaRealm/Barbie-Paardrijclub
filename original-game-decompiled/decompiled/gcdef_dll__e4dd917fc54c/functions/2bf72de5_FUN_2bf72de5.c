
/* ==== FUN_2bf72de5 @ 2bf72de5 ==== 
 * signature: undefined __fastcall FUN_2bf72de5(int * param_1)
 * body: 2bf72de5-2bf72e05
 */

void __fastcall FUN_2bf72de5(int *param_1)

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


