
/* ==== FUN_00403afd @ 00403afd ==== 
 * signature: undefined __register FUN_00403afd(undefined2 * param_1, int param_2)
 * body: 00403afd-00403aff
 */

void FUN_00403afd(undefined2 *param_1,int param_2)

{
  BSTR pOVar1;
  
  pOVar1 = FUN_00403924(*(LPCSTR *)(param_2 + 8));
  FUN_004039b8((VARIANTARG *)param_1);
  *param_1 = 8;
  *(BSTR *)(param_1 + 4) = pOVar1;
  return;
}


