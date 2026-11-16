
/* ==== FUN_00420b69 @ 00420b69 ==== 
 * signature: undefined1 * __stdcall FUN_00420b69(void)
 * body: 00420b69-00420bb5
 */

undefined1 * FUN_00420b69(void)

{
  int unaff_EBP;
  
  *(BADSPACEBASE **)(unaff_EBP + -0x10) = register0x00000010;
  (**(code **)(*(int *)(unaff_EBP + -0x1c) + 0x90))(*(undefined4 *)(unaff_EBP + -0x20),1);
  *(undefined1 *)(unaff_EBP + -4) = 7;
  (**(code **)(*(int *)(unaff_EBP + -0x1c) + 0x88))
            (*(undefined4 *)(unaff_EBP + 8),*(undefined4 *)(unaff_EBP + -0x24),1,0xf102);
  *(undefined4 *)(unaff_EBP + -4) = 6;
  FUN_0041cebc(*(int **)(unaff_EBP + -0x24));
  *(undefined4 *)(unaff_EBP + -0x28) = 0;
  return FUN_00420bc4;
}


