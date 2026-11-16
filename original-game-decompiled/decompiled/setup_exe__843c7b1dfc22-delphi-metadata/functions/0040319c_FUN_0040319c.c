
/* ==== FUN_0040319c @ 0040319c ==== 
 * signature: undefined __register FUN_0040319c(int * param_1, int param_2)
 * body: 0040319c-004031c9
 */

void FUN_0040319c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      *param_1 = 0;
      iVar2 = *(int *)(iVar1 + -8) + -1;
      if ((0 < *(int *)(iVar1 + -8)) && (*(int *)(iVar1 + -8) = iVar2, iVar2 == 0)) {
        FUN_004025ac(iVar1 + -8);
      }
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}


