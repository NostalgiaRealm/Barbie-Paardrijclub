
/* ==== FUN_004a24c0 @ 004a24c0 ==== 
 * signature: undefined __fastcall FUN_004a24c0(int param_1)
 * body: 004a24c0-004a24d3
 */

void __fastcall FUN_004a24c0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_0049eab0();
  uVar2 = (**(code **)(*piVar1 + 0x20))();
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  return;
}


