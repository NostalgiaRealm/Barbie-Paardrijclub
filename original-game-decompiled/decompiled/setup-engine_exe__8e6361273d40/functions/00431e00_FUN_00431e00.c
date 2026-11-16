
/* ==== FUN_00431e00 @ 00431e00 ==== 
 * signature: undefined __register FUN_00431e00(int param_1, int * param_2)
 * body: 00431e00-00431e42
 */

void FUN_00431e00(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_00403518(param_2,param_1);
  iVar1 = FUN_004035f8(param_1);
  if (0 < iVar1) {
    iVar2 = 1;
    do {
      if (*(byte *)(param_1 + -1 + iVar2) < 0x20) {
        FUN_004037fc(param_1,1,iVar2 - 1,param_2);
        return;
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


