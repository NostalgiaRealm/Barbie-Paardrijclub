
/* ==== FUN_00431a54 @ 00431a54 ==== 
 * signature: undefined __register FUN_00431a54(int param_1, int * param_2)
 * body: 00431a54-00431abc
 */

void FUN_00431a54(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_00403518(param_2,param_1);
  while ((iVar1 = FUN_004035f8(*param_2), 0 < iVar1 && (*(char *)*param_2 == ' '))) {
    FUN_0040383c(param_2,1,1);
  }
  while ((iVar1 = FUN_004035f8(*param_2), 0 < iVar1 &&
         (iVar1 = FUN_004035f8(*param_2), *(char *)(*param_2 + -1 + iVar1) == ' '))) {
    iVar1 = FUN_004035f8(*param_2);
    FUN_0040383c(param_2,iVar1,1);
  }
  return;
}


