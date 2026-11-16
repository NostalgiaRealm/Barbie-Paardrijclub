
/* ==== FUN_baab6750 @ baab6750 ==== 
 * signature: undefined __cdecl FUN_baab6750(int param_1, HANDLE param_2, int param_3)
 * body: baab6750-baab67cb
 */

void __cdecl FUN_baab6750(int param_1,HANDLE param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = *(uint **)(param_1 + 0x5e4);
  if (((puVar1 != (uint *)0x0) && (1 < *puVar1)) &&
     (FUN_baaa1a50(param_2,(int)puVar1), param_3 != 0)) {
    FUN_baaa18f0(param_2,*(int **)(param_1 + 0x5e4));
    *(undefined4 *)(param_1 + 0x5e4) = 0;
    iVar2 = FUN_baaa1580(param_2,param_1);
    if (iVar2 < 0) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x40000;
    }
  }
  for (iVar2 = *(int *)(param_1 + 0x174); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
    FUN_baab6690(*(int **)(iVar2 + 4));
  }
  return;
}


