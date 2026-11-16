
/* ==== FUN_0040bae8 @ 0040bae8 ==== 
 * signature: undefined __register FUN_0040bae8(byte * param_1, int param_2, int param_3)
 * body: 0040bae8-0040bbc7
 */

void FUN_0040bae8(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 uStack_5f;
  code *pcStack_5b;
  int iStack_57;
  int iStack_53;
  int iStack_4f;
  
  bVar1 = (byte)param_1;
  *param_1 = *param_1 & bVar1;
  *param_1 = *param_1 + bVar1;
  *param_1 = *param_1 + bVar1;
  *(char *)(unaff_EBP + 0x4f) = *(char *)(unaff_EBP + 0x4f) + (char)param_2;
  iStack_53 = unaff_EDI + 1;
  iStack_4f = unaff_ESI + -4;
  *(char *)(unaff_EBP + -0x73) = *(char *)(unaff_EBP + -0x73) + (char)param_2;
  uVar2 = in((short)param_2);
  iStack_57 = 0x40bb34;
  FUN_00403708(unaff_EBP + -6,0x40b4e8);
  pcStack_5b = thunk_FUN_00402ddc;
  uStack_5f = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5f;
  DAT_0040ecbc = 0xffffffff;
  DAT_0040ecb8 = 0;
  DAT_0040ecb9 = 0;
  iStack_57 = unaff_EBP + 2;
  InitCommonControls();
  FUN_0040320c((int *)(unaff_EBP + -6),CONCAT31((int3)((uint)param_1 >> 8),uVar2));
  FUN_0040320c((int *)(unaff_EBP + -2),param_2);
  uVar3 = *(undefined4 *)(unaff_EBP + 10);
  DAT_0040ecb4 = (HWND)FUN_0040b130(DAT_0040e014,
                                    *(LPCSTR *)(&DAT_0040d240 + (param_3 - 2U & 0xff) * 4),0,
                                    (WCHAR)uVar3,*(undefined **)(unaff_EBP + 0xe),unaff_EBP + -6,
                                    FUN_0040b5c8);
  ShowWindow(DAT_0040ecb4,5);
  *in_FS_OFFSET = uVar3;
  FUN_004037c0(unaff_EBP + -6,0x40b4e8);
  return;
}


