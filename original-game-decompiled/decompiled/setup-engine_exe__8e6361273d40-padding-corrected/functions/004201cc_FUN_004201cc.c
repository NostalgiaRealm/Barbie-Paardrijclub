
/* ==== FUN_004201cc @ 004201cc ==== 
 * signature: undefined __register FUN_004201cc(int param_1)
 * body: 004201cc-004202b6;004202be-004202c0
 */

void FUN_004201cc(int param_1)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x106) == '\0') {
    puStack_c = (undefined1 *)0x4201eb;
    local_8 = param_1;
    bVar1 = FUN_0041884c(param_1);
    if (bVar1) {
      pcStack_10 = thunk_FUN_004030e8;
      uStack_14 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_14;
      *(undefined1 *)(local_8 + 0x106) = 1;
      puStack_c = &stack0xfffffffc;
      bVar1 = FUN_0041fd8c(*(int *)(local_8 + 0x100));
      if (bVar1) {
        FUN_0041ff6c(*(int *)(local_8 + 0xfc));
        FUN_0041ff6c(*(int *)(local_8 + 0x100));
      }
      else {
        bVar1 = FUN_0041fd8c(*(int *)(local_8 + 0xfc));
        if (bVar1) {
          FUN_0041ff6c(*(int *)(local_8 + 0x100));
          FUN_0041ff6c(*(int *)(local_8 + 0xfc));
        }
        else {
          FUN_0041ff6c(*(int *)(local_8 + 0x100));
          FUN_0041ff6c(*(int *)(local_8 + 0xfc));
        }
      }
      *in_FS_OFFSET = uStack_14;
      *(undefined1 *)(local_8 + 0x106) = 0;
      return;
    }
  }
  return;
}


