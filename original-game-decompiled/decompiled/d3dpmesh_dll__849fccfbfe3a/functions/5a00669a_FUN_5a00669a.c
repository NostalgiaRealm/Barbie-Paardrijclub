
/* ==== FUN_5a00669a @ 5a00669a ==== 
 * signature: undefined __stdcall FUN_5a00669a(void)
 * body: 5a00669a-5a00833f
 */

void FUN_5a00669a(void)

{
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -4) =
       *(int *)(unaff_EBP + -4) +
       (uint)*(ushort *)
              (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xac) + *(int *)(unaff_EBP + -0x50) * 2);
  *(undefined4 *)(unaff_EBP + -0x4a8) =
       *(undefined4 *)(*(int *)(unaff_EBP + -0x54) + *(int *)(unaff_EBP + -0x50) * 4);
  *(undefined4 *)(unaff_EBP + -0x4cc) = *(undefined4 *)(unaff_EBP + -0x4a8);
  FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4cc));
  FUN_5a0064a8();
  return;
}


