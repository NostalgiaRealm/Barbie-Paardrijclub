
/* ==== FUN_566627b0 @ 566627b0 ==== 
 * signature: LSTATUS __cdecl FUN_566627b0(char * param_1, undefined4 * param_2, int param_3)
 * body: 566627b0-5666292b
 */

LSTATUS __cdecl FUN_566627b0(char *param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  LSTATUS LVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  char *pcVar13;
  bool bVar14;
  byte *local_4;
  
  bVar3 = false;
  local_4 = (byte *)0x0;
  *param_2 = 0;
  LVar4 = FUN_56662280((int *)&local_4,param_3);
  if (LVar4 == 0) {
    iVar9 = 0;
    if (param_1 == (char *)0x0) {
      iVar9 = 0;
      iVar5 = 0;
      if (0 < *(int *)(local_4 + 0x100)) {
        do {
          pbVar12 = (byte *)(*(int *)(local_4 + 0x108) + iVar9);
          pbVar10 = local_4;
          do {
            bVar2 = *pbVar10;
            bVar14 = bVar2 < *pbVar12;
            if (bVar2 != *pbVar12) {
LAB_56662891:
              iVar6 = (1 - (uint)bVar14) - (uint)(bVar14 != 0);
              goto LAB_56662896;
            }
            if (bVar2 == 0) break;
            bVar2 = pbVar10[1];
            bVar14 = bVar2 < pbVar12[1];
            if (bVar2 != pbVar12[1]) goto LAB_56662891;
            pbVar10 = pbVar10 + 2;
            pbVar12 = pbVar12 + 2;
          } while (bVar2 != 0);
          iVar6 = 0;
LAB_56662896:
          if (iVar6 == 0) {
            pcVar11 = (char *)(*(int *)(local_4 + 0x108) + 0x100 + iVar5 * 0x410);
            goto LAB_566628c9;
          }
          iVar9 = iVar9 + 0x410;
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(local_4 + 0x100));
      }
    }
    else {
      bVar14 = *(int *)(local_4 + 0x100) == 0;
      if (0 < *(int *)(local_4 + 0x100)) {
        iVar5 = 0;
LAB_566627fd:
        iVar6 = 0x10;
        pcVar11 = (char *)(*(int *)(local_4 + 0x108) + 0x400 + iVar5);
        pcVar13 = param_1;
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          bVar14 = *pcVar11 == *pcVar13;
          pcVar11 = pcVar11 + 1;
          pcVar13 = pcVar13 + 1;
        } while (bVar14);
        if (!bVar14) goto code_r0x5666281b;
        pcVar11 = (char *)(*(int *)(local_4 + 0x108) + 0x100 + iVar9 * 0x410);
LAB_566628c9:
        uVar7 = 0xffffffff;
        do {
          pcVar13 = pcVar11;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar13 = pcVar11 + 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar13;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar11 = pcVar13 + -uVar7;
        pcVar13 = (char *)&DAT_56686378;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar13 = pcVar13 + 4;
        }
        bVar3 = true;
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar13 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar13 = pcVar13 + 1;
        }
      }
    }
LAB_566628f0:
    FUN_5666d3a0(*(int *)(local_4 + 0x108));
    FUN_5666d3a0((int)local_4);
    if (!bVar3) {
      return -0x7fffbffe;
    }
    LVar4 = 0;
    *param_2 = &DAT_56686378;
  }
  return LVar4;
code_r0x5666281b:
  iVar5 = iVar5 + 0x410;
  iVar9 = iVar9 + 1;
  bVar14 = *(int *)(local_4 + 0x100) == iVar9;
  if (*(int *)(local_4 + 0x100) <= iVar9) goto LAB_566628f0;
  goto LAB_566627fd;
}


