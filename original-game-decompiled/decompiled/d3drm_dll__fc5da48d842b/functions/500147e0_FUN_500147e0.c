
/* ==== FUN_500147e0 @ 500147e0 ==== 
 * signature: undefined4 __cdecl FUN_500147e0(int param_1)
 * body: 500147e0-50014913
 */

undefined4 __cdecl FUN_500147e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  FUN_50013fd0(*(int *)(param_1 + 0x2c4));
  piVar1 = *(int **)(param_1 + 0x2c8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  iVar2 = 0;
  if (*(int *)(param_1 + 0x254) != 0) {
    if (0 < *(int *)(param_1 + 0x254)) {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 4;
        iVar2 = iVar2 + 1;
        FUN_50013fd0(*(int *)(*(int *)(param_1 + 0x25c) + -4 + iVar3));
      } while (iVar2 < *(int *)(param_1 + 0x254));
    }
    FUN_500143f0((int *)(param_1 + 0x254));
  }
  iVar2 = 0;
  if (*(int *)(param_1 + 0x260) != 0) {
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0x260)) {
      do {
        iVar2 = iVar2 + 4;
        iVar3 = iVar3 + 1;
        FUN_50013fd0(*(int *)(*(int *)(param_1 + 0x268) + -4 + iVar2));
      } while (iVar3 < *(int *)(param_1 + 0x260));
    }
    FUN_50014510((int *)(param_1 + 0x260));
  }
  if (*(int *)(param_1 + 0x270) != 0) {
    FUN_50010ea0(*(int *)(param_1 + 0x270));
  }
  FUN_50013fd0(*(int *)(param_1 + 0x1e4));
  FUN_50013fd0(*(int *)(param_1 + 0x1e8));
  iVar2 = *(int *)(param_1 + 0xa0);
  while (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0x98);
    FUN_5003c0c0(param_1,iVar2);
    iVar2 = iVar3;
  }
  iVar2 = (**(code **)(PTR_PTR_5004e668 + 0x1c))(param_1);
  if (iVar2 == 0) {
    if ((DAT_5004e660 != 0) && (*(int *)(DAT_5004e660 + 0xa0) == 0)) {
      FUN_50013fd0(DAT_5004e660);
      DAT_5004e660 = 0;
    }
    return 0;
  }
  return DAT_50051afc;
}


