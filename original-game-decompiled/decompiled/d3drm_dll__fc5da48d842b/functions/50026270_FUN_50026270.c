
/* ==== FUN_50026270 @ 50026270 ==== 
 * signature: undefined __cdecl FUN_50026270(int param_1)
 * body: 50026270-500263eb
 */

void __cdecl FUN_50026270(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  FUN_500260a0(&DAT_50051af0,param_1);
  if (*(int *)(param_1 + 0x80) != 0) {
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 0x80)) {
      iVar5 = 0;
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x88) + iVar5);
        *(undefined4 *)(iVar1 + 0x2c) = 0;
        if (*(int *)(iVar1 + 0x1be) != 0) {
          FUN_50010ea0(*(int *)(iVar1 + 0x1be));
          *(undefined4 *)(iVar1 + 0x1be) = 0;
        }
        if ((*(int *)(iVar1 + 0xc) == 0) && (*(int *)(iVar1 + 0x10) == 0)) {
          FUN_50014010(iVar1);
        }
        iVar5 = iVar5 + 4;
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_1 + 0x80));
    }
    FUN_50025f70((undefined4 *)(param_1 + 0x80));
  }
  FUN_50013fd0(*(int *)(param_1 + 0x8c));
  if (*(int *)(param_1 + 0x94) != 0) {
    FUN_50010ea0(*(int *)(param_1 + 0x94));
  }
  puVar4 = *(undefined4 **)(param_1 + 0xa4);
  while (puVar4 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar4;
    FUN_50010ea0((int)puVar4);
    puVar4 = puVar2;
  }
  FUN_50027910(param_1);
  piVar3 = *(int **)(param_1 + 0xb8);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x39c)) {
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 4;
      iVar6 = iVar6 + 1;
      piVar3 = *(int **)(*(int *)(param_1 + 0x3a4) + -4 + iVar5);
      (**(code **)(*piVar3 + 8))(piVar3);
    } while (iVar6 < *(int *)(param_1 + 0x39c));
  }
  FUN_50010ea0(*(int *)(param_1 + 0x3a4));
  piVar3 = *(int **)(param_1 + 0x1ec);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  piVar3 = *(int **)(param_1 + 0x1e8);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  piVar3 = *(int **)(param_1 + 0x1f8);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  piVar3 = *(int **)(param_1 + 500);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  piVar3 = *(int **)(param_1 + 0x174);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  piVar3 = *(int **)(param_1 + 0x170);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  (**(code **)(PTR_DAT_5004f838 + 0x1c))(param_1);
  return;
}


