
/* ==== FUN_baaccc90 @ baaccc90 ==== 
 * signature: undefined4 __cdecl FUN_baaccc90(uint * param_1)
 * body: baaccc90-baaccce6
 */

undefined4 __cdecl FUN_baaccc90(uint *param_1)

{
  undefined4 uVar1;
  
  if (((*(uint *)(*(int *)(param_1[0xc] + 0x18) + 0x20) & 0x10000000) != 0) &&
     ((*(uint *)(*(int *)(*(int *)(*(int *)(param_1[0xc] + 0x18) + 4) + 0x10) + 0x10) & 0x8000000)
      != 0)) {
    uVar1 = FUN_baacf160((int *)param_1);
    return uVar1;
  }
  FUN_baad0990(param_1[3],*param_1,param_1[7],param_1[4],param_1[1]);
  return 0;
}


