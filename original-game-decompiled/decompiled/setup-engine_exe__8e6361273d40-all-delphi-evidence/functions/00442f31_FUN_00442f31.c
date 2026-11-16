
/* ==== FUN_00442f31 @ 00442f31 ==== 
 * signature: undefined4 __register FUN_00442f31(void)
 * body: 00442f31-00443031
 */

undefined4 FUN_00442f31(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar4;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uStack_c;
  code *pcStack_8;
  
  piVar1 = (int *)FUN_00444d98(unaff_EBX,*(int *)(unaff_EBX + 0xc) - 1);
  FUN_00441570(piVar1,0,(int *)(unaff_EBP + -0x1c));
  if ((*(undefined4 **)(unaff_EBP + -0x1c) != (undefined4 *)0x0) &&
     (*(char *)(*(int *)(unaff_EBP + -0x18) + 0xc) == '\x19')) {
    *(undefined4 *)(unaff_EBP + -0x20) = **(undefined4 **)(unaff_EBP + -0x1c);
    iVar2 = FUN_00431064(0x430e4c,CONCAT31((int3)((uint)*(int *)(unaff_EBP + -0x18) >> 8),1),
                         extraout_ECX);
    *(int *)(unaff_EBP + -0xc) = iVar2;
    piVar1 = (int *)FUN_00444d98(unaff_EBX,*(int *)(unaff_EBX + 0xc) - 2);
    piVar1 = FUN_00441610(piVar1,1);
    FUN_00431134(*(int *)(unaff_EBP + -0xc),piVar1);
    uVar5 = *(int *)(unaff_EBX + 0xc) - 2;
    iVar2 = (*(int *)(unaff_EBX + 0xc) - unaff_ESI) + -1;
    iVar3 = iVar2 - uVar5;
    uVar4 = extraout_ECX_00;
    if (iVar3 == 0 || iVar2 < (int)uVar5) {
      iVar3 = iVar3 + -1;
      do {
        piVar1 = (int *)FUN_00444d98(unaff_EBX,uVar5);
        piVar1 = FUN_00441610(piVar1,0);
        FUN_00431134(*(int *)(unaff_EBP + -0xc),piVar1);
        uVar5 = uVar5 - 1;
        iVar3 = iVar3 + 1;
        uVar4 = extraout_ECX_01;
      } while (iVar3 != 0);
    }
    iVar2 = FUN_0043c098(*(int *)(unaff_EBP + -4),'\n',uVar4);
    piVar1 = FUN_00432f18(iVar2);
    *(int **)(unaff_EBP + -0x10) = piVar1;
    if (*(int *)(unaff_EBP + -0x10) != 0) {
      FUN_004034d4((int *)(*(int *)(unaff_EBP + -0x10) + 4),
                   *(undefined4 **)(*(int *)(unaff_EBP + -8) + 0x10));
      piVar1 = FUN_00441610(*(int **)(unaff_EBP + -0x10),0);
      FUN_00431134(*(int *)(unaff_EBP + -0xc),piVar1);
    }
    pcStack_8 = thunk_FUN_00402ef4;
    uStack_c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_c;
    uVar6 = 0;
    FUN_0044065c(*(undefined4 *)(unaff_EBP + -4),*(int *)(unaff_EBP + -0x20),
                 *(int *)(*(int *)(unaff_EBP + -8) + 0xc),(int *)0x0,*(int *)(unaff_EBP + -0xc),'\0'
                );
    *in_FS_OFFSET = uVar6;
    uVar6 = FUN_004430b4();
    return uVar6;
  }
  return 0;
}


