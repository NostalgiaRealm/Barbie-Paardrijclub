
/* ==== FUN_004a21b0 @ 004a21b0 ==== 
 * signature: undefined4 __fastcall FUN_004a21b0(int param_1)
 * body: 004a21b0-004a21cd
 */

undefined4 __fastcall FUN_004a21b0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    piVar1 = FUN_0046c780();
    uVar2 = (**(code **)(*piVar1 + 0x3c))();
    *(undefined4 *)(param_1 + 0x40) = uVar2;
  }
  return *(undefined4 *)(param_1 + 0x40);
}


