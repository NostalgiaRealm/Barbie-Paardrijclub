
/* ==== thunk_FUN_00403210 @ 004657da ==== 
 * signature: undefined __register thunk_FUN_00403210(void)
 * body: 004657da-004657de
 * thunk to: FUN_00403210
 */

void thunk_FUN_00403210(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  FUN_00403210();
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    FUN_00407430(*(undefined **)(unaff_EBP + -0x10));
  }
  if (*(char *)(unaff_EBP + -0x11) == '\x01') {
    FUN_00407430(DAT_0047ef90);
  }
  if (*(char *)(unaff_EBP + -0x1d) != '\0') {
    FUN_00407430(*(undefined **)(unaff_EBP + -0x18));
  }
  if (*(char *)(unaff_EBP + -0x1f) != '\0') {
    FUN_00407430(*(undefined **)(unaff_EBP + -0x1c));
  }
  FUN_00457fbc(*(int **)(unaff_EBP + -4),'\0',(undefined *)0x0);
  if (*(char *)(DAT_0047ee8c + 0x37) != '\0') {
    Sleep(0x5dc);
  }
  *in_FS_OFFSET = in_stack_00000000;
  FUN_0046585a();
  return;
}


