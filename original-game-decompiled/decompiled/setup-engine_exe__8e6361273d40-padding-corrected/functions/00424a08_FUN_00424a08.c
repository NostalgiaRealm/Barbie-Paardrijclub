
/* ==== FUN_00424a08 @ 00424a08 ==== 
 * signature: undefined __register FUN_00424a08(int param_1)
 * body: 00424a08-00424a6d
 */

void FUN_00424a08(int param_1)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &stack0xfffffffc;
  *(undefined1 *)(param_1 + 0x7f) = 1;
  pcStack_10 = thunk_FUN_004030e8;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  local_8 = param_1;
  FUN_00406d34(FUN_0041f1f8);
  if (*(int **)(local_8 + 0x28) != (int *)0x0) {
    if (*(char *)(local_8 + 0x3a) != '\0') {
      TForm_set_Visible(*(int **)(local_8 + 0x28),CONCAT31((int3)((uint)local_8 >> 8),1),
                        extraout_ECX);
    }
    do {
      FUN_0042488c(local_8);
    } while (*(char *)(local_8 + 0x7c) == '\0');
  }
  *in_FS_OFFSET = uStack_14;
  *(undefined1 *)(local_8 + 0x7f) = 0;
  return;
}


