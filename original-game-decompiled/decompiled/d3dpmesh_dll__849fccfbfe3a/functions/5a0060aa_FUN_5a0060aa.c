
/* ==== FUN_5a0060aa @ 5a0060aa ==== 
 * signature: undefined __stdcall FUN_5a0060aa(void)
 * body: 5a0060aa-5a0064a7
 */

void FUN_5a0060aa(void)

{
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -100) =
       *(int *)(unaff_EBP + -100) +
       (uint)*(ushort *)
              (*(int *)(*(int *)(unaff_EBP + -0x4e0) + 0xb0) + *(int *)(unaff_EBP + -0x50) * 2);
  *(undefined4 *)(unaff_EBP + -0x49c) =
       *(undefined4 *)(*(int *)(unaff_EBP + -0x14) + *(int *)(unaff_EBP + -0x50) * 4);
  *(undefined4 *)(unaff_EBP + -0x4c0) = *(undefined4 *)(unaff_EBP + -0x49c);
  FUN_5a001180(*(LPVOID *)(unaff_EBP + -0x4c0));
  FUN_5a005eb8();
  return;
}


