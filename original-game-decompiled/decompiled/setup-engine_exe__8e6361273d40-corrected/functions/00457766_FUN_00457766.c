
/* ==== FUN_00457766 @ 00457766 ==== 
 * signature: undefined __register FUN_00457766(void)
 * body: 00457766-00457767
 */

void FUN_00457766(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    if (*(int *)(unaff_EBP + -0x14) != 0) {
      (**(code **)(**(int **)(unaff_EBP + -0x10) + 0x30))();
    }
    (**(code **)(**(int **)(unaff_EBP + -0x10) + 8))();
  }
  if (*(int *)(unaff_EBP + -0xc) != 0) {
    SysFreeString(*(BSTR *)(unaff_EBP + -0xc));
  }
  return;
}


