
/* ==== FUN_2000d8b0 @ 2000d8b0 ==== 
 * signature: undefined __fastcall FUN_2000d8b0(int param_1, int param_2)
 * body: 2000d8b0-2000dba0
 */

void __fastcall FUN_2000d8b0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  undefined3 extraout_var;
  uint *puVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  uint *puVar10;
  uint *local_28;
  int local_24;
  int local_20;
  uint *local_1c;
  int local_18;
  byte *local_14;
  uint *local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_24 = 0;
  local_20 = 0;
  if (*(int *)(param_1 + 0x918) != 0) {
    return;
  }
  local_c = param_2;
  bVar4 = FUN_2000dbb0(param_1,*(int *)(param_1 + 0x908) * param_2,*(int *)(param_1 + 0x908),
                       &local_10,(int *)&local_14,&local_4,&local_8);
  if (CONCAT31(extraout_var,bVar4) == 0) {
    return;
  }
  local_28 = local_10;
  pbVar9 = local_14;
  if (*(int *)(param_1 + 0x914) == 0x7fffffff) {
    if (local_14 == (byte *)0x0) goto LAB_2000db35;
    do {
      puVar10 = local_28;
      uVar7 = *(uint *)(param_1 + 0x2c);
      iVar8 = *(int *)(param_1 + 0x1c + uVar7 * 4);
      puVar5 = (uint *)(*(int *)(param_1 + 0xc + uVar7 * 4) + iVar8);
      uVar1 = *(uint *)(param_1 + 0x14 + uVar7 * 4);
      pbVar6 = (byte *)(uVar1 - iVar8);
      if (((*(int *)(param_1 + 0x38) != 1) &&
          (uVar2 = *(uint *)(param_1 + 0x40), uVar2 != 0xffffffff)) && (uVar2 < uVar1)) {
        pbVar6 = (byte *)(uVar2 - iVar8);
      }
      local_1c = puVar5;
      if (pbVar6 == (byte *)0x0) {
        if (*(int *)(param_1 + 0x860) != 0) {
          local_20 = local_20 + 1;
        }
        if (*(int *)(param_1 + 0x38) == 1) {
          if ((*(int *)(param_1 + 0x858) != 2) ||
             (uVar7 = uVar7 ^ 1, *(int *)(param_1 + 0x24 + uVar7 * 4) != 0)) {
            pbVar6 = (byte *)((*(int *)(param_1 + 0x908) * local_c - (int)local_10) + (int)local_28)
            ;
            FUN_2000d850(param_1,&local_18);
            if ((int)pbVar6 < local_18) {
              *(byte **)(param_1 + 0x914) =
                   pbVar6 + (*(int *)(*(int *)(param_1 + 4) + 100) - local_18);
            }
            else {
              *(int *)(param_1 + 0x914) = (int)pbVar6 - local_18;
            }
            *(undefined4 *)(param_1 + 0x904) = 0;
            *(undefined4 *)(param_1 + 0x900) = 10;
            break;
          }
          if (*(int *)(param_1 + 0x14 + uVar7 * 4) == 0) {
            *(undefined4 *)(param_1 + 0x34) = 1;
            break;
          }
          if (*(int *)(param_1 + 0x1c + uVar7 * 4) != 0) {
            *(undefined4 *)(param_1 + 0x34) = 1;
            break;
          }
          *(uint *)(param_1 + 0x2c) = uVar7;
        }
        else {
          *(undefined4 *)(param_1 + 0x1c + uVar7 * 4) = *(undefined4 *)(param_1 + 0x3c);
          if ((*(uint *)(param_1 + 0x44) & 4) != 0) {
            *(undefined4 *)(param_1 + 0x8b0) = 0;
            *(undefined4 *)(param_1 + 0x8ac) = 0;
          }
          if (*(int *)(param_1 + 0x38) != 0) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
        }
      }
      else {
        if (*(int *)(param_1 + 0x85c) != 0) {
          local_24 = local_24 + 1;
        }
        if ((*(uint *)(param_1 + 0x44) & 4) == 0) {
          if (pbVar9 <= pbVar6) {
            pbVar6 = pbVar9;
          }
          pbVar9 = pbVar9 + -(int)pbVar6;
          for (uVar7 = (uint)pbVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar10 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar10 = puVar10 + 1;
          }
          for (uVar7 = (uint)pbVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(byte *)puVar10 = (byte)*puVar5;
            puVar5 = (uint *)((int)puVar5 + 1);
            puVar10 = (uint *)((int)puVar10 + 1);
          }
          iVar8 = *(int *)(param_1 + 0x2c);
          local_28 = (uint *)((int)local_28 + (int)pbVar6);
          pbVar6 = pbVar6 + *(int *)(param_1 + 0x1c + iVar8 * 4);
        }
        else {
          if ((*(uint *)(param_1 + 0x44) & 2) == 0) {
            FUN_20016db4((int *)&local_28,(int *)&local_1c,(int)pbVar9,(int)pbVar6,
                         (int *)(param_1 + 0x8a8));
          }
          else {
            FUN_20016ec1((int *)&local_28,(int *)&local_1c,(int)pbVar9,(int)pbVar6,
                         (int *)(param_1 + 0x8a8));
          }
          pbVar9 = (byte *)(((int)pbVar9 - (int)local_28) + (int)puVar10);
          iVar8 = *(int *)(param_1 + 0x2c);
          pbVar6 = (byte *)((int)local_1c + (*(int *)(param_1 + 0x1c + iVar8 * 4) - (int)puVar5));
        }
        *(byte **)(param_1 + 0x1c + iVar8 * 4) = pbVar6;
      }
    } while (pbVar9 != (byte *)0x0);
  }
  if (pbVar9 != (byte *)0x0) {
    bVar3 = -((*(uint *)(param_1 + 0x44) & 1) == 0);
    puVar10 = local_28;
    for (uVar7 = (uint)pbVar9 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar10 = CONCAT22(CONCAT11(bVar3,bVar3),CONCAT11(bVar3,bVar3)) & 0x80808080;
      puVar10 = puVar10 + 1;
    }
    for (uVar7 = (uint)pbVar9 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(byte *)puVar10 = bVar3 & 0x80;
      puVar10 = (uint *)((int)puVar10 + 1);
    }
  }
LAB_2000db35:
  FUN_2000dc60(param_1,local_10,local_14,local_4,local_8);
  iVar8 = local_24;
  while (local_24 = iVar8 + -1, iVar8 != 0) {
    (**(code **)(param_1 + 0x85c))(param_1);
    iVar8 = local_24;
  }
  local_24 = 0xffffffff;
  while (local_20 != 0) {
    local_20 = local_20 + -1;
    (**(code **)(param_1 + 0x860))(param_1);
  }
  return;
}


