
/* ==== FUN_00408ee0 @ 00408ee0 ==== 
 * signature: undefined __register FUN_00408ee0(void)
 * body: 00408ee0-00408eeb
 */

void FUN_00408ee0(void)

{
  LPCSTR pCVar1;
  int iVar2;
  BYTE *pBVar3;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  DWORD DVar4;
  DWORD DVar5;
  DWORD DVar6;
  
  *(undefined4 *)(unaff_EBP + -0x10) = 2;
  FUN_00402f04();
  *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + -1;
  if (*(int *)(unaff_EBP + -0x10) < 1) {
    *(undefined1 *)(unaff_EBP + -5) = 1;
    pCVar1 = FUN_004034b0(*(undefined **)(unaff_EBP + -4));
    ImportThunk_00404a3c(*(HKEY *)(unaff_EBP + -0xc),pCVar1);
  }
  else if (*(int *)(unaff_EBP + -0x18) == 1) {
    FUN_004054d4(*(undefined4 *)(unaff_EBP + -0x10),(int *)(unaff_EBP + -0x24));
    iVar2 = FUN_004032ec(*(int *)(unaff_EBP + -0x24));
    DVar4 = iVar2 + 1;
    pBVar3 = FUN_004034b0(*(undefined **)(unaff_EBP + -0x24));
    DVar5 = *(DWORD *)(unaff_EBP + -0x18);
    DVar6 = 0;
    pCVar1 = FUN_004034b0(*(undefined **)(unaff_EBP + -4));
    ImportThunk_00404a6c(*(HKEY *)(unaff_EBP + -0xc),pCVar1,DVar6,DVar5,pBVar3,DVar4);
  }
  else if (*(int *)(unaff_EBP + -0x18) - 3U < 2) {
    DVar6 = 4;
    pBVar3 = (BYTE *)(unaff_EBP + -0x10);
    DVar5 = *(DWORD *)(unaff_EBP + -0x18);
    DVar4 = 0;
    pCVar1 = FUN_004034b0(*(undefined **)(unaff_EBP + -4));
    ImportThunk_00404a6c(*(HKEY *)(unaff_EBP + -0xc),pCVar1,DVar4,DVar5,pBVar3,DVar6);
  }
  ImportThunk_00404a24(*(HKEY *)(unaff_EBP + -0xc));
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00408fa6;
  uStack00000004 = 0x408f91;
  FUN_00403178((int *)(unaff_EBP + -0x34));
  uStack00000004 = 0x408f9e;
  FUN_00403198((int *)(unaff_EBP + -0x28),2);
  return;
}


