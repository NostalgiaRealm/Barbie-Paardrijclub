
/* ==== FUN_0043475c @ 0043475c ==== 
 * signature: undefined4 __register FUN_0043475c(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0043475c-004348d3
 */

undefined4 FUN_0043475c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  VARIANTARG *pVVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined3 uVar7;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 unaff_EBX;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puVar9;
  uint local_14;
  byte local_10;
  VARIANTARG *local_c;
  uint local_8;
  
  puVar9 = &stack0xfffffffc;
  iVar8 = *(int *)(param_4 + -0x18);
  if (-1 < iVar8 + -1) {
    do {
      pcStack_28 = (code *)0x434788;
      bVar1 = FUN_00433744(&local_14,5,param_3,param_4);
      uVar7 = (undefined3)((uint)extraout_EDX >> 8);
      if (!bVar1) {
        FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31(uVar7,0xd));
        return 0;
      }
      if (*(uint *)(param_4 + -0x20) <= local_14) {
        FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31(uVar7,2));
        return 0;
      }
      piVar2 = FUN_00444e78(*(int *)(*(int *)(param_4 + -0xc) + 0x34),
                            *(int *)(*(int *)(*(int *)(*(int *)(param_4 + -0xc) + 0x2c) + 4) +
                                    local_14 * 4));
      if (piVar2 == (int *)0x0) {
        FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_00 >> 8),2));
        return 0;
      }
      if ((local_10 & 1) != 0) {
        pcStack_28 = (code *)0x434813;
        bVar1 = FUN_00433744(&local_8,4,extraout_ECX,param_4);
        if (!bVar1) {
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_01 >> 8),0xd));
          return 0;
        }
        pVVar3 = (VARIANTARG *)FUN_00403c8c(0xc,(char *)(DelphiKnownData_004313f8 + 0x550));
        pcStack_28 = thunk_FUN_00402ef4;
        uStack_2c = *in_FS_OFFSET;
        *in_FS_OFFSET = &uStack_2c;
        local_c = pVVar3;
        FUN_00403928((int *)pVVar3,local_8);
        iVar8 = param_4;
        puVar4 = (undefined4 *)FUN_004037c8((int *)pVVar3);
        bVar1 = FUN_00433744(puVar4,local_8,extraout_ECX_00,iVar8);
        if (!bVar1) {
          FUN_00403ca0(local_c,(char *)(DelphiKnownData_004313f8 + 0x550));
          FUN_00434a3c(*(int **)(param_4 + -0xc),CONCAT31((int3)((uint)extraout_EDX_02 >> 8),0xd));
          *in_FS_OFFSET = uStack_2c;
          return 0;
        }
        uVar5 = FUN_00430e9c(*(int *)&local_c->n1);
        (local_c->n1).decVal.Hi32 = uVar5;
        *(undefined4 *)((int)&local_c->n1 + 8) =
             *(undefined4 *)(*(int *)(*(int *)(param_4 + -0xc) + 0x34) + 0xc);
        FUN_00431134(*(int *)(*(int *)(param_4 + -0xc) + 0x28),local_c);
        *in_FS_OFFSET = uStack_2c;
        uVar6 = FUN_00434901(0,uStack_2c,puVar9);
        return uVar6;
      }
      iVar8 = iVar8 + -1;
      param_3 = extraout_ECX;
    } while (iVar8 != 0);
  }
  return CONCAT31((int3)((uint)unaff_EBX >> 8),1);
}


