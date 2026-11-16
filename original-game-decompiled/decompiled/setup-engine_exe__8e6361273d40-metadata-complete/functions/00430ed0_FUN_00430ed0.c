
/* ==== FUN_00430ed0 @ 00430ed0 ==== 
 * signature: undefined __register FUN_00430ed0(int * param_1, int * param_2)
 * body: 00430ed0-00430f26
 */

void FUN_00430ed0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  while( true ) {
    iVar1 = FUN_004035f8(*param_1);
    if (iVar1 < iVar2) {
      FUN_00403518(param_2,*param_1);
      FUN_00403484(param_1);
      return;
    }
    if (*(char *)(*param_1 + -1 + iVar2) == ' ') break;
    iVar2 = iVar2 + 1;
  }
  FUN_004037fc(*param_1,1,iVar2 - 1,param_2);
  FUN_0040383c(param_1,1,iVar2);
  return;
}


