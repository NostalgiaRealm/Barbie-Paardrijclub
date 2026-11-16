
/* ==== FUN_baad0440 @ baad0440 ==== 
 * signature: undefined4 __cdecl FUN_baad0440(int * param_1)
 * body: baad0440-baad0522
 */

undefined4 __cdecl FUN_baad0440(int *param_1)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puVar7 = (undefined4 *)param_1[7];
  puVar8 = (undefined4 *)param_1[3];
  if ((*(char **)param_1[0xe] == (char *)0x0) || ((char)param_1[8] != **(char **)param_1[0xe])) {
    FUN_baad0260((int)param_1);
  }
  if (*(int *)param_1[0xe] == 0) {
    uVar4 = FUN_baacf3f0(param_1);
    return uVar4;
  }
  pbVar6 = (byte *)(*(int *)param_1[0xe] + 1);
  while (bVar2 = *pbVar6, bVar2 != 0) {
    while (pbVar6 = pbVar6 + 1, bVar2 != 0) {
      uVar5 = (uint)bVar2;
      puVar9 = puVar8;
      if ((bVar2 & 0x80) == 0) {
        for (; (bVar3 = 0, bVar2 != 0 && (bVar3 = (byte)uVar5, ((uint)puVar9 & 3) != 0));
            puVar9 = (undefined4 *)((int)puVar9 + 1)) {
          uVar1 = *(undefined1 *)puVar7;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
          *(undefined1 *)puVar9 = uVar1;
          bVar2 = bVar3 - 1;
          uVar5 = (uint)bVar2;
        }
        if (3 < bVar3) {
          bVar2 = bVar3 >> 2;
          bVar3 = bVar3 + bVar2 * -4;
          puVar8 = puVar9;
          do {
            uVar4 = *puVar7;
            puVar9 = puVar8 + 1;
            puVar7 = puVar7 + 1;
            bVar2 = bVar2 - 1;
            *puVar8 = uVar4;
            puVar8 = puVar9;
          } while (bVar2 != 0);
        }
        puVar8 = puVar9;
        if (1 < bVar3) {
          puVar8 = (undefined4 *)((int)puVar9 + 2);
          *(undefined2 *)puVar9 = *(undefined2 *)puVar7;
          puVar7 = (undefined4 *)((int)puVar7 + 2);
        }
        if ((bVar3 & 1) != 0) {
          uVar1 = *(undefined1 *)puVar7;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
          *(undefined1 *)puVar8 = uVar1;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
      }
      else {
        puVar8 = (undefined4 *)((int)puVar8 + (0x100 - uVar5));
        puVar7 = (undefined4 *)((int)puVar7 + (0x100 - uVar5));
      }
      bVar2 = *pbVar6;
    }
    puVar8 = (undefined4 *)((int)puVar8 + (*param_1 - param_1[1]));
    puVar7 = (undefined4 *)((int)puVar7 + (param_1[4] - param_1[5]));
  }
  return 0;
}


