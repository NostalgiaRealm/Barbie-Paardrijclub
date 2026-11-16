
/* ==== FUN_004a2150 @ 004a2150 ==== 
 * signature: undefined4 __fastcall FUN_004a2150(int param_1)
 * body: 004a2150-004a217f
 */

undefined4 __fastcall FUN_004a2150(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 == 0) {
    piVar1 = FUN_0046c780();
    iVar2 = (**(code **)(*piVar1 + 0x3c))();
    *(int *)(param_1 + 0x40) = iVar2;
  }
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    uVar3 = (**(code **)(**(int **)(param_1 + 0x40) + 0x80))();
    return uVar3;
  }
  return CONCAT22((short)((uint)iVar2 >> 0x10),1);
}


