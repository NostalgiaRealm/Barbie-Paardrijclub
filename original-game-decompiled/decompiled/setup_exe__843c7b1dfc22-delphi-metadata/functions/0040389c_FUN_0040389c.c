
/* ==== FUN_0040389c @ 0040389c ==== 
 * signature: undefined __register FUN_0040389c(VARIANTARG * param_1, int param_2)
 * body: 0040389c-004038bb
 */

void FUN_0040389c(VARIANTARG *param_1,int param_2)

{
  BSTR pOVar1;
  
  pOVar1 = FUN_004036c0(*(LPCSTR *)(param_2 + 8));
  FUN_00403754(param_1);
  (param_1->n1).n2.vt = 8;
  *(BSTR *)((int)&param_1->n1 + 8) = pOVar1;
  return;
}


