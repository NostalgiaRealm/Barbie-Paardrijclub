
/* ==== FUN_00403f3c @ 00403f3c ==== 
 * signature: undefined __register FUN_00403f3c(VARIANTARG * param_1, int param_2)
 * body: 00403f3c-00403f5b
 */

void FUN_00403f3c(VARIANTARG *param_1,int param_2)

{
  BSTR pOVar1;
  
  pOVar1 = FUN_00403d60(*(LPCSTR *)(param_2 + 8));
  FUN_00403df4(param_1);
  (param_1->n1).n2.vt = 8;
  *(BSTR *)((int)&param_1->n1 + 8) = pOVar1;
  return;
}


