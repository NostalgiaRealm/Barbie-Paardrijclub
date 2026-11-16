
/* ==== FUN_00457428 @ 00457428 ==== 
 * signature: undefined __register FUN_00457428(void)
 * body: 00457428-00457429
 */

void FUN_00457428(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    SysFreeString(*(BSTR *)(unaff_EBP + -0x18));
  }
  if (*(int *)(unaff_EBP + -0x14) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x14) + 8))();
  }
  (**(code **)(**(int **)(unaff_EBP + -0x10) + 8))();
  return;
}


