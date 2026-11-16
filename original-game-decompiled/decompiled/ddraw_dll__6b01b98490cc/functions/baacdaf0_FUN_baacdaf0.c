
/* ==== FUN_baacdaf0 @ baacdaf0 ==== 
 * signature: undefined1 * __stdcall FUN_baacdaf0(int param_1, int param_2, int param_3, int param_4, uint * param_5, uint param_6, uint param_7)
 * body: baacdaf0-baacdc5b
 */

undefined1 *
FUN_baacdaf0(int param_1,int param_2,int param_3,int param_4,uint *param_5,uint param_6,uint param_7
            )

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  int local_c;
  
  puVar5 = param_5 + 1;
  *param_5 = param_6;
  if (0 < param_4) {
    local_c = param_4;
    do {
      iVar6 = 0;
      if (0 < param_3) {
        do {
          puVar7 = (uint *)(param_1 + iVar6 * 4);
          if ((*(uint *)(param_1 + iVar6 * 4) & param_7) == param_6) {
            iVar2 = 0;
            iVar3 = iVar6;
            for (; (iVar3 < param_3 && ((*puVar7 & param_7) == param_6)); puVar7 = puVar7 + 1) {
              iVar3 = iVar2 + 1 + iVar6;
              iVar2 = iVar2 + 1;
            }
            iVar3 = iVar2;
            if (0x80 < iVar2) {
              uVar4 = iVar2 - 1U >> 7;
              puVar7 = puVar5;
              for (uVar1 = iVar2 - 1U >> 9; uVar1 != 0; uVar1 = uVar1 - 1) {
                *puVar7 = 0x80808080;
                puVar7 = puVar7 + 1;
              }
              puVar5 = (uint *)((int)puVar5 + uVar4);
              for (uVar1 = uVar4 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
                *(char *)puVar7 = -0x80;
                puVar7 = (uint *)((int)puVar7 + 1);
              }
              iVar3 = iVar2 + uVar4 * -0x80;
            }
            *(char *)puVar5 = -(char)iVar3;
          }
          else {
            iVar2 = 0;
            iVar3 = iVar6;
            for (; (iVar3 < param_3 && ((*puVar7 & param_7) != param_6)); puVar7 = puVar7 + 1) {
              iVar3 = iVar2 + 1 + iVar6;
              iVar2 = iVar2 + 1;
            }
            iVar3 = iVar2;
            if (0x7f < iVar2) {
              uVar1 = (iVar2 - 1U) / 0x7f;
              puVar7 = puVar5;
              for (uVar4 = uVar1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
                *puVar7 = 0x7f7f7f7f;
                puVar7 = puVar7 + 1;
              }
              puVar5 = (uint *)((int)puVar5 + uVar1);
              for (uVar4 = uVar1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
                *(char *)puVar7 = '\x7f';
                puVar7 = (uint *)((int)puVar7 + 1);
              }
              iVar3 = iVar2 + uVar1 * -0x7f;
            }
            *(char *)puVar5 = (char)iVar3;
          }
          iVar6 = iVar6 + iVar2;
          puVar5 = (uint *)((int)puVar5 + 1);
        } while (iVar6 < param_3);
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      param_1 = param_1 + ((int)(param_2 + (param_2 >> 0x1f & 3U)) >> 2) * 4;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  *(char *)puVar5 = '\0';
  return (char *)((int)puVar5 + (1 - (int)param_5));
}


