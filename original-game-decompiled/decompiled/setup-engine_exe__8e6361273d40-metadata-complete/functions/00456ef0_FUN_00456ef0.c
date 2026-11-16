
/* ==== FUN_00456ef0 @ 00456ef0 ==== 
 * signature: undefined __register FUN_00456ef0(void)
 * body: 00456ef0-00456f41
 */

void FUN_00456ef0(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00456f49;
  if (*(int *)(unaff_EBP + -0x24) != 0) {
    iVar1 = *(int *)(unaff_EBP + 0xc) + -1;
    if (-1 < iVar1) {
      do {
        *(undefined4 *)(unaff_EBP + -0x28) =
             *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x1c + iVar1 * 0x20);
        if (*(int *)(unaff_EBP + -0x28) != 0) {
          FreeSid(*(PSID *)(unaff_EBP + -0x28));
        }
        iVar1 = iVar1 + -1;
      } while (iVar1 != -1);
    }
    FUN_00402668(*(int *)(unaff_EBP + -0x24));
  }
  LocalFree(*(HLOCAL *)(unaff_EBP + -0x18));
  return;
}


