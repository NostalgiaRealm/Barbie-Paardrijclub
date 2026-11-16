
/* ==== FUN_004249c1 @ 004249c1 ==== 
 * signature: undefined __register FUN_004249c1(void)
 * body: 004249c1-004249d9
 */

void FUN_004249c1(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBX;
  int unaff_EBP;
  
  **(undefined4 **)(unaff_EBP + -4) = 0;
  TObject_Free(*(int **)(unaff_EBP + -8));
  FUN_004031bc();
  FUN_00403210();
  if (*(int *)(unaff_EBX + 0x28) == 0) {
    uVar2 = FUN_00402c24(*(int **)(unaff_EBP + -8),0x41e83c);
    if ((char)uVar2 != '\0') {
      piVar1 = *(int **)(unaff_EBP + -8);
      FUN_00418690(piVar1);
      *(int **)(unaff_EBX + 0x28) = piVar1;
    }
  }
  return;
}


