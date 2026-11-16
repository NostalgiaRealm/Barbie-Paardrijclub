
/* ==== FUN_004249da @ 004249da ==== 
 * signature: undefined __register FUN_004249da(void)
 * body: 004249da-00424a04
 */

void FUN_004249da(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBX;
  int unaff_EBP;
  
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


