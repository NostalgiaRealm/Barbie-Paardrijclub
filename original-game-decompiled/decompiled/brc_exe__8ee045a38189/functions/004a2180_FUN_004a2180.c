
/* ==== FUN_004a2180 @ 004a2180 ==== 
 * signature: uint __fastcall FUN_004a2180(int param_1)
 * body: 004a2180-004a21ae
 */

uint __fastcall FUN_004a2180(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x40);
  if (uVar2 == 0) {
    piVar1 = FUN_0046c780();
    uVar2 = (**(code **)(*piVar1 + 0x3c))();
    *(uint *)(param_1 + 0x40) = uVar2;
  }
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0x8c))();
    return uVar2;
  }
  return uVar2 & 0xffff0000;
}


