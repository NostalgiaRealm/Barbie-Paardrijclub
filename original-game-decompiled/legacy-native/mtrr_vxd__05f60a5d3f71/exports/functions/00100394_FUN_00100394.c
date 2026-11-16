
/* ==== FUN_00100394 @ 00100394 ==== 
 * signature: undefined FUN_00100394(void)
 * body: 00100394-001003b6
 */

void FUN_00100394(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x44) == 0) {
    *(undefined1 *)(unaff_EBP + -0x20) = 0;
    *(undefined1 *)(unaff_EBP + -0x40) = 0;
    *(undefined1 *)(unaff_EBP + -0x3c) = 0;
    FUN_001003b7();
    return;
  }
  if (*(int *)(unaff_EBP + -0x44) == 1) {
    *(byte *)(unaff_EBP + -0x20) = BYTE_ARRAY_00100000[0x10];
    FUN_001003b7();
    return;
  }
  if (*(int *)(unaff_EBP + -0x44) != 2) {
    FUN_00100380();
    return;
  }
  *(undefined1 *)(unaff_EBP + -0x20) = 1;
  if (((uint)BYTE_ARRAY_00100000._8_4_ >> 10 & 1) == 0) {
    FUN_00100482();
    return;
  }
  FUN_001003b7();
  return;
}


