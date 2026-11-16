
/* ==== FUN_0042d65c @ 0042d65c ==== 
 * signature: undefined __register FUN_0042d65c(int param_1, int * param_2)
 * body: 0042d65c-0042d6b0
 */

void FUN_0042d65c(int param_1,int *param_2)

{
  int iVar1;
  LPSTR pCVar2;
  
  FUN_00403518(param_2,param_1);
  while ((*param_2 != 0 && (*(char *)*param_2 == '\"'))) {
    FUN_0040383c(param_2,1,1);
  }
  while ((*param_2 != 0 && (pCVar2 = FUN_0042537c((LPCSTR)*param_2), *pCVar2 == '\"'))) {
    iVar1 = FUN_004035f8(*param_2);
    FUN_00403928(param_2,iVar1 - 1);
  }
  return;
}


