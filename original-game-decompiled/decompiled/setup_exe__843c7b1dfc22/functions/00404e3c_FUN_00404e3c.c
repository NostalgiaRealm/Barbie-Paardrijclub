
/* ==== FUN_00404e3c @ 00404e3c ==== 
 * signature: undefined __register FUN_00404e3c(int param_1, int * param_2)
 * body: 00404e3c-00404e88
 */

void FUN_00404e3c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004032cc(param_1);
  for (iVar2 = 1; (iVar2 <= iVar1 && (*(byte *)(param_1 + -1 + iVar2) < 0x21)); iVar2 = iVar2 + 1) {
  }
  if (iVar1 < iVar2) {
    FUN_0040317c(param_2);
  }
  else {
    for (; *(byte *)(param_1 + -1 + iVar1) < 0x21; iVar1 = iVar1 + -1) {
    }
    FUN_0040345c(param_1,iVar2,(iVar1 - iVar2) + 1,param_2);
  }
  return;
}


