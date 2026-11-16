
/* ==== FUN_0042d548 @ 0042d548 ==== 
 * signature: undefined __register FUN_0042d548(int param_1, int * param_2)
 * body: 0042d548-0042d576
 */

void FUN_0042d548(int param_1,int *param_2)

{
  LPSTR pCVar1;
  
  FUN_00403518(param_2,param_1);
  if (*param_2 != 0) {
    pCVar1 = FUN_0042537c((LPCSTR)*param_2);
    if (*pCVar1 != '\\') {
      FUN_00403600(param_2,(undefined4 *)(DelphiKnownData_0042d577 + 9));
    }
  }
  return;
}


