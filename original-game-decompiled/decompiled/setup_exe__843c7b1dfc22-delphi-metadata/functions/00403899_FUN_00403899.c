
/* ==== FUN_00403899 @ 00403899 ==== 
 * signature: undefined __register FUN_00403899(undefined2 * param_1, int param_2)
 * body: 00403899-0040389b
 */

void FUN_00403899(undefined2 *param_1,int param_2)

{
  BSTR pOVar1;
  
  pOVar1 = FUN_004036c0(*(LPCSTR *)(param_2 + 8));
  FUN_00403754((VARIANTARG *)param_1);
  *param_1 = 8;
  *(BSTR *)(param_1 + 4) = pOVar1;
  return;
}


