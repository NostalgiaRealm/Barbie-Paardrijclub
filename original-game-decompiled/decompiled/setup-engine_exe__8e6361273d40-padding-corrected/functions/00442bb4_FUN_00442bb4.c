
/* ==== FUN_00442bb4 @ 00442bb4 ==== 
 * signature: undefined4 __register FUN_00442bb4(void)
 * body: 00442bb4-00442c90
 */

undefined4 FUN_00442bb4(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined3 uVar4;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uStack_c;
  code *pcStack_8;
  
  piVar1 = (int *)FUN_00444d98(unaff_EBX,*(int *)(unaff_EBX + 0xc) - 1);
  FUN_00441570(piVar1,0,(int *)(unaff_EBP + -0x18));
  if ((*(undefined4 **)(unaff_EBP + -0x18) != (undefined4 *)0x0) &&
     (*(char *)(*(int *)(unaff_EBP + -0x14) + 0xc) == '\x19')) {
    *(undefined4 *)(unaff_EBP + -0x1c) = **(undefined4 **)(unaff_EBP + -0x18);
    uVar4 = (undefined3)((uint)*(int *)(unaff_EBP + -0x14) >> 8);
    if (*(int *)(unaff_EBP + -0x1c) != 0) {
      iVar2 = FUN_00431064(0x430e4c,CONCAT31(uVar4,1),extraout_ECX);
      *(int *)(unaff_EBP + -0xc) = iVar2;
      piVar1 = (int *)FUN_00444d98(unaff_EBX,(*(int *)(unaff_EBX + 0xc) - unaff_ESI) - 2);
      piVar1 = FUN_00441610(piVar1,0);
      FUN_00431134(*(int *)(unaff_EBP + -0xc),piVar1);
      uVar5 = *(int *)(unaff_EBX + 0xc) - 2;
      iVar2 = (*(int *)(unaff_EBX + 0xc) - unaff_ESI) + -1;
      iVar3 = iVar2 - uVar5;
      if (iVar3 == 0 || iVar2 < (int)uVar5) {
        iVar3 = iVar3 + -1;
        do {
          piVar1 = (int *)FUN_00444d98(unaff_EBX,uVar5);
          piVar1 = FUN_00441610(piVar1,0);
          FUN_00431134(*(int *)(unaff_EBP + -0xc),piVar1);
          uVar5 = uVar5 - 1;
          iVar3 = iVar3 + 1;
        } while (iVar3 != 0);
      }
      pcStack_8 = thunk_FUN_00402ef4;
      uStack_c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_c;
      uVar6 = 0;
      FUN_0044065c(*(undefined4 *)(unaff_EBP + -4),*(int *)(unaff_EBP + -0x1c),
                   *(int *)(*(int *)(unaff_EBP + -8) + 0xc),(int *)0x0,*(int *)(unaff_EBP + -0xc),
                   '\0');
      *in_FS_OFFSET = uVar6;
      uVar6 = FUN_00442d13();
      return uVar6;
    }
    FUN_00434a3c(*(int **)(unaff_EBP + -4),CONCAT31(uVar4,0x11));
  }
  return 0;
}


