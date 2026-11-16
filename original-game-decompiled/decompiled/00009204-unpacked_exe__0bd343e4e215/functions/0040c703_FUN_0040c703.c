
/* ==== FUN_0040c703 @ 0040c703 ==== 
 * signature: undefined __register FUN_0040c703(void)
 * body: 0040c703-0040c707
 */

void FUN_0040c703(void)

{
  LPCSTR lpNewFileName;
  LPCSTR lpExistingFileName;
  undefined4 uVar1;
  DWORD DVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uVar4;
  BOOL BVar5;
  
  FUN_00402f04();
  BVar5 = 0;
  lpNewFileName = FUN_004034b0(DAT_0040ecc0);
  lpExistingFileName = FUN_004034b0(DAT_0040ecc4);
  BVar5 = ImportThunk_00404a7c(lpExistingFileName,lpNewFileName,BVar5);
  if (BVar5 == 0) {
    FUN_0040be08(DAT_0040eae4);
  }
  DAT_0040ee24 = ImportThunk_00404c9c
                           (0,(LPCSTR)(DelphiData_0040cbb0 + 0x24),
                            (LPCSTR)(DelphiData_0040cbb0 + 0x20),0,0,0,0,0,(HWND)0x0,(HMENU)0x0,
                            DAT_0040e014,(LPVOID)0x0);
  DAT_0040ef84 = ImportThunk_00404dc4(DAT_0040ee24,-4,0x40c18c);
  uVar4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffff4;
  piVar3 = (int *)(unaff_EBP + -0x10);
  FUN_00407468(0,(int *)(unaff_EBP + -0x10));
  FUN_0040758c(*(int *)(unaff_EBP + -0x10),(int *)(unaff_EBP + -0x2c));
  *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x2c);
  *(undefined1 *)(unaff_EBP + -0x24) = 0xb;
  *(HWND *)(unaff_EBP + -0x20) = DAT_0040ee24;
  *(undefined1 *)(unaff_EBP + -0x1c) = 0;
  FUN_00407344((int *)(unaff_EBP + -0x30));
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_EBP + -0x30);
  *(undefined1 *)(unaff_EBP + -0x14) = 0xb;
  FUN_00405aa4(DelphiData_0040cbb0 + 0x34,unaff_EBP + -0x28,2,piVar3);
  DAT_0040ee2c = (HANDLE)FUN_0040beb0((int)DAT_0040ecc0,*(undefined4 *)(unaff_EBP + -0x10));
  do {
    uVar1 = FUN_0040c150();
    if ((char)uVar1 != '\0') break;
    DVar2 = ImportThunk_00404d64(1,&DAT_0040ee2c,0,0xffffffff,0xff);
  } while (DVar2 == 1);
  ImportThunk_00404a74(DAT_0040ee2c);
  *in_FS_OFFSET = uVar4;
  ImportThunk_00404cac(DAT_0040ee24);
  return;
}


