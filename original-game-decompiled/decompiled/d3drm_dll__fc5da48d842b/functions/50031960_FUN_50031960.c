
/* ==== FUN_50031960 @ 50031960 ==== 
 * signature: undefined4 __cdecl FUN_50031960(int param_1)
 * body: 50031960-50031a9f
 */

undefined4 __cdecl FUN_50031960(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  
  piVar3 = *(int **)(param_1 + 0x2c);
  while (piVar3 != (int *)0x0) {
    FUN_50035f10(*piVar3);
    piVar7 = (int *)piVar3[1];
    FUN_50010ea0((int)piVar3);
    piVar3 = piVar7;
  }
  piVar3 = *(int **)(param_1 + 0x34);
  while (piVar3 != (int *)0x0) {
    FUN_50035f10(*piVar3);
    piVar7 = (int *)piVar3[1];
    FUN_50010ea0((int)piVar3);
    piVar3 = piVar7;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x3c);
  while (puVar4 != (undefined4 *)0x0) {
    piVar3 = (int *)*puVar4;
    while (piVar3 != (int *)0x0) {
      uVar6 = 0;
      iVar5 = *piVar3;
      if (puVar4[4] != 0) {
        iVar8 = 0;
        piVar7 = piVar3 + 5;
        do {
          if ((*(char *)(puVar4[2] + 4 + iVar8) == 'O') &&
             (iVar1 = *(int *)(*piVar7 + 0x10 + iVar5), iVar1 != 0)) {
            FUN_50035f10(iVar1);
          }
          uVar6 = uVar6 + 1;
          piVar7 = piVar7 + 1;
          iVar8 = iVar8 + 9;
        } while (uVar6 < (uint)puVar4[4]);
      }
      while (iVar5 != 0) {
        iVar8 = *(int *)(iVar5 + 8);
        FUN_50010ea0(iVar5);
        iVar5 = iVar8;
      }
      piVar7 = (int *)piVar3[2];
      FUN_50010ea0((int)piVar3);
      piVar3 = piVar7;
    }
    FUN_50010ea0(puVar4[2]);
    FUN_50010ea0(puVar4[3]);
    puVar2 = (undefined4 *)puVar4[7];
    FUN_50010ea0((int)puVar4);
    puVar4 = puVar2;
  }
  iVar5 = (**(code **)(PTR_DAT_5004fa78 + 0x1c))(param_1);
  if (iVar5 != 0) {
    return DAT_50051afc;
  }
  return 0;
}


