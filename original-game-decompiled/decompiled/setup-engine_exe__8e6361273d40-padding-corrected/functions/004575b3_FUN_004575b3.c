
/* ==== FUN_004575b3 @ 004575b3 ==== 
 * signature: undefined __register FUN_004575b3(void)
 * body: 004575b3-004575b4
 */

void FUN_004575b3(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0xc) != 0) {
    SysFreeString(*(BSTR *)(unaff_EBP + -0xc));
  }
  if (*(int *)(unaff_EBP + -8) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -8) + 8))();
  }
  SysFreeString(*(BSTR *)(unaff_EBP + -4));
  return;
}


