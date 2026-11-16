
/* ==== FUN_0040383c @ 0040383c ==== 
 * signature: undefined __register FUN_0040383c(int * param_1, int param_2, int param_3)
 * body: 0040383c-00403883
 */

void FUN_0040383c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_004037c8(param_1);
  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar3 = param_2 + -1;
    if (((0 < param_2) && (iVar3 < *(int *)(iVar1 + -4))) && (0 < param_3)) {
      iVar2 = *(int *)(iVar1 + -4) - iVar3;
      if (iVar2 < param_3) {
        param_3 = iVar2;
      }
      FUN_00402780((undefined4 *)(iVar1 + iVar3 + param_3),(undefined4 *)(iVar1 + iVar3),
                   iVar2 - param_3);
      FUN_00403928(param_1,*(int *)(*param_1 + -4) - param_3);
    }
  }
  return;
}


