
/* ==== FUN_baaa4450 @ baaa4450 ==== 
 * signature: undefined4 __cdecl FUN_baaa4450(int param_1, uint param_2)
 * body: baaa4450-baaa449f
 */

undefined4 __cdecl FUN_baaa4450(int param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 & 1) != 0) {
    return 1;
  }
  iVar1 = FUN_baacbd30(param_1);
  if (iVar1 != 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x4000;
    FUN_baaa3570(param_1);
    return 1;
  }
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x400;
  return 1;
}


