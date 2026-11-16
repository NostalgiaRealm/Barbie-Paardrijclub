
/* ==== FUN_baab12d0 @ baab12d0 ==== 
 * signature: undefined __cdecl FUN_baab12d0(int param_1)
 * body: baab12d0-baab1473
 */

void __cdecl FUN_baab12d0(int param_1)

{
  LONG LVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint local_b4;
  int local_b0;
  uint local_ac;
  int local_a8 [3];
  DEVMODEA local_9c;
  
  local_ac = 0;
  local_a8[0] = 0;
  local_a8[1] = 0;
  local_a8[2] = 0;
  if (*(int *)(param_1 + 0x40c) != 0) {
    local_b0 = 0;
    do {
      piVar3 = local_a8;
      piVar7 = (int *)(*(int *)(param_1 + 0x410) + local_b0);
      piVar8 = &DAT_baad94f0;
      do {
        if ((((*piVar7 == *piVar8) && (piVar7[1] == piVar8[1])) && (piVar7[3] == piVar8[3])) &&
           ((*(ushort *)(piVar8 + 4) & *(ushort *)(piVar7 + 4) & 1) != 0)) {
          FUN_baab1480(param_1,(int)piVar7,(undefined4 *)0x1,0,&local_b4,(int)(local_a8 + 3));
          local_b4 = local_b4 | 2;
          LVar1 = ChangeDisplaySettingsA((DEVMODEA *)(local_a8 + 3),local_b4);
          if (LVar1 == 0) {
            *piVar3 = 1;
          }
          else {
            *(byte *)(piVar7 + 4) = *(byte *)(piVar7 + 4) | 4;
          }
        }
        piVar3 = piVar3 + 1;
        piVar8 = piVar8 + 9;
      } while (piVar8 < &DAT_baad955c);
      local_b0 = local_b0 + 0x24;
      local_ac = local_ac + 1;
    } while (local_ac < *(uint *)(param_1 + 0x40c));
  }
  iVar5 = 0;
  piVar3 = local_a8;
  do {
    if (*piVar3 == 0) {
      iVar5 = iVar5 + 1;
    }
    piVar3 = piVar3 + 1;
  } while (piVar3 < local_a8 + 3);
  if (iVar5 != 0) {
    puVar2 = (undefined4 *)FUN_baac8b60((*(int *)(param_1 + 0x40c) + iVar5) * 0x24);
    if (puVar2 != (undefined4 *)0x0) {
      puVar9 = *(undefined4 **)(param_1 + 0x410);
      puVar10 = puVar2;
      for (uVar4 = (uint)(*(int *)(param_1 + 0x40c) * 0x24) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      puVar6 = &DAT_baad94f0;
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      piVar3 = local_a8;
      do {
        if (*piVar3 == 0) {
          puVar9 = puVar6;
          puVar10 = puVar2 + *(int *)(param_1 + 0x40c) * 9;
          for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          *(int *)(param_1 + 0x40c) = *(int *)(param_1 + 0x40c) + 1;
        }
        puVar6 = puVar6 + 9;
        piVar3 = piVar3 + 1;
      } while (piVar3 < local_a8 + 3);
      FUN_baac8b80(*(LPVOID *)(param_1 + 0x410));
      *(undefined4 **)(param_1 + 0x410) = puVar2;
    }
  }
  ChangeDisplaySettingsA((DEVMODEA *)0x0,2);
  return;
}


