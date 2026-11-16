
/* ==== FUN_00449e74 @ 00449e74 ==== 
 * signature: undefined __register FUN_00449e74(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00449e74-00449ee9
 */

void FUN_00449e74(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(*(int *)(param_4 + -4) + 0x170) != '\0') {
    piVar1 = *(int **)(*(int *)(param_4 + -4) + 0xfc);
    iVar2 = (**(code **)(*piVar1 + 0x14))(piVar1,*(undefined4 *)(param_4 + -8));
    if (*(char *)(iVar2 + 8) != '\0') {
      iVar2 = FUN_004035f8(*param_1);
      for (iVar3 = 1; (0 < iVar2 && (iVar3 <= iVar2)); iVar3 = iVar3 + 1) {
        if ((*(char *)(*param_1 + -1 + iVar3) == '&') &&
           ((iVar3 < iVar2 && (*(char *)(*param_1 + iVar3) != '&')))) {
          FUN_0040383c(param_1,iVar3,1);
          iVar2 = iVar2 + -1;
        }
      }
    }
  }
  return;
}


