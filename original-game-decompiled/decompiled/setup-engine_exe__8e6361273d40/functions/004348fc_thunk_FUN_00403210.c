
/* ==== thunk_FUN_00403210 @ 004348fc ==== 
 * signature: undefined __register thunk_FUN_00403210(void)
 * body: 004348fc-00434900
 * thunk to: FUN_00403210
 */

undefined4 thunk_FUN_00403210(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined3 uVar6;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *in_FS_OFFSET;
  int iVar7;
  undefined4 uStack_c;
  code *pcStack_8;
  int iVar8;
  
  FUN_00403210();
  uVar5 = extraout_ECX_01;
  while( true ) {
    unaff_ESI = unaff_ESI + -1;
    if (unaff_ESI == 0) {
      return unaff_EBX;
    }
    pcStack_8 = (code *)0x434788;
    bVar1 = FUN_00433744((undefined4 *)(unaff_EBP + -0x10),5,uVar5,*(int *)(unaff_EBP + 8));
    uVar6 = (undefined3)((uint)extraout_EDX >> 8);
    if (!bVar1) {
      FUN_00434a3c(*(int **)(*(int *)(unaff_EBP + 8) + -0xc),CONCAT31(uVar6,0xd));
      return 0;
    }
    if (*(uint *)(*(int *)(unaff_EBP + 8) + -0x20) <= *(uint *)(unaff_EBP + -0x10)) {
      FUN_00434a3c(*(int **)(*(int *)(unaff_EBP + 8) + -0xc),CONCAT31(uVar6,2));
      return 0;
    }
    piVar2 = FUN_00444e78(*(int *)(*(int *)(*(int *)(unaff_EBP + 8) + -0xc) + 0x34),
                          *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(unaff_EBP + 8) + -0xc) + 0x2c
                                                    ) + 4) + *(int *)(unaff_EBP + -0x10) * 4));
    if (piVar2 == (int *)0x0) break;
    uVar5 = extraout_ECX;
    if ((*(byte *)(unaff_EBP + -0xc) & 1) != 0) {
      pcStack_8 = (code *)0x434813;
      bVar1 = FUN_00433744((undefined4 *)(unaff_EBP + -4),4,extraout_ECX,*(int *)(unaff_EBP + 8));
      if (bVar1) {
        puVar3 = FUN_00403c8c(0xc,(char *)(DelphiKnownData_004313f8 + 0x550));
        *(undefined4 **)(unaff_EBP + -8) = puVar3;
        pcStack_8 = thunk_FUN_00402ef4;
        uStack_c = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_c;
        piVar2 = *(int **)(unaff_EBP + -8);
        iVar8 = unaff_EBP;
        FUN_00403928(piVar2,*(uint *)(unaff_EBP + -4));
        iVar7 = *(int *)(unaff_EBP + 8);
        puVar3 = (undefined4 *)FUN_004037c8(piVar2);
        bVar1 = FUN_00433744(puVar3,*(uint *)(unaff_EBP + -4),extraout_ECX_00,iVar7);
        if (bVar1) {
          uVar4 = FUN_00430e9c(**(int **)(unaff_EBP + -8));
          *(uint *)(*(int *)(unaff_EBP + -8) + 4) = uVar4;
          *(undefined4 *)(*(int *)(unaff_EBP + -8) + 8) =
               *(undefined4 *)(*(int *)(*(int *)(*(int *)(unaff_EBP + 8) + -0xc) + 0x34) + 0xc);
          FUN_00431134(*(int *)(*(int *)(*(int *)(unaff_EBP + 8) + -0xc) + 0x28),
                       *(undefined4 *)(unaff_EBP + -8));
          *in_FS_OFFSET = uStack_c;
          uVar5 = FUN_00434901(0,uStack_c,iVar8);
          return uVar5;
        }
        FUN_00403ca0(*(VARIANTARG **)(unaff_EBP + -8),(char *)(DelphiKnownData_004313f8 + 0x550));
        FUN_00434a3c(*(int **)(*(int *)(unaff_EBP + 8) + -0xc),
                     CONCAT31((int3)((uint)extraout_EDX_02 >> 8),0xd));
        *in_FS_OFFSET = uStack_c;
      }
      else {
        FUN_00434a3c(*(int **)(*(int *)(unaff_EBP + 8) + -0xc),
                     CONCAT31((int3)((uint)extraout_EDX_01 >> 8),0xd));
      }
      return 0;
    }
  }
  FUN_00434a3c(*(int **)(*(int *)(unaff_EBP + 8) + -0xc),
               CONCAT31((int3)((uint)extraout_EDX_00 >> 8),2));
  return 0;
}


