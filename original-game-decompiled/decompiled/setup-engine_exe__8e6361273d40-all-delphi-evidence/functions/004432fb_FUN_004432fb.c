
/* ==== FUN_004432fb @ 004432fb ==== 
 * signature: undefined4 __register FUN_004432fb(void)
 * body: 004432fb-00443423
 */

undefined4 FUN_004432fb(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint extraout_ECX;
  undefined4 extraout_ECX_00;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uStack_c;
  code *pcStack_8;
  
  piVar2 = (int *)FUN_00444d98(unaff_EBX,unaff_EDI - 1);
  FUN_00441570(piVar2,0,(int *)(unaff_EBP + -0x18));
  if ((*(undefined4 **)(unaff_EBP + -0x18) != (undefined4 *)0x0) &&
     (*(char *)(*(int *)(unaff_EBP + -0x14) + 0xc) == '\x19')) {
    *(undefined4 *)(unaff_EBP + -0x20) = **(undefined4 **)(unaff_EBP + -0x18);
    piVar2 = (int *)FUN_00444d98(unaff_EBX,*(int *)(unaff_EBX + 0xc) - 2);
    FUN_00441570(piVar2,0,(int *)(unaff_EBP + -0x18));
    if ((*(int *)(unaff_EBP + -0x18) != 0) &&
       ((cVar1 = *(char *)(*(int *)(unaff_EBP + -0x14) + 0xc), cVar1 == '\x05' || (cVar1 == '\x15'))
       )) {
      iVar3 = FUN_0043c098(*(int *)(unaff_EBP + -4),'\b',extraout_ECX);
      piVar2 = FUN_00432f18(iVar3);
      *(int **)(unaff_EBP + -0x1c) = piVar2;
      if (*(int *)(unaff_EBP + -0x1c) != 0) {
        FUN_00441408(*(int *)(unaff_EBP + -4),**(int **)(unaff_EBP + -0x18),
                     (undefined4 *)(unaff_EBP + -0x28));
        iVar3 = *(int *)(unaff_EBP + -0x1c);
        *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(unaff_EBP + -0x28);
        uVar6 = *(undefined4 *)(unaff_EBP + -0x24);
        *(undefined4 *)(iVar3 + 8) = uVar6;
        iVar3 = FUN_00431064(0x430e4c,CONCAT31((int3)((uint)uVar6 >> 8),1),extraout_ECX_00);
        *(int *)(unaff_EBP + -0xc) = iVar3;
        piVar2 = FUN_00441610(*(int **)(unaff_EBP + -0x1c),0);
        FUN_00431134(*(int *)(unaff_EBP + -0xc),piVar2);
        uVar5 = *(int *)(unaff_EBX + 0xc) - 2;
        iVar3 = (*(int *)(unaff_EBX + 0xc) - unaff_ESI) + -1;
        iVar4 = iVar3 - uVar5;
        if (iVar4 == 0 || iVar3 < (int)uVar5) {
          iVar4 = iVar4 + -1;
          do {
            piVar2 = (int *)FUN_00444d98(unaff_EBX,uVar5);
            piVar2 = FUN_00441610(piVar2,0);
            FUN_00431134(*(int *)(unaff_EBP + -0xc),piVar2);
            uVar5 = uVar5 - 1;
            iVar4 = iVar4 + 1;
          } while (iVar4 != 0);
        }
        pcStack_8 = thunk_FUN_00402ef4;
        uStack_c = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_c;
        uVar6 = 0;
        FUN_0044065c(*(undefined4 *)(unaff_EBP + -4),*(int *)(unaff_EBP + -0x20),
                     *(int *)(*(int *)(unaff_EBP + -8) + 0xc),(int *)0x0,*(int *)(unaff_EBP + -0xc),
                     '\0');
        *in_FS_OFFSET = uVar6;
        uVar6 = FUN_004434a6();
        return uVar6;
      }
    }
  }
  return 0;
}


