
/* ==== FUN_70004700 @ 70004700 ==== 
 * signature: undefined4 __stdcall FUN_70004700(int param_1, char * param_2, undefined4 * param_3)
 * body: 70004700-70004775
 */

undefined4 FUN_70004700(int param_1,char *param_2,undefined4 *param_3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  bool bVar9;
  
  FUN_70002050(param_1);
  uVar4 = 0;
  uVar1 = *(uint *)(param_1 + 0x84);
  bVar9 = uVar1 == 0;
  if (!bVar9) {
    pcVar2 = (char *)(*(int *)(param_1 + 0x80) + 0x14);
    do {
      iVar3 = 0x10;
      pcVar5 = param_2;
      pcVar8 = pcVar2;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar9 = *pcVar5 == *pcVar8;
        pcVar5 = pcVar5 + 1;
        pcVar8 = pcVar8 + 1;
      } while (bVar9);
      if (bVar9) {
        puVar7 = (undefined4 *)(*(int *)(param_1 + 0x80) + uVar4 * 0x22c);
        for (iVar3 = 0x8b; iVar3 != 0; iVar3 = iVar3 + -1) {
          *param_3 = *puVar7;
          puVar7 = puVar7 + 1;
          param_3 = param_3 + 1;
        }
        uVar6 = 0;
        goto LAB_70004741;
      }
      pcVar2 = pcVar2 + 0x22c;
      uVar4 = uVar4 + 1;
      bVar9 = uVar1 == uVar4;
    } while (uVar4 <= uVar1 && !bVar9);
  }
  uVar6 = 0x80040154;
LAB_70004741:
  FUN_70002070(param_1);
  return uVar6;
}


