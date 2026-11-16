
/* ==== thunk_FUN_0046c15c @ 0046c1d8 ==== 
 * signature: undefined __register thunk_FUN_0046c15c(void)
 * body: 0046c1d8-0046c1d9
 * thunk to: FUN_0046c15c
 */

void thunk_FUN_0046c15c(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  *(undefined1 *)(*(int *)(*(int *)(unaff_EBP + 8) + -4) + 0x1ae) = 0;
  TForm_set_Enabled((int *)DAT_0047ee8c[0x6b],'\x01');
  TForm_set_Enabled(DAT_0047ee8c,'\x01');
  if (*(char *)(*(int *)(*(int *)(unaff_EBP + 8) + -4) + 0x1af) != '\0') {
    *(undefined1 *)(*(int *)(*(int *)(unaff_EBP + 8) + -4) + 0x1af) = 0;
    FUN_0046c9ec(*(int *)(*(int *)(unaff_EBP + 8) + -4));
  }
  if (*(char *)(unaff_EBP + -1) != '\0') {
    FUN_0045622c((int *)(unaff_EBP + -0x14));
    uVar1 = FUN_0045645c((int *)(unaff_EBP + -0xc),(int *)(unaff_EBP + -0x14));
    if ((char)uVar1 == '\0') {
      DAT_0047f149 = 1;
    }
  }
  return;
}


