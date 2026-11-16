
/* ==== FUN_004559e4 @ 004559e4 ==== 
 * signature: undefined __register FUN_004559e4(void)
 * body: 004559e4-004559ef
 */

void FUN_004559e4(void)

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
  FUN_00403210();
  *(int *)(unaff_EBP + -0x10) = *(int *)(unaff_EBP + -0x10) + -1;
  if (*(int *)(unaff_EBP + -0x10) < 1) {
    *(undefined1 *)(unaff_EBP + -5) = 1;
    pCVar1 = FUN_004037bc(*(undefined **)(unaff_EBP + -4));
    RegDeleteValueA(*(HKEY *)(unaff_EBP + -0xc),pCVar1);
  }
  else if (*(int *)(unaff_EBP + -0x18) == 1) {
    FUN_004070ec(*(undefined4 *)(unaff_EBP + -0x10),(int *)(unaff_EBP + -0x24));
    iVar2 = FUN_004035f8(*(int *)(unaff_EBP + -0x24));
    DVar4 = iVar2 + 1;
    pBVar3 = FUN_004037bc(*(undefined **)(unaff_EBP + -0x24));
    DVar5 = *(DWORD *)(unaff_EBP + -0x18);
    DVar6 = 0;
    pCVar1 = FUN_004037bc(*(undefined **)(unaff_EBP + -4));
    RegSetValueExA(*(HKEY *)(unaff_EBP + -0xc),pCVar1,DVar6,DVar5,pBVar3,DVar4);
  }
  else if (*(int *)(unaff_EBP + -0x18) - 3U < 2) {
    DVar6 = 4;
    pBVar3 = (BYTE *)(unaff_EBP + -0x10);
    DVar5 = *(DWORD *)(unaff_EBP + -0x18);
    DVar4 = 0;
    pCVar1 = FUN_004037bc(*(undefined **)(unaff_EBP + -4));
    RegSetValueExA(*(HKEY *)(unaff_EBP + -0xc),pCVar1,DVar4,DVar5,pBVar3,DVar6);
  }
  RegCloseKey(*(HKEY *)(unaff_EBP + -0xc));
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00455aaa;
  uStack00000004 = 0x455a95;
  FUN_00403484((int *)(unaff_EBP + -0x34));
  uStack00000004 = 0x455aa2;
  FUN_004034a4((int *)(unaff_EBP + -0x28),2);
  return;
}


