
/* ==== FUN_004096e3 @ 004096e3 ==== 
 * signature: undefined4 __fastcall FUN_004096e3(int * param_1)
 * body: 004096e3-004096fe
 */

undefined4 __fastcall FUN_004096e3(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x60))();
  if (param_1 != (int *)0x0) {
    (**(code **)(iVar1 + 4))(1);
  }
  return 1;
}


