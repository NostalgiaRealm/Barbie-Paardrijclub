
/* ==== FUN_00420638 @ 00420638 ==== 
 * signature: undefined __register FUN_00420638(void)
 * body: 00420638-0042066e
 */

void FUN_00420638(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  pcStack_8 = thunk_FUN_00402ef4;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  if (*(short *)(*(int *)(unaff_EBP + -4) + 0x19e) != 0) {
    (**(code **)(*(int *)(unaff_EBP + -4) + 0x19c))
              (*(undefined4 *)(*(int *)(unaff_EBP + -4) + 0x1a0),*(undefined4 *)(unaff_EBP + -4));
  }
  *in_FS_OFFSET = uStack_c;
  FUN_00420686(0,uStack_c,unaff_EBP);
  return;
}


