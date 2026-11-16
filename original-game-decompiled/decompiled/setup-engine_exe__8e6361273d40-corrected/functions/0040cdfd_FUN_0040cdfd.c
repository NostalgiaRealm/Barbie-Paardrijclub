
/* ==== FUN_0040cdfd @ 0040cdfd ==== 
 * signature: undefined __register FUN_0040cdfd(int param_1, int param_2, int * param_3)
 * body: 0040cdfd-0040cdff
 */

void FUN_0040cdfd(int param_1,int param_2,int *param_3)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0xc) <= param_2)) {
    FUN_0040b88c(param_1,param_2);
  }
  FUN_00403518(param_3,*(int *)(*(int *)(param_1 + 8) + param_2 * 8));
  return;
}


