
/* ==== FUN_baacefb0 @ baacefb0 ==== 
 * signature: char * __stdcall FUN_baacefb0(int param_1, int param_2, int param_3, int param_4, short * param_5, short param_6)
 * body: baacefb0-baacf11b
 */

char * FUN_baacefb0(int param_1,int param_2,int param_3,int param_4,short *param_5,short param_6)

{
  short *psVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_c;
  
  psVar1 = param_5;
  psVar2 = param_5 + 1;
  *param_5 = param_6;
  param_5 = psVar2;
  if (0 < param_4) {
    local_c = param_4;
    do {
      iVar7 = 0;
      if (0 < param_3) {
        do {
          psVar2 = (short *)(param_1 + iVar7 * 2);
          if (*(short *)(param_1 + iVar7 * 2) == param_6) {
            iVar4 = 0;
            iVar5 = iVar7;
            for (; (iVar5 < param_3 && (*psVar2 == param_6)); psVar2 = psVar2 + 1) {
              iVar5 = iVar4 + 1 + iVar7;
              iVar4 = iVar4 + 1;
            }
            iVar5 = iVar4;
            if (0x80 < iVar4) {
              uVar6 = iVar4 - 1U >> 7;
              psVar2 = param_5;
              for (uVar3 = iVar4 - 1U >> 9; uVar3 != 0; uVar3 = uVar3 - 1) {
                psVar2[0] = -0x7f80;
                psVar2[1] = -0x7f80;
                psVar2 = psVar2 + 2;
              }
              for (uVar3 = uVar6 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
                *(undefined1 *)psVar2 = 0x80;
                psVar2 = (short *)((int)psVar2 + 1);
              }
              param_5 = (short *)((int)param_5 + uVar6);
              iVar5 = iVar4 + uVar6 * -0x80;
            }
            *(char *)param_5 = -(char)iVar5;
          }
          else {
            iVar4 = 0;
            iVar5 = iVar7;
            for (; (iVar5 < param_3 && (*psVar2 != param_6)); psVar2 = psVar2 + 1) {
              iVar5 = iVar4 + 1 + iVar7;
              iVar4 = iVar4 + 1;
            }
            iVar5 = iVar4;
            if (0x7f < iVar4) {
              uVar3 = (iVar4 - 1U) / 0x7f;
              psVar2 = param_5;
              for (uVar6 = uVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                psVar2[0] = 0x7f7f;
                psVar2[1] = 0x7f7f;
                psVar2 = psVar2 + 2;
              }
              for (uVar6 = uVar3 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                *(undefined1 *)psVar2 = 0x7f;
                psVar2 = (short *)((int)psVar2 + 1);
              }
              param_5 = (short *)((int)param_5 + uVar3);
              iVar5 = iVar4 + uVar3 * -0x7f;
            }
            *(char *)param_5 = (char)iVar5;
          }
          iVar7 = iVar7 + iVar4;
          param_5 = (short *)((int)param_5 + 1);
        } while (iVar7 < param_3);
      }
      psVar2 = (short *)((int)param_5 + 1);
      param_1 = param_1 + (param_2 / 2) * 2;
      local_c = local_c + -1;
      *(undefined1 *)param_5 = 0;
      param_5 = psVar2;
    } while (local_c != 0);
  }
  *(undefined1 *)param_5 = 0;
  return (char *)((int)param_5 + (1 - (int)psVar1));
}


