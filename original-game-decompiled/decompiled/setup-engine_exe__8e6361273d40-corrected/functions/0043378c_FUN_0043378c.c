
/* ==== FUN_0043378c @ 0043378c ==== 
 * signature: undefined __register FUN_0043378c(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0043378c-00433910;00433952-00433cab
 */

void FUN_0043378c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 extraout_EDX_07;
  undefined4 extraout_EDX_08;
  undefined4 extraout_EDX_09;
  undefined4 extraout_EDX_10;
  undefined4 extraout_EDX_11;
  undefined4 extraout_EDX_12;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  int local_18;
  uint local_14;
  uint local_10;
  undefined4 *local_c;
  uint local_8;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  bVar2 = FUN_00433744(&local_8,4,param_3,*(int *)(param_4 + 8));
  iVar8 = extraout_EDX;
  if (bVar2) {
    iVar4 = FUN_004035f8(*(int *)(*(int *)(param_4 + 8) + -8));
    iVar8 = *(int *)(param_4 + 8);
    if ((int)local_8 <= iVar4 - *(int *)(iVar8 + -4)) {
      FUN_00403928((int *)&local_c,local_8);
      iVar8 = *(int *)(param_4 + 8);
      puVar5 = (undefined4 *)FUN_004037c8((int *)&local_c);
      bVar2 = FUN_00433744(puVar5,local_8,extraout_ECX,iVar8);
      if (bVar2) {
        bVar2 = FUN_00433744(&local_18,4,iVar8,*(int *)(param_4 + 8));
        if (bVar2) {
          iVar6 = FUN_00444ac4(*(int *)(param_4 + -4),extraout_EDX_01);
          FUN_004034d4((int *)(iVar6 + 8),local_c);
          uVar7 = FUN_00430e9c(*(int *)(iVar6 + 8));
          *(uint *)(iVar6 + 0x10) = uVar7;
          iVar8 = extraout_ECX_00;
          iVar4 = local_18;
          if (-1 < local_18 + -1) {
            do {
              bVar2 = FUN_00433744(&local_10,4,iVar8,*(int *)(param_4 + 8));
              if ((!bVar2) ||
                 (*(uint *)(*(int *)(*(int *)(*(int *)(param_4 + 8) + -0xc) + 0x2c) + 0xc) <=
                  local_10)) {
                FUN_00434a3c(*(int **)(*(int *)(param_4 + 8) + -0xc),
                             CONCAT31((int3)((uint)extraout_EDX_02 >> 8),10));
                goto LAB_00433c96;
              }
              iVar8 = FUN_00431250(*(int *)(*(int *)(*(int *)(param_4 + 8) + -0xc) + 0x2c),local_10)
              ;
              piVar9 = (int *)FUN_00444a4c(iVar6,iVar8);
              switch(*(undefined1 *)(*piVar9 + 0xc)) {
              default:
                FUN_00434a3c(*(int **)(*(int *)(param_4 + 8) + -0xc),
                             CONCAT31((int3)((uint)extraout_EDX_03 >> 8),2));
                FUN_00432f3c(piVar9);
                goto LAB_00433c96;
              case 1:
              case 2:
              case 0x12:
                iVar8 = *(int *)(param_4 + 8);
                bVar2 = FUN_00433744(piVar9 + 1,1,extraout_ECX_01,iVar8);
                if (!bVar2) {
                  FUN_00434a3c(*(int **)(*(int *)(param_4 + 8) + -0xc),
                               CONCAT31((int3)((uint)extraout_EDX_05 >> 8),10));
                  FUN_00432f3c(piVar9);
                  goto LAB_00433c96;
                }
                break;
              case 3:
              case 4:
                iVar8 = *(int *)(param_4 + 8);
                bVar2 = FUN_00433744(piVar9 + 1,2,extraout_ECX_01,iVar8);
                if (!bVar2) {
                  FUN_00434a3c(*(int **)(*(int *)(param_4 + 8) + -0xc),
                               CONCAT31((int3)((uint)extraout_EDX_06 >> 8),10));
                  FUN_00432f3c(piVar9);
                  goto LAB_00433c96;
                }
                break;
              case 5:
              case 6:
              case 0x15:
                iVar8 = *(int *)(*(int *)(param_4 + 8) + -0xc);
                if (*(int *)(iVar8 + 0x50) <=
                    *(int *)(*(int *)(*(int *)(param_4 + 8) + -0xc) + 0x54) + 3) {
                  FUN_00434a3c(*(int **)(*(int *)(param_4 + 8) + -0xc),
                               CONCAT31((int3)((uint)iVar8 >> 8),10));
                  FUN_00432f3c(piVar9);
                  goto LAB_00433c96;
                }
                piVar9[1] = *(int *)(*(int *)(*(int *)(*(int *)(param_4 + 8) + -0xc) + 0x4c) +
                                    *(int *)(*(int *)(*(int *)(param_4 + 8) + -0xc) + 0x54));
                piVar9 = (int *)(*(int *)(*(int *)(param_4 + 8) + -0xc) + 0x54);
                *piVar9 = *piVar9 + 4;
                iVar8 = extraout_ECX_01;
                break;
              case 7:
                iVar8 = *(int *)(param_4 + 8);
                bVar2 = FUN_00433744(piVar9 + 1,4,extraout_ECX_01,iVar8);
                if (!bVar2) {
                  FUN_00434a3c(*(int **)(*(int *)(param_4 + 8) + -0xc),
                               CONCAT31((int3)((uint)extraout_EDX_07 >> 8),10));
                  FUN_00432f3c(piVar9);
                  goto LAB_00433c96;
                }
                break;
              case 8:
                iVar8 = *(int *)(param_4 + 8);
                bVar2 = FUN_00433744(piVar9 + 1,8,extraout_ECX_01,iVar8);
                if (!bVar2) {
                  FUN_00434a3c(*(int **)(*(int *)(param_4 + 8) + -0xc),
                               CONCAT31((int3)((uint)extraout_EDX_08 >> 8),10));
                  FUN_00432f3c(piVar9);
                  goto LAB_00433c96;
                }
                break;
              case 9:
                iVar8 = *(int *)(param_4 + 8);
                bVar2 = FUN_00433744(piVar9 + 1,10,extraout_ECX_01,iVar8);
                if (!bVar2) {
                  FUN_00434a3c(*(int **)(*(int *)(param_4 + 8) + -0xc),
                               CONCAT31((int3)((uint)extraout_EDX_09 >> 8),10));
                  FUN_00432f3c(piVar9);
                  goto LAB_00433c96;
                }
                break;
              case 10:
              case 0xe:
                bVar2 = FUN_00433744(&local_8,4,extraout_ECX_01,*(int *)(param_4 + 8));
                if (!bVar2) {
                  FUN_00434a3c(*(int **)(*(int *)(param_4 + 8) + -0xc),
                               CONCAT31((int3)((uint)extraout_EDX_11 >> 8),10));
                  FUN_00432f3c(piVar9);
                  goto LAB_00433c96;
                }
                piVar1 = (int *)(*(int *)(*(int *)(param_4 + 8) + -0xc) + 0x54);
                *piVar1 = *piVar1 + 4;
                FUN_00403928(piVar9 + 1,local_8);
                iVar8 = *(int *)(param_4 + 8);
                puVar5 = (undefined4 *)FUN_004037c8(piVar9 + 1);
                bVar2 = FUN_00433744(puVar5,local_8,extraout_ECX_02,iVar8);
                if (!bVar2) {
                  FUN_00434a3c(*(int **)(*(int *)(param_4 + 8) + -0xc),
                               CONCAT31((int3)((uint)extraout_EDX_12 >> 8),10));
                  FUN_00432f3c(piVar9);
                  goto LAB_00433c96;
                }
                break;
              case 0x17:
                iVar8 = *(int *)(param_4 + 8);
                bVar2 = FUN_00433744(piVar9 + 1,*(uint *)(*piVar9 + 0x1c),extraout_ECX_01,iVar8);
                if (!bVar2) {
                  FUN_00434a3c(*(int **)(*(int *)(param_4 + 8) + -0xc),
                               CONCAT31((int3)((uint)extraout_EDX_04 >> 8),10));
                  FUN_00432f3c(piVar9);
                  goto LAB_00433c96;
                }
                break;
              case 0x18:
                iVar8 = *(int *)(param_4 + 8);
                bVar2 = FUN_00433744(piVar9 + 1,8,extraout_ECX_01,iVar8);
                if (!bVar2) {
                  FUN_00434a3c(*(int **)(*(int *)(param_4 + 8) + -0xc),
                               CONCAT31((int3)((uint)extraout_EDX_10 >> 8),10));
                  FUN_00432f3c(piVar9);
                  goto LAB_00433c96;
                }
              }
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          local_14 = FUN_00430e9c(*(int *)(iVar6 + 8));
          iVar8 = *(int *)(*(int *)(*(int *)(*(int *)(param_4 + 8) + -0xc) + 0x1c) + 0xc) + -1;
          if (-1 < iVar8) {
            do {
              bVar2 = *(uint *)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_4 + 8) + -0xc) +
                                                          0x1c) + 4) + iVar8 * 4) + 0xc) == local_14
              ;
              if (((bVar2) &&
                  (FUN_00403708(*(uint **)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_4 + 8)
                                                                              + -0xc) + 0x1c) + 4) +
                                                   iVar8 * 4) + 4),*(uint **)(iVar6 + 8)), bVar2))
                 && (cVar3 = (**(code **)(*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_4 + 8)
                                                                             + -0xc) + 0x1c) + 4) +
                                                  iVar8 * 4) + 8))
                                       (*(undefined4 *)(*(int *)(param_4 + 8) + -0xc),
                                        *(undefined4 *)(iVar6 + 8),iVar6), cVar3 == '\0')) break;
              iVar8 = iVar8 + -1;
            } while (iVar8 != -1);
          }
        }
        else {
          FUN_00434a3c(*(int **)(*(int *)(param_4 + 8) + -0xc),
                       CONCAT31((int3)((uint)extraout_EDX_01 >> 8),10));
        }
      }
      else {
        FUN_00434a3c(*(int **)(*(int *)(param_4 + 8) + -0xc),
                     CONCAT31((int3)((uint)extraout_EDX_00 >> 8),10));
      }
      goto LAB_00433c96;
    }
  }
  FUN_00434a3c(*(int **)(*(int *)(param_4 + 8) + -0xc),CONCAT31((int3)((uint)iVar8 >> 8),10));
LAB_00433c96:
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00433cb3;
  pcStack_2c = (code *)0x433cab;
  FUN_00403484((int *)&local_c);
  return;
}


