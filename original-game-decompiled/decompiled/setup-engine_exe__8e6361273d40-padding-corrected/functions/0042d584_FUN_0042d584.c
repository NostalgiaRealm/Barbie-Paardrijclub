
/* ==== FUN_0042d584 @ 0042d584 ==== 
 * signature: undefined __register FUN_0042d584(int param_1, int * param_2)
 * body: 0042d584-0042d5b7
 */

void FUN_0042d584(int param_1,int *param_2)

{
  LPSTR pCVar1;
  int iVar2;
  
  FUN_00403518(param_2,param_1);
  if (*param_2 != 0) {
    pCVar1 = FUN_0042537c((LPCSTR)*param_2);
    if (*pCVar1 == '\\') {
      iVar2 = FUN_004035f8(*param_2);
      FUN_00403928(param_2,iVar2 - 1);
    }
  }
  return;
}


