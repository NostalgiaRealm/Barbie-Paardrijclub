
/* ==== FUN_011042d0 @ 011042d0 ==== 
 * signature: undefined __stdcall FUN_011042d0(undefined4 * param_1, int * param_2, int param_3, int param_4, uint param_5, int param_6, int param_7)
 * body: 011042d0-011043cb
 */

void FUN_011042d0(undefined4 *param_1,int *param_2,int param_3,int param_4,uint param_5,int param_6,
                 int param_7)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  iVar6 = 0;
  for (uVar7 = param_5; (int)uVar7 <= param_6; uVar7 = uVar7 + 1) {
    iVar3 = 0;
    if (0 < param_7) {
      piVar4 = (int *)(param_3 + iVar6 * 4);
      do {
        if (*(byte *)(iVar3 + param_4) == uVar7) {
          *piVar4 = iVar3;
          iVar6 = iVar6 + 1;
          piVar4 = piVar4 + 1;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_7);
    }
  }
  iVar6 = 0;
  piVar4 = param_2;
  for (iVar3 = 0x17; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  if (0 < param_7) {
    do {
      pbVar1 = (byte *)(iVar6 + param_4);
      iVar6 = iVar6 + 1;
      param_2[*pbVar1 + 1] = param_2[*pbVar1 + 1] + 1;
    } while (iVar6 < param_7);
  }
  iVar6 = 0x16;
  piVar4 = param_2;
  do {
    piVar5 = piVar4 + 1;
    *piVar5 = *piVar5 + *piVar4;
    iVar6 = iVar6 + -1;
    piVar4 = piVar5;
  } while (iVar6 != 0);
  puVar8 = param_1;
  for (iVar6 = 0x17; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  iVar6 = 0;
  if ((int)param_5 <= param_6) {
    piVar4 = param_2 + param_5;
    iVar3 = (param_6 - param_5) + 1;
    do {
      piVar5 = piVar4 + 1;
      iVar2 = *piVar4;
      piVar4 = piVar4 + 1;
      iVar6 = iVar6 + (*piVar5 - iVar2);
      *(int *)((int)param_1 + (-4 - (int)param_2) + (int)piVar4) = iVar6 + -1;
      iVar6 = iVar6 * 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar6 = param_5 + 1;
  if (iVar6 <= param_6) {
    piVar4 = param_1 + param_5;
    iVar3 = (param_6 - iVar6) + 1;
    piVar5 = param_2 + iVar6;
    do {
      iVar6 = *piVar4;
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
      *piVar5 = (iVar6 * 2 + 2) - *piVar5;
      piVar5 = piVar5 + 1;
    } while (iVar3 != 0);
  }
  return;
}


