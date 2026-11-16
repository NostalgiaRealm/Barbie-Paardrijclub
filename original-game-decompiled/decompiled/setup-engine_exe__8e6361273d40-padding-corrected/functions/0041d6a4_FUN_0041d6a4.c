
/* ==== FUN_0041d6a4 @ 0041d6a4 ==== 
 * signature: undefined __register FUN_0041d6a4(void)
 * body: 0041d6a4-0041d6db
 */

void FUN_0041d6a4(void)

{
  int unaff_EBX;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBX + 8) = *(undefined4 *)(unaff_EBP + -4);
  *(undefined4 *)(unaff_EBX + 0x1c) = *(undefined4 *)(unaff_EBP + -8);
  *(undefined4 *)(unaff_EBX + 0x20) = *(undefined4 *)(unaff_EBP + -0xc);
  if (**(int **)(unaff_EBX + 0x1c) == 0xc) {
    *(undefined1 *)(unaff_EBX + 0x25) = 2;
  }
  else if (**(int **)(unaff_EBX + 0x1c) == 0x28) {
    *(undefined1 *)(unaff_EBX + 0x25) = 1;
  }
  else {
    *(undefined1 *)(unaff_EBX + 0x25) = 0;
  }
  return;
}


