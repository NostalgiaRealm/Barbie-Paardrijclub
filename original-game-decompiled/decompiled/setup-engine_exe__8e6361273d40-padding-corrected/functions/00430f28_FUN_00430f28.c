
/* ==== FUN_00430f28 @ 00430f28 ==== 
 * signature: undefined __register FUN_00430f28(int * param_1, int * param_2)
 * body: 00430f28-00430f7f
 */

void FUN_00430f28(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004035f8(*param_1);
  while( true ) {
    if (iVar1 < 1) {
      FUN_00403518(param_2,*param_1);
      FUN_00403484(param_1);
      return;
    }
    if (*(char *)(*param_1 + -1 + iVar1) == ' ') break;
    iVar1 = iVar1 + -1;
  }
  FUN_004037fc(*param_1,iVar1 + 1,0x7fffffff,param_2);
  FUN_0040383c(param_1,iVar1,0x7fffffff);
  return;
}


