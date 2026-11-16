
/* ==== FUN_00420858 @ 00420858 ==== 
 * signature: undefined4 __register FUN_00420858(void)
 * body: 00420858-004208dc
 */

undefined4 FUN_00420858(void)

{
  bool bVar1;
  int unaff_EBP;
  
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


