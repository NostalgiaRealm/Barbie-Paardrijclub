
/* ==== FUN_50028690 @ 50028690 ==== 
 * signature: undefined __cdecl FUN_50028690(int param_1, int * param_2, undefined1 param_3)
 * body: 50028690-50028728
 */

void __cdecl FUN_50028690(int param_1,int *param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  uVar3 = ((param_2[2] >> 0x10) + 0x1f >> 5) - (*param_2 >> 0x15);
  iVar6 = ((param_2[3] >> 0x10) + 0x1f >> 5) - (param_2[1] >> 0x15);
  iVar1 = *(int *)(param_1 + 0x34);
  if ((0 < (int)uVar3) && (0 < iVar6)) {
    puVar5 = (undefined4 *)
             ((param_2[1] >> 0x15) * iVar1 + *(int *)(param_1 + 0x3c) + (*param_2 >> 0x15));
    while (iVar6 != 0) {
      iVar6 = iVar6 + -1;
      puVar4 = puVar5;
      if (uVar3 != 0) {
        puVar4 = (undefined4 *)((int)puVar5 + uVar3);
        for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          *puVar5 = CONCAT22(CONCAT11(param_3,param_3),CONCAT11(param_3,param_3));
          puVar5 = puVar5 + 1;
        }
        for (uVar2 = uVar3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined1 *)puVar5 = param_3;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
      }
      puVar5 = (undefined4 *)((int)puVar4 + (iVar1 - uVar3));
    }
  }
  return;
}


