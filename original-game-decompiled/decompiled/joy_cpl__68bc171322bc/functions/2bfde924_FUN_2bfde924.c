
/* ==== FUN_2bfde924 @ 2bfde924 ==== 
 * signature: undefined __fastcall FUN_2bfde924(int * param_1)
 * body: 2bfde924-2bfde944
 */

void __fastcall FUN_2bfde924(int *param_1)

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


