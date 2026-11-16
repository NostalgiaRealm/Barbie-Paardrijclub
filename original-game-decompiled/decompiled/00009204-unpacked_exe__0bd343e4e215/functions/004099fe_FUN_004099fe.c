
/* ==== FUN_004099fe @ 004099fe ==== 
 * signature: undefined __register FUN_004099fe(void)
 * body: 004099fe-004099ff
 */

void FUN_004099fe(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    if (*(int *)(unaff_EBP + -0x14) != 0) {
      (**(code **)(**(int **)(unaff_EBP + -0x10) + 0x30))();
    }
    (**(code **)(**(int **)(unaff_EBP + -0x10) + 8))();
  }
  if (*(int *)(unaff_EBP + -0xc) != 0) {
    ImportThunk_004071fc(*(BSTR *)(unaff_EBP + -0xc));
  }
  return;
}


