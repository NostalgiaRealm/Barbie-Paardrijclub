
/* ==== FUN_500263f0 @ 500263f0 ==== 
 * signature: uint __cdecl FUN_500263f0(int param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 500263f0-50026500
 */

uint __cdecl FUN_500263f0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  piVar3 = *(int **)(param_1 + 0x1ec);
  if ((param_2 < 0x1001) && (param_3 < 0x1001)) {
    *(int *)(param_1 + 0x30) = param_2;
    *(int *)(param_1 + 0x34) = param_3;
    piVar1 = (int *)(param_1 + 0x8c);
    *(undefined4 *)(param_1 + 0x70) = param_4;
    *(undefined4 *)(param_1 + 0x54) = 0x88;
    *(undefined4 *)(param_1 + 0x74) = param_5;
    *(undefined4 *)(param_1 + 0xac) = 0;
    if (*piVar1 == 0) {
      iVar4 = FUN_50028590(piVar1,param_2,param_3);
      if (iVar4 != 0) {
        return DAT_50051afc;
      }
      *(int *)(*piVar1 + 0xc) = *(int *)(*piVar1 + 0xc) + 1;
    }
    puVar2 = (undefined4 *)(param_1 + 0x200);
    *(undefined4 *)(param_1 + 0x6c) = 0x3fb33333;
    puVar6 = puVar2;
    for (iVar4 = 0x33; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    *puVar2 = 0xcc;
    puVar6 = (undefined4 *)(param_1 + 0x2cc);
    puVar7 = puVar6;
    for (iVar4 = 0x33; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    *puVar6 = 0xcc;
    (**(code **)(*piVar3 + 0x10))(piVar3,puVar2,puVar6);
    *(undefined4 *)(param_1 + 0x3a8) = 1;
    if (*(int *)(param_1 + 0x284) == 0) {
      *(undefined4 *)(param_1 + 0x3a8) = 0;
    }
    *(uint *)(param_1 + 0x58) = (*(int *)(param_1 + 0x2d4) == 2) + 1;
    FUN_50028410();
    return 0;
  }
  uVar5 = FUN_500134b0(0x88760315);
  return uVar5;
}


