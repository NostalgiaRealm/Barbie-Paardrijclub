
/* ==== FUN_baacbb50 @ baacbb50 ==== 
 * signature: undefined4 __stdcall FUN_baacbb50(int param_1)
 * body: baacbb50-baacbb81
 */

undefined4 FUN_baacbb50(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x14);
  *(int *)(param_1 + 0x1c) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x20) = 0x80004005;
    return 1;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  return 1;
}


