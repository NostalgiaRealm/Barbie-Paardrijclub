
/* ==== FUN_2001cd40 @ 2001cd40 ==== 
 * signature: undefined __fastcall FUN_2001cd40(undefined4 * param_1)
 * body: 2001cd40-2001cfb6
 */

void __fastcall FUN_2001cd40(undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  bool bVar8;
  uint local_10;
  int *local_8;
  
  local_10 = (uint)*(byte *)((int)param_1 + 2);
  if (*(char *)((int)param_1 + 1) != '\t') {
    local_10 = local_10 + *(int *)((uint)*(byte *)((int)param_1 + 1) * 0xa0 + 0x10c + DAT_2003e370);
    if (0x7f < (int)local_10) {
      local_10 = 0x7f;
    }
    if ((int)local_10 < 0) {
      local_10 = 0;
    }
  }
  uVar7 = 0;
  puVar6 = *(ushort **)(*(int *)(DAT_200370e4 + 0x10) + 0x34 + param_1[1] * 0x38);
  iVar5 = *(int *)(DAT_200370e4 + 0x10) + param_1[1] * 0x38;
  uVar2 = *(uint *)(iVar5 + 0x1c);
  if (uVar2 != 0) {
    do {
      if (((int)(uint)*puVar6 <= (int)local_10) && ((int)local_10 <= (int)(uint)puVar6[1])) break;
      uVar7 = uVar7 + 1;
      puVar6 = puVar6 + 0x20;
    } while (uVar7 < uVar2);
    if ((uVar7 != uVar2) &&
       (*(int *)(*(int *)(*(int *)(iVar5 + 0x18) * 300 + 0x128 + *(int *)(DAT_200370e0 + 0x10)) +
                *(int *)(puVar6 + 0x1c) * 0x3c) != 0)) {
      iVar4 = 0;
      iVar5 = *(int *)(DAT_2003e370 + 0x8a88);
      bVar8 = iVar5 == 0;
      if (0 < iVar5) {
        piVar3 = *(int **)(DAT_2003e370 + 0x8a84);
        do {
          local_8 = piVar3;
          if (*local_8 == 0) break;
          iVar4 = iVar4 + 1;
          piVar3 = local_8 + 0x2c;
        } while (iVar4 < iVar5);
        bVar8 = iVar4 == iVar5;
      }
      if (bVar8) {
        bVar1 = 0;
        if (*(char *)((int)param_1 + 1) != '\t') {
          bVar1 = *(byte *)((int)param_1 + 1);
        }
        bVar8 = false;
        uVar2 = 0xf;
        if (bVar1 < 0x10) {
          do {
            if (bVar8) goto LAB_2001cedb;
            if (uVar2 != 9) {
              iVar5 = 0;
              if (0 < *(int *)(DAT_2003e370 + 0x8a88)) {
                piVar3 = *(int **)(DAT_2003e370 + 0x8a84);
                do {
                  local_8 = piVar3;
                  if (*(byte *)((int)local_8 + 0x11) == uVar2) {
                    bVar8 = true;
                    *local_8 = 0;
                    break;
                  }
                  iVar5 = iVar5 + 1;
                  piVar3 = local_8 + 0x2c;
                } while (iVar5 < *(int *)(DAT_2003e370 + 0x8a88));
              }
            }
            uVar2 = uVar2 - 1;
          } while ((int)(uint)bVar1 <= (int)uVar2);
        }
        if (!bVar8) {
          return;
        }
      }
LAB_2001cedb:
      if ((puVar6[4] & 1) == 0) {
        iVar5 = 0;
        iVar4 = 0;
        if (0 < *(int *)(DAT_2003e370 + 0x8a88)) {
          do {
            piVar3 = (int *)(*(int *)(DAT_2003e370 + 0x8a84) + iVar5);
            if ((((*piVar3 != 0) && (piVar3[5] == param_1[1])) &&
                (*(char *)((int)piVar3 + 0x11) == *(char *)((int)param_1 + 1))) &&
               (*(char *)((int)piVar3 + 0x12) == *(char *)((int)param_1 + 2))) {
              FUN_2001cd20(piVar3,1);
            }
            iVar5 = iVar5 + 0xb0;
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(DAT_2003e370 + 0x8a88));
        }
      }
      iVar5 = 0;
      if ((puVar6[5] != 0) && (iVar4 = 0, 0 < *(int *)(DAT_2003e370 + 0x8a88))) {
        do {
          piVar3 = (int *)(*(int *)(DAT_2003e370 + 0x8a84) + iVar5);
          if ((*piVar3 != 0) &&
             ((piVar3[5] == param_1[1] && (*(ushort *)(piVar3[6] + 10) == puVar6[5])))) {
            FUN_2001cd20(piVar3,1);
          }
          iVar5 = iVar5 + 0xb0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(DAT_2003e370 + 0x8a88));
      }
      FUN_2001cfc0(local_8,param_1,local_10,(int)puVar6);
    }
  }
  return;
}


