
/* ==== FUN_00462be6 @ 00462be6 ==== 
 * signature: undefined __register FUN_00462be6(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00462be6-0046300c
 */

void FUN_00462be6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  LPCSTR pCVar2;
  DWORD DVar3;
  LPCSTR lpExistingFileName;
  BOOL BVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if (*(int *)(*(int *)(unaff_EBP + -0x150) + 8) != 0) {
    UnrecoveredInstallerHelper(*(undefined **)(unaff_EBP + -0x178),(int *)(unaff_EBP + -0x180));
    param_3 = extraout_ECX;
    if (*(char *)(unaff_EBP + -0x182) != '\0') {
      pCVar2 = FUN_004037bc(*(undefined **)(unaff_EBP + -0x180));
      RemoveFontResourceA(pCVar2);
      param_3 = extraout_ECX_00;
    }
  }
  if ((*(char *)(unaff_EBP + -0x181) != '\0') &&
     (*(char *)(*(int *)(unaff_EBP + -0x150) + 0x4e) != '\x01')) {
    FUN_00403518((int *)(unaff_EBP + -0x16c),DAT_0047ec5c);
    bVar1 = FUN_00407430(*(undefined **)(unaff_EBP + -0x178));
    param_3 = extraout_ECX_01;
    if (!bVar1) {
      DVar3 = GetLastError();
      if (((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4a) & 4) == 0) ||
         ((DVar3 != 5 && (DVar3 != 0x20)))) {
        FUN_00454cec(0x463284);
        param_3 = extraout_ECX_03;
      }
      else {
        FUN_00403518((int *)(unaff_EBP + -0x16c),DAT_0047ec64);
        DAT_0047f149 = 1;
        FUN_00454f04(*(undefined **)(unaff_EBP + -0x17c),*(undefined **)(unaff_EBP + -0x178));
        *(undefined1 *)(unaff_EBP + -0x186) = 1;
        param_3 = extraout_ECX_02;
      }
    }
  }
  if ((*(char *)(unaff_EBP + -0x186) == '\0') &&
     ((*(char *)(*(int *)(unaff_EBP + -0x150) + 0x4e) == '\x01' & *(byte *)(unaff_EBP + -0x182)) ==
      0)) {
    FUN_00403518((int *)(unaff_EBP + -0x16c),DAT_0047ec58);
    pCVar2 = FUN_004037bc(*(undefined **)(unaff_EBP + -0x178));
    lpExistingFileName = FUN_004037bc(*(undefined **)(unaff_EBP + -0x17c));
    BVar4 = MoveFileA(lpExistingFileName,pCVar2);
    if (BVar4 == 0) {
      FUN_00454cec(0x463298);
    }
    *(undefined1 *)(unaff_EBP + -0x184) = 0;
    FUN_00403484((int *)(unaff_EBP + -0x17c));
    if (*(char *)(unaff_EBP + -0x185) != '\0') {
      FUN_00462184(*(undefined4 *)(*(int *)(unaff_EBP + -0x150) + 0x38),
                   *(undefined **)(unaff_EBP + -0x178),extraout_ECX_05,unaff_EBP);
    }
    if ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4a) & 8) != 0) {
      (**(code **)(*DAT_0047f160 + 0x2c))(DAT_0047f160,*(undefined4 *)(unaff_EBP + -0x178));
    }
    FUN_00460cc0(*(undefined **)(unaff_EBP + -0x178),*(uint *)(*(int *)(unaff_EBP + -0x150) + 0x3c))
    ;
  }
  else {
    if (*(char *)(*(int *)(unaff_EBP + -0x150) + 0x4e) == '\x01') {
      FUN_00403518((int *)(*(int *)(unaff_EBP + 0x10) + -0x10),*(int *)(unaff_EBP + -0x17c));
      param_3 = extraout_ECX_04;
    }
    *(undefined1 *)(unaff_EBP + -0x184) = 0;
    if (*(char *)(unaff_EBP + -0x185) != '\0') {
      FUN_00462184(*(undefined4 *)(*(int *)(unaff_EBP + -0x150) + 0x38),
                   *(undefined **)(unaff_EBP + -0x17c),param_3,unaff_EBP);
    }
    FUN_00460cc0(*(undefined **)(unaff_EBP + -0x17c),*(uint *)(*(int *)(unaff_EBP + -0x150) + 0x3c))
    ;
  }
  if (*(int *)(*(int *)(unaff_EBP + -0x150) + 8) != 0) {
    FUN_00462000(*(undefined **)(unaff_EBP + -0x180),
                 *(undefined **)(*(int *)(unaff_EBP + -0x150) + 8),*(byte *)(unaff_EBP + -0x186) ^ 1
                );
    *(uint *)(unaff_EBP + -0x1a4) = *(uint *)(unaff_EBP + -0x1a4) | 4;
  }
  FUN_00403484((int *)(unaff_EBP + -0x16c));
  if (*(char *)(*(int *)(unaff_EBP + -0x150) + 0x4e) == '\x01') {
    if (*(int *)(*(int *)(unaff_EBP + 0x10) + -0x10) == 0) {
      *(undefined1 *)(*(int *)(unaff_EBP + 0x10) + -0x11) = 1;
    }
    else {
      *(undefined1 *)(*(int *)(unaff_EBP + 0x10) + -0x11) = 2;
    }
  }
  else if (((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4a) & 2) == 0) &&
          ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4a) & 0x40) == 0)) {
    *(undefined4 *)(unaff_EBP + -0x318) = *(undefined4 *)(unaff_EBP + -0x178);
    *(undefined4 *)(unaff_EBP + -0x314) = *(undefined4 *)(unaff_EBP + -0x17c);
    *(undefined4 *)(unaff_EBP + -0x310) = *(undefined4 *)(*(int *)(unaff_EBP + -0x150) + 8);
    *(undefined4 *)(unaff_EBP + -0x30c) = *(undefined4 *)(unaff_EBP + -0x180);
    FUN_00457b44(*(int *)(*(int *)(unaff_EBP + 0x10) + -4),0x82,(int *)(unaff_EBP + -0x318),
                 *(int *)(unaff_EBP + -0x1a4),3);
  }
  if (((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4a) & 0x10) != 0) ||
     ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4a) & 0x20) != 0)) {
    uVar5 = FUN_0042ceec(*(LPCSTR *)(unaff_EBP + -0x178));
    if ((char)uVar5 != '\0') {
      FUN_00403484((int *)(unaff_EBP + -0x16c));
      piVar6 = FUN_00403c8c(8,(char *)(DelphiKnownData_00460d82 + 2));
      FUN_004034d4(piVar6,*(undefined4 **)(unaff_EBP + -0x178));
      *(bool *)(piVar6 + 1) = (*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4a) & 0x20) != 0;
      *(bool *)((int)piVar6 + 5) = (*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4b) & 0x40) != 0;
      FUN_0040b8b8(*(int **)(*(int *)(unaff_EBP + 0x10) + -0xc),piVar6);
    }
  }
  if ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4a) & 0x40) != 0) {
    FUN_00403484((int *)(unaff_EBP + -0x16c));
    FUN_004555a0(*(undefined **)(unaff_EBP + -0x178),*(undefined1 *)(unaff_EBP + -0x182));
    if ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4a) & 2) == 0) {
      *(uint *)(unaff_EBP + -0x1a4) = *(uint *)(unaff_EBP + -0x1a4) | 8;
      *(undefined4 *)(unaff_EBP + -0x318) = *(undefined4 *)(unaff_EBP + -0x178);
      *(undefined4 *)(unaff_EBP + -0x314) = *(undefined4 *)(unaff_EBP + -0x17c);
      *(undefined4 *)(unaff_EBP + -0x310) = *(undefined4 *)(*(int *)(unaff_EBP + -0x150) + 8);
      *(undefined4 *)(unaff_EBP + -0x30c) = *(undefined4 *)(unaff_EBP + -0x180);
      FUN_00457b44(*(int *)(*(int *)(unaff_EBP + 0x10) + -4),0x82,(int *)(unaff_EBP + -0x318),
                   *(int *)(unaff_EBP + -0x1a4),3);
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x31c) = *(undefined4 *)(unaff_EBP + -0x178);
      FUN_00457b44(*(int *)(*(int *)(unaff_EBP + 0x10) + -4),0x8a,(int *)(unaff_EBP + -0x31c),0,0);
    }
  }
  if (*(int *)(unaff_EBP + -0x17c) == 0) {
    FUN_004622bc(*(undefined **)(unaff_EBP + -0x178),
                 (int)*(short *)(*(int *)(unaff_EBP + -0x150) + 0x48));
  }
  else {
    FUN_004622bc(*(undefined **)(unaff_EBP + -0x17c),
                 (int)*(short *)(*(int *)(unaff_EBP + -0x150) + 0x48));
  }
  FUN_00403484((int *)(unaff_EBP + -0x18c));
  *in_FS_OFFSET = in_stack_00000000;
  FUN_00463042();
  return;
}


