
/* ==== NativeDispatchTarget_00420846 @ 00420846 ==== 
 * signature: undefined NativeDispatchTarget_00420846(void)
 * body: 00420846-00420857
 * note: Independently verified entry; input bytes unchanged. Evidence: Original exception handler body directly after JMP00402ef4 at00420841; source register loads/calls at00420846.
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original exception handler body
   directly after JMP00402ef4 at00420841; source register loads/calls at00420846. */

undefined4 NativeDispatchTarget_00420846(void)

{
  bool bVar1;
  int unaff_EBP;
  
  FUN_00424a80(DAT_0047e624,*(undefined4 *)(unaff_EBP + -4));
  FUN_00403210();
  FUN_004221fc(*(int **)(unaff_EBP + -4),'\0');
  bVar1 = FUN_0041884c(*(int *)(unaff_EBP + -4));
  if (bVar1) {
    (**(code **)(**(int **)(unaff_EBP + -4) + 0x68))();
  }
  FUN_004235dc(DAT_0047e628,*(int *)(unaff_EBP + -4));
  TObject_Free(*(int **)(*(int *)(unaff_EBP + -4) + 0x11c));
  TObject_Free(*(int **)(*(int *)(unaff_EBP + -4) + 0x120));
  TObject_Free(*(int **)(*(int *)(unaff_EBP + -4) + 0x124));
  TScrollingWinControl_Destroy(*(int **)(unaff_EBP + -4),'\0');
  TObject_Free(*(int **)(*(int *)(unaff_EBP + -4) + 0x140));
  if (*(char *)(unaff_EBP + -5) != '\0') {
    FUN_00402df0(*(int **)(unaff_EBP + -4));
  }
  return *(undefined4 *)(unaff_EBP + -4);
}


