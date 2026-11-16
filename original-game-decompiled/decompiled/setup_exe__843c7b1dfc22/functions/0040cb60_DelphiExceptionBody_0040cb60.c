
/* ==== DelphiExceptionBody_0040cb60 @ 0040cb60 ==== 
 * signature: undefined __register DelphiExceptionBody_0040cb60(int param_1)
 * body: 0040cb60-0040ccdc
 * note: Name source: Native SEH table at0040cb54; dispatcher00402cb0
 */

/* Name source: Native SEH table at0040cb54; dispatcher00402cb0 */

void DelphiExceptionBody_0040cb60(int param_1)

{
  DWORD dwErrCode;
  LPCSTR lpPathName;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  code *pcStack00000008;
  int *piVar1;
  
  dwErrCode = *(DWORD *)(param_1 + 0xc);
  ImportThunk_00404744(dwErrCode);
  FUN_0040bf3c(CONCAT31((int3)(dwErrCode >> 8),0x59));
  FUN_00402f08();
  FUN_00403d98(&DAT_0040fd94);
  FUN_00402654();
  DAT_0040e7fc = '\0';
  DAT_0040e7f4 = ImportThunk_0040477c
                           (0,(LPCSTR)(DelphiData_0040cd82 + 0x4e),
                            (LPCSTR)(DelphiData_0040cd82 + 0x3a),0,0,0,0,0,(HWND)0x0,(HMENU)0x0,
                            DAT_0040f014,(LPVOID)0x0);
  DAT_0040fd8c = ImportThunk_004047c4(DAT_0040e7f4,-4,0x40c258);
  piVar1 = (int *)(unaff_EBP + -0x10);
  *(HWND *)(unaff_EBP + -0x38) = DAT_0040e7f4;
  *(undefined1 *)(unaff_EBP + -0x34) = 0;
  FUN_0040b540(DAT_0040fd90,(int *)(unaff_EBP + -0x3c));
  *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x3c);
  *(undefined1 *)(unaff_EBP + -0x2c) = 0xb;
  *(undefined4 *)(unaff_EBP + -0x28) = DAT_00410058;
  *(undefined1 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = DAT_0041005c;
  *(undefined1 *)(unaff_EBP + -0x1c) = 0;
  FUN_0040b2f8((int *)(unaff_EBP + -0x40));
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x40);
  *(undefined1 *)(unaff_EBP + -0x14) = 0xb;
  FUN_004053c8(DelphiData_0040cd82 + 0x5e,unaff_EBP + -0x38,4,piVar1);
  FUN_0040c2ec(DAT_00410068,*(undefined4 *)(unaff_EBP + -0x10),&DAT_0040e7f0);
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0040cce7;
  if (DAT_0040e7fc != '\0') {
    FUN_00403d98(&DAT_0040fd94);
    FUN_00402654();
  }
  if (DAT_00410068 != (undefined *)0x0) {
    FUN_0040bef0(DAT_00410068,0xc);
  }
  if (DAT_00410064 != (undefined *)0x0) {
    lpPathName = FUN_0040341c(DAT_00410064);
    ImportThunk_00404734(lpPathName);
  }
  if (DAT_0040e7f4 != (HWND)0x0) {
    ImportThunk_00404784(DAT_0040e7f4);
  }
  if (DAT_0040fd84 != (VARIANTARG *)0x0) {
    FUN_00403584(DAT_0040fd84,(char *)(DelphiData_0040b97f + 0xd),DAT_0040fd88);
    FUN_004025ac((int)DAT_0040fd84);
    DAT_0040fd84 = (VARIANTARG *)0x0;
  }
  return;
}


