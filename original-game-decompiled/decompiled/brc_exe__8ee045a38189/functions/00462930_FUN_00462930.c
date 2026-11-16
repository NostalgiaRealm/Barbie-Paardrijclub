
/* ==== FUN_00462930 @ 00462930 ==== 
 * signature: undefined __fastcall FUN_00462930(int param_1)
 * body: 00462930-00462b32
 */

void __fastcall FUN_00462930(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int **ppiVar7;
  int *piVar8;
  int *local_8;
  int *local_4;
  
  piVar4 = *(int **)(param_1 + 0x20);
  local_4 = *(int **)(param_1 + 0x1c);
  piVar6 = *(int **)(param_1 + 0x20);
  piVar3 = local_4;
  for (piVar8 = piVar6; piVar8 != piVar4; piVar8 = piVar8 + 1) {
    *piVar3 = *piVar8;
    piVar3 = piVar3 + 1;
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + ((int)piVar6 - (int)local_4 >> 2) * -4;
  piVar6 = (int *)**(int **)(param_1 + 0x14);
  if (piVar6 != *(int **)(param_1 + 0x14)) {
    do {
      piVar4 = piVar6 + 2;
      puVar2 = (undefined4 *)FUN_00461640((int)piVar4);
      piVar8 = *(int **)*puVar2;
      piVar3 = (int *)FUN_00461640((int)piVar4);
      if (piVar8 != (int *)*piVar3) {
        do {
          piVar3 = *(int **)(param_1 + 0x20);
          local_4 = piVar8 + 2;
          if (piVar3 == *(int **)(param_1 + 0x24)) {
            FUN_0049d660((undefined4 *)(param_1 + 0x1c),piVar3,&local_4);
          }
          else {
            if (piVar3 != (int *)0x0) {
              *piVar3 = (int)local_4;
            }
            *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 4;
          }
          piVar8 = (int *)*piVar8;
          piVar3 = (int *)FUN_00461640((int)piVar4);
        } while (piVar8 != (int *)*piVar3);
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)*(int *)(param_1 + 0x14));
  }
  puVar2 = *(undefined4 **)(param_1 + 0x20);
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  local_4 = (int *)((int)puVar2 - (int)puVar1);
  piVar4 = (int *)((int)local_4 >> 2);
  for (piVar6 = piVar4; (int *)0x1000 < piVar6; piVar6 = (int *)((int)piVar6 / 2)) {
    FUN_007deeb5(0);
    puVar5 = operator_new((int)piVar6 * 4);
    if (puVar5 != (undefined4 *)0x0) goto LAB_00462a41;
  }
  puVar5 = &DAT_00825418;
  piVar6 = (int *)0x1000;
LAB_00462a41:
  piVar8 = local_4;
  local_8 = piVar6;
  if (puVar5 != (undefined4 *)0x0) {
    local_4 = piVar4;
    ppiVar7 = &local_4;
    if ((int)piVar6 <= (int)piVar4) {
      ppiVar7 = &local_8;
    }
    FUN_00464000(&local_4,puVar1,puVar1 + (int)*ppiVar7,puVar5);
    FUN_00464040(puVar1,puVar2,puVar5,(int)piVar6,0,(uint)local_4);
    if (puVar5 != &DAT_00825418) {
      FUN_007dd9e0(puVar5);
    }
    *(undefined2 *)(param_1 + 0x10) = 1;
    return;
  }
  if ((int)((uint)local_4 & 0xfffffffc) < 0x3c) {
    FUN_00464450(puVar1,puVar2);
    *(undefined2 *)(param_1 + 0x10) = 1;
    return;
  }
  puVar5 = puVar1 + (int)piVar4 / 2;
  FUN_00463e00(puVar1,puVar5,local_4);
  FUN_00463e00(puVar5,puVar2,piVar8);
  FUN_004644c0(puVar1,puVar5,(int)puVar2,(int)puVar5 - (int)puVar1 >> 2,
               (int)puVar2 - (int)puVar5 >> 2,piVar8);
  *(undefined2 *)(param_1 + 0x10) = 1;
  return;
}


