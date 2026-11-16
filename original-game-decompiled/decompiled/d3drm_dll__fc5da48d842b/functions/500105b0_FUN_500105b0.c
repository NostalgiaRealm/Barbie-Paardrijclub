
/* ==== FUN_500105b0 @ 500105b0 ==== 
 * signature: undefined __cdecl FUN_500105b0(int param_1)
 * body: 500105b0-50010680
 */

void __cdecl FUN_500105b0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_5000da60((uint *)(param_1 + 0x9c),1);
  iVar1 = *(int *)(param_1 + 0xa4);
  while (iVar3 = iVar1, iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 0x40);
    if (*(int *)(iVar3 + 8) != 0) {
      FUN_50010ea0(*(int *)(iVar3 + 8));
      *(undefined4 *)(iVar3 + 8) = 0;
    }
    if (*(int *)(iVar3 + 0x14) != 0) {
      FUN_50010ea0(*(int *)(iVar3 + 0x14));
      *(undefined4 *)(iVar3 + 0x14) = 0;
    }
    if (*(int *)(iVar3 + 0x1c) != 0) {
      FUN_50010ea0(*(int *)(iVar3 + 0x1c));
      *(undefined4 *)(iVar3 + 0x1c) = 0;
    }
    if (*(int *)(iVar3 + 0x20) != 0) {
      FUN_50010ea0(*(int *)(iVar3 + 0x20));
      *(undefined4 *)(iVar3 + 0x20) = 0;
    }
    piVar2 = *(int **)(iVar3 + 0x3c);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(iVar3 + 0x3c) = 0;
    }
    FUN_50013fd0(*(int *)(iVar3 + 0x30));
    FUN_50013fd0(*(int *)(iVar3 + 0x28));
    if (iVar3 != 0) {
      FUN_50010ea0(iVar3);
    }
  }
  FUN_50010ea0(*(int *)(param_1 + 200));
  (**(code **)(PTR_PTR_5004ded0 + 0x1c))(param_1);
  return;
}


