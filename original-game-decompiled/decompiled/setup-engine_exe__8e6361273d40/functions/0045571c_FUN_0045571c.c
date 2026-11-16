
/* ==== FUN_0045571c @ 0045571c ==== 
 * signature: undefined __register FUN_0045571c(void)
 * body: 0045571c-00455725
 */

void FUN_0045571c(void)

{
  int iVar1;
  DWORD cbData;
  BYTE *lpData;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  FUN_00403210();
  if (*(int *)(unaff_EBP + -0x14) < 0) {
    *(undefined4 *)(unaff_EBP + -0x14) = 0;
  }
  if ((*(int *)(unaff_EBP + -0x14) == 0 & *(byte *)(unaff_EBP + -1)) != 0) {
    *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 1;
  }
  *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + -0x14) + 1;
  if (*(int *)(unaff_EBP + -0x1c) == 1) {
    FUN_004070ec(*(undefined4 *)(unaff_EBP + -0x14),(int *)(unaff_EBP + -0x20));
    iVar1 = FUN_004035f8(*(int *)(unaff_EBP + -0x20));
    cbData = iVar1 + 1;
    lpData = FUN_004037bc(*(undefined **)(unaff_EBP + -0x20));
    RegSetValueExA(*(HKEY *)(unaff_EBP + -8),*(LPCSTR *)(unaff_EBP + -0x24),0,
                   *(DWORD *)(unaff_EBP + -0x1c),lpData,cbData);
  }
  else if (*(int *)(unaff_EBP + -0x1c) - 3U < 2) {
    RegSetValueExA(*(HKEY *)(unaff_EBP + -8),*(LPCSTR *)(unaff_EBP + -0x24),0,
                   *(DWORD *)(unaff_EBP + -0x1c),(BYTE *)(unaff_EBP + -0x14),4);
  }
  RegCloseKey(*(HKEY *)(unaff_EBP + -8));
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_004557d5;
  uStack00000004 = 0x4557bd;
  FUN_00403484((int *)(unaff_EBP + -0x34));
  uStack00000004 = 0x4557c5;
  FUN_00403484((int *)(unaff_EBP + -0x28));
  uStack00000004 = 0x4557cd;
  FUN_00403484((int *)(unaff_EBP + -0x20));
  return;
}


