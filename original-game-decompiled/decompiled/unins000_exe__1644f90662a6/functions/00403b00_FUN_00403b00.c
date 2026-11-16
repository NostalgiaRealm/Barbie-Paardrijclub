
/* ==== FUN_00403b00 @ 00403b00 ==== 
 * signature: undefined __register FUN_00403b00(VARIANTARG * param_1, int param_2)
 * body: 00403b00-00403b1f
 */

void FUN_00403b00(VARIANTARG *param_1,int param_2)

{
  BSTR pOVar1;
  
  pOVar1 = FUN_00403924(*(LPCSTR *)(param_2 + 8));
  FUN_004039b8(param_1);
  (param_1->n1).n2.vt = 8;
  *(BSTR *)((int)&param_1->n1 + 8) = pOVar1;
  return;
}


