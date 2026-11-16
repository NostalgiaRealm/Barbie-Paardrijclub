
/* ==== FUN_00420966 @ 00420966 ==== 
 * signature: undefined1 * __stdcall FUN_00420966(void)
 * body: 00420966-004209b8
 */

undefined1 * FUN_00420966(void)

{
  int unaff_EBP;
  
  *(BADSPACEBASE **)(unaff_EBP + -0x10) = register0x00000010;
  (**(code **)(*(int *)(unaff_EBP + -0x1c) + 0x90))(*(undefined4 *)(unaff_EBP + -0x20),1);
  (**(code **)(unaff_EBP + -0x28))();
  *(undefined1 *)(unaff_EBP + -4) = 7;
  (**(code **)(*(int *)(unaff_EBP + -0x1c) + 0x88))
            (*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + -0x2c),0,0xf101);
  *(undefined4 *)(unaff_EBP + -4) = 6;
  FUN_0041cebc(*(int **)(unaff_EBP + -0x2c));
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  return FUN_004209c7;
}


