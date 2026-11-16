
/* ==== FUN_004a17f0 @ 004a17f0 ==== 
 * signature: undefined4 __fastcall FUN_004a17f0(int param_1)
 * body: 004a17f0-004a181d
 */

undefined4 __fastcall FUN_004a17f0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    piVar1 = FUN_0046c780();
    uVar2 = (**(code **)(*piVar1 + 0x3c))();
    *(undefined4 *)(param_1 + 0x40) = uVar2;
  }
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x60))();
    return uVar2;
  }
  return 0x805;
}


