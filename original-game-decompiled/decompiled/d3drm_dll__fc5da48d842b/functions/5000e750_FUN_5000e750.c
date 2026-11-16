
/* ==== FUN_5000e750 @ 5000e750 ==== 
 * signature: uint __cdecl FUN_5000e750(uint * param_1, int param_2, int * param_3, int * param_4, float * param_5)
 * body: 5000e750-5000ebda
 */

uint __cdecl FUN_5000e750(uint *param_1,int param_2,int *param_3,int *param_4,float *param_5)

{
  int **ppiVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int unaff_EBX;
  ushort *puVar10;
  undefined4 *unaff_ESI;
  int iVar11;
  int unaff_EDI;
  int unaff_retaddr;
  int iStack_70;
  undefined4 *puStack_6c;
  int iStack_68;
  uint local_64;
  float fStack_60;
  uint *puStack_5c;
  int iStack_58;
  int local_54;
  int iStack_50;
  uint uStack_4c;
  undefined4 local_40 [14];
  int iStack_8;
  
  local_54 = 0x7149f2ca;
  ppiVar1 = ((int ***)param_3[0xb])[0x7b];
  iVar11 = 0;
  if (*param_1 == 0) {
    return 0;
  }
  iVar5 = FUN_5000fbb0(param_1,(int ***)param_3[0xb],(int)param_3);
  if (iVar5 != 0) {
    return DAT_50051afc;
  }
  FUN_50028420(local_40,param_2 + 0xf0);
  (*(code *)(*ppiVar1)[0x10])(ppiVar1,*(undefined4 *)((int)param_3 + 0x1b6),local_40);
  local_54 = (int)param_1 + 1;
  iStack_50 = param_2 + 1;
  iVar5 = *(int *)(iStack_8 + 0x40);
  puStack_5c = param_1;
  iStack_58 = param_2;
  while( true ) {
    if (iVar5 == 0) {
      if (param_3 != (int *)0x0) {
        *param_3 = iVar11;
      }
      puStack_6c = (undefined4 *)0x0;
      iVar5 = *(int *)(iStack_8 + 0x38);
      if ((param_4 != (int *)0x0) && (iVar11 != 0)) {
        uVar6 = FUN_50010e20((int *)&stack0xffffff8c,iVar11 * 0x34);
        if (uVar6 != 0) {
          return DAT_50051afc;
        }
        iVar7 = 0;
        for (iVar11 = *(int *)(iStack_8 + 0x40); iVar11 != 0; iVar11 = *(int *)(iVar11 + 0x50)) {
          iVar2 = *(int *)(iVar5 + 0x18);
          while (iVar2 != iVar11) {
            iVar5 = *(int *)(iVar5 + 0x1c);
            iVar2 = *(int *)(iVar5 + 0x18);
          }
          iStack_68 = 0;
          for (local_64 = 0; local_64 < *(uint *)(iVar11 + 0x58); local_64 = local_64 + 1) {
            iVar2 = *(int *)(*(int *)(iVar11 + 0x54) + 4 + iStack_68);
            if (*(uint *)(iVar5 + 0x10) < (uint)(iVar2 - *(int *)(iVar5 + 8)) >> 3) {
              do {
                iVar5 = *(int *)(iVar5 + 0x1c);
              } while (*(uint *)(iVar5 + 0x10) < (uint)(iVar2 - *(int *)(iVar5 + 8)) >> 3);
            }
            if (puStack_6c != *(undefined4 **)(iVar5 + 0x14)) {
              uStack_4c = 0;
              unaff_ESI = (undefined4 *)0x0;
              puStack_6c = *(undefined4 **)(iVar5 + 0x14);
            }
            puVar9 = (undefined4 *)
                     (((uint)(iVar2 - *(int *)(iVar5 + 8)) >> 3) + *(int *)(iVar5 + 0xc));
            if (puStack_6c[3] == 0) {
              puVar10 = (ushort *)(puStack_6c[5] + 4 + uStack_4c * 6);
              puVar4 = (undefined4 *)((int)unaff_ESI + (uint)*puVar10);
              while (puVar3 = puVar4, puVar3 <= puVar9) {
                puVar10 = puVar10 + 3;
                uStack_4c = uStack_4c + 1;
                unaff_ESI = puVar3;
                puVar4 = (undefined4 *)((int)puVar3 + (uint)*puVar10);
              }
            }
            else {
              uStack_4c = (uint)puVar9 / (puStack_6c[3] - 2);
            }
            *(undefined4 *)(unaff_EBX + 4 + iVar7 * 0x34) = *puStack_6c;
            *(uint *)(unaff_EBX + 8 + iVar7 * 0x34) = uStack_4c;
            *(undefined4 *)(unaff_EBX + iVar7 * 0x34) =
                 *(undefined4 *)(*(int *)(iVar11 + 0x54) + 8 + iStack_68);
            *(float *)(unaff_EBX + 0xc + iVar7 * 0x34) = (float)(int)param_1;
            *(float *)(unaff_EBX + 0x10 + iVar7 * 0x34) = (float)param_2;
            *(undefined4 *)(unaff_EBX + 0x14 + iVar7 * 0x34) =
                 *(undefined4 *)(*(int *)(iVar11 + 0x54) + 8 + iStack_68);
            iStack_68 = iStack_68 + 0xc;
            iVar7 = iVar7 + 1;
          }
        }
        *param_4 = unaff_EBX;
      }
      for (iVar11 = *(int *)(iStack_8 + 0x40); iVar11 != 0; iVar11 = *(int *)(iVar11 + 0x50)) {
        if (*(int *)(iVar11 + 0x54) != 0) {
          FUN_50010ea0(*(int *)(iVar11 + 0x54));
          *(undefined4 *)(iVar11 + 0x54) = 0;
        }
        *(undefined4 *)(iVar11 + 0x58) = 0;
      }
      if (param_5 != (float *)0x0) {
        *param_5 = fStack_60;
      }
      return 0;
    }
    if (((iStack_70 == 0) && (*(int *)(iVar5 + 0x4c) != 0)) && (*(int *)(iVar5 + 0x44) == 0)) {
      uVar6 = FUN_5000f0c0(iStack_8,1);
      if (uVar6 != 0) {
        return uVar6;
      }
      iStack_70 = 1;
    }
    iVar7 = (*(code *)(*ppiVar1)[0xc])
                      (ppiVar1,*(undefined4 *)(iVar5 + 0x44),*(undefined4 *)(unaff_retaddr + 0x1a6),
                       0,&puStack_5c);
    if ((iVar7 < 0) || (iVar7 = (*(code *)(*ppiVar1)[0xd])(ppiVar1,&stack0xffffff84,0), iVar7 < 0))
    break;
    if (unaff_EDI != 0) {
      iVar11 = iVar11 + unaff_EDI;
      uVar6 = FUN_50010e20((int *)&stack0xffffff88,unaff_EDI * 0xc);
      if (uVar6 != 0) {
        return DAT_50051afc;
      }
      puVar9 = unaff_ESI;
      for (uVar6 = unaff_EDI * 3 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined1 *)puVar9 = 0;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      if (unaff_ESI == (undefined4 *)0x0) {
        return DAT_50051afc;
      }
      iVar7 = (*(code *)(*ppiVar1)[0xd])(ppiVar1,&stack0xffffff84,unaff_ESI);
      if (iVar7 < 0) {
        if (unaff_ESI != (undefined4 *)0x0) {
          FUN_50010ea0((int)unaff_ESI);
        }
        uVar6 = FUN_500134b0(0x8876030d);
        return uVar6;
      }
      if (unaff_EDI != 0) {
        pfVar8 = (float *)(unaff_ESI + 2);
        iVar7 = unaff_EDI;
        do {
          if (*pfVar8 < fStack_60) {
            fStack_60 = *pfVar8;
          }
          pfVar8 = pfVar8 + 3;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      *(undefined4 **)(iVar5 + 0x54) = unaff_ESI;
      *(int *)(iVar5 + 0x58) = unaff_EDI;
    }
    iVar5 = *(int *)(iVar5 + 0x50);
  }
  uVar6 = FUN_500134b0(0x8876030d);
  return uVar6;
}


