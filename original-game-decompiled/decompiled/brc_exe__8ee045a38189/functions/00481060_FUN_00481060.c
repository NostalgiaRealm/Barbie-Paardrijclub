
/* ==== FUN_00481060 @ 00481060 ==== 
 * signature: undefined __cdecl FUN_00481060(int param_1, int param_2, int param_3)
 * body: 00481060-004810db
 */

void __cdecl FUN_00481060(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  
  iVar8 = param_2 - param_1 >> 2;
  iVar5 = iVar8;
  iVar6 = param_3 - param_1 >> 2;
  while (iVar2 = iVar5, iVar2 != 0) {
    iVar5 = iVar6 % iVar2;
    iVar6 = iVar2;
  }
  if (iVar6 != 0) {
    puVar7 = (undefined4 *)(param_1 + -4 + iVar6 * 4);
    do {
      uVar1 = *puVar7;
      puVar4 = puVar7 + iVar8;
      puVar3 = puVar7;
      while (puVar4 != puVar7) {
        *puVar3 = *puVar4;
        iVar5 = param_3 - (int)puVar4 >> 2;
        puVar3 = puVar4;
        if (iVar8 < iVar5) {
          puVar4 = puVar4 + iVar8;
        }
        else {
          puVar4 = (undefined4 *)(param_1 + (iVar8 - iVar5) * 4);
        }
      }
      iVar6 = iVar6 + -1;
      puVar7 = puVar7 + -1;
      *puVar3 = uVar1;
    } while (iVar6 != 0);
  }
  return;
}


