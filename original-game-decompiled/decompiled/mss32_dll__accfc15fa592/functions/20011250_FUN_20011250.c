
/* ==== FUN_20011250 @ 20011250 ==== 
 * signature: undefined __fastcall FUN_20011250(int param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 20011250-200115f4
 */

void __fastcall FUN_20011250(int param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  uVar3 = param_2 & 0xf0;
  uVar10 = param_2 & 0xf;
  uVar2 = *(uint *)(param_1 + 0x98 + uVar10 * 4);
  iVar9 = *(int *)(param_1 + 4);
  if (((uVar3 == 0xb0) || (uVar3 == 0xc0)) || (uVar3 == 0xe0)) {
    FUN_20011730(param_1 + 0xd8,param_2 & 0xff,param_3,(char)param_4);
  }
  if (uVar3 != 0xb0) goto switchD_200112f6_caseD_8;
  if ((param_5 != 0) && (uVar4 = *(uint *)(param_1 + 0x358 + uVar10 * 4), uVar4 != 0xffffffff)) {
    *(undefined4 *)(param_1 + 0x358 + uVar10 * 4) = 0xffffffff;
    param_4 = uVar4;
  }
  switch(param_3) {
  case 7:
    param_4 = (int)(*(int *)(param_1 + 0x3c) * *(int *)(iVar9 + 0x1a0) * param_4) / 0x3f01;
    if (0x7f < (int)param_4) {
      param_4 = 0x7f;
    }
    if ((int)param_4 < 0) {
      param_4 = 0;
    }
  default:
    goto switchD_200112f6_caseD_8;
  case 0x6a:
    uVar4 = uVar10 | 0xb0;
    FUN_20011250(param_1,uVar4,100,0,0);
    FUN_20011250(param_1,uVar4,0x65,0,0);
    FUN_20011250(param_1,uVar4,0x26,0,0);
    goto switchD_200112f6_caseD_8;
  case 0x6c:
    if (*(code **)(param_1 + 0x20) != (code *)0x0) {
      uVar5 = (**(code **)(param_1 + 0x20))(param_1,uVar10,param_4);
      *(undefined4 *)(param_1 + 0x358 + uVar10 * 4) = uVar5;
    }
    goto switchD_200112f6_caseD_8;
  case 0x6d:
    _AIL_branch_index_8(param_1,param_4);
    return;
  case 0x6e:
    iVar7 = *(int *)(iVar9 + 0x18 + uVar2 * 4);
    if ((int)param_4 < 0x40) {
      if (iVar7 == 1) {
        FUN_200119c0(param_1,uVar10);
        _AIL_release_channel_8(iVar9,uVar2 + 1);
        _AIL_map_sequence_channel_12(param_1,uVar10 + 1,uVar10 + 1);
        return;
      }
    }
    else if ((iVar7 != 1) && (iVar7 = _AIL_lock_channel_4(iVar9), iVar7 != 0)) {
      _AIL_map_sequence_channel_12(param_1,uVar10 + 1,iVar7);
      *(int *)(iVar9 + 0x54 + iVar7 * 4) = param_1;
      return;
    }
    break;
  case 0x6f:
    puVar1 = (undefined4 *)(iVar9 + 0x18 + uVar2 * 4);
    if (*(int *)(iVar9 + 0x18 + uVar2 * 4) != 1) {
      if (0x3f < (int)param_4) {
        *puVar1 = 2;
        return;
      }
      *puVar1 = 0;
      return;
    }
    break;
  case 0x73:
    if (*(int *)(param_1 + 0x1c) != 0) {
      *(uint *)(param_1 + 0x358 + uVar10 * 4) = (uint)*(byte *)(*(int *)(param_1 + 0x1c) + param_4);
    }
switchD_200112f6_caseD_8:
    iVar7 = iVar9 + uVar2 * 4;
    if ((*(int *)(iVar9 + 0x18 + uVar2 * 4) == 1) && (*(int *)(iVar7 + 0x58) != param_1)) {
      return;
    }
    if (uVar3 == 0x90) {
      iVar8 = *(int *)(iVar7 + 0x158) + 1;
LAB_2001158e:
      *(int *)(iVar7 + 0x158) = iVar8;
    }
    else if (uVar3 == 0x80) {
      iVar8 = *(int *)(iVar7 + 0x158) + -1;
      goto LAB_2001158e;
    }
    *(int *)(iVar7 + 0xd8) = param_1;
    if (((uVar3 != 0x90) || (*(int *)(param_1 + 0x218 + uVar10 * 4) < 0x40)) &&
       ((*(code **)(iVar9 + 0x198) == (code *)0x0 ||
        (iVar7 = (**(code **)(iVar9 + 0x198))(iVar9,param_1,uVar2 | uVar3,param_3,param_4),
        iVar7 == 0)))) {
      FUN_200116a0(iVar9,uVar2 | uVar3,param_3,param_4);
    }
    break;
  case 0x74:
    iVar9 = 0;
    piVar6 = (int *)(param_1 + 0x88);
    do {
      if (*piVar6 == -1) break;
      piVar6 = piVar6 + 1;
      iVar9 = iVar9 + 1;
    } while (iVar9 < 4);
    if (iVar9 != 4) {
      *(uint *)(param_1 + 0x88 + iVar9 * 4) = param_4;
      *(undefined4 *)(param_1 + 0x78 + iVar9 * 4) = *(undefined4 *)(param_1 + 0x18);
      return;
    }
    break;
  case 0x75:
    if (0x3f < (int)param_4) {
      iVar9 = 3;
      piVar6 = (int *)(param_1 + 0x94);
      do {
        if (*piVar6 != -1) break;
        piVar6 = piVar6 + -1;
        iVar9 = iVar9 + -1;
      } while (-1 < iVar9);
      if (iVar9 != -1) {
        iVar7 = *(int *)(param_1 + 0x88 + iVar9 * 4);
        if (iVar7 == 0) {
          *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x78 + iVar9 * 4);
          return;
        }
        iVar7 = iVar7 + -1;
        *(int *)(param_1 + 0x88 + iVar9 * 4) = iVar7;
        if (iVar7 == 0) {
          *(undefined4 *)(param_1 + 0x88 + iVar9 * 4) = 0xffffffff;
          return;
        }
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x78 + iVar9 * 4);
        return;
      }
    }
    break;
  case 0x76:
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(int *)(param_1 + 0x70) = -*(int *)(param_1 + 0x6c);
    if (*(code **)(param_1 + 0x28) != (code *)0x0) {
      (**(code **)(param_1 + 0x28))(iVar9,param_1,0,0);
      return;
    }
    break;
  case 0x77:
    if (*(code **)(param_1 + 0x24) != (code *)0x0) {
      (**(code **)(param_1 + 0x24))(param_1,uVar10,param_4);
      return;
    }
  }
  return;
}


