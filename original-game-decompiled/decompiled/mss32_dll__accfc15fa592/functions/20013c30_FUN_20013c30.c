
/* ==== FUN_20013c30 @ 20013c30 ==== 
 * signature: undefined4 __stdcall FUN_20013c30(int param_1, undefined4 param_2, uint param_3, uint param_4, int param_5)
 * body: 20013c30-20013fca
 */

undefined4 FUN_20013c30(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  
  iVar1 = *(int *)(param_1 + 0x1a4);
  uVar12 = param_3 & 0xf0;
  uVar7 = param_3 & 0xf;
  if (((uVar12 == 0xb0) || (uVar12 == 0xc0)) || (uVar12 == 0xe0)) {
    FUN_200140e0(iVar1 + 0x14,param_3,param_4,(char)param_5);
  }
  if ((uVar12 == 0x90) && (param_5 == 0)) {
    uVar12 = 0x80;
  }
  switch(uVar12) {
  case 0x80:
    if ((uVar7 != 9) && (iVar11 = 0, 0 < *(int *)(iVar1 + 0x614))) {
      puVar10 = (uint *)(iVar1 + 0x618);
      do {
        if (((*puVar10 == uVar7) && (puVar10[0x10] == param_4)) &&
           (iVar6 = _AIL_sample_status_4(puVar10[-0x11]), iVar6 == 4)) {
          _AIL_end_sample_4(*(int *)(iVar1 + 0x5d4 + iVar11 * 4));
          return 1;
        }
        puVar10 = puVar10 + 1;
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)(iVar1 + 0x614));
    }
    break;
  case 0x90:
    if (uVar7 == 9) {
      piVar5 = FUN_20013a70(*(int **)(iVar1 + 8),0x7f,param_4);
      *(int **)(iVar1 + 0x5b8) = piVar5;
    }
    piVar5 = (int *)(iVar1 + 0x594 + uVar7 * 4);
    if (*(int *)(iVar1 + 0x594 + uVar7 * 4) != 0) {
      uVar12 = 0;
      if (0 < *(int *)(iVar1 + 0x614)) {
        piVar8 = (int *)(iVar1 + 0x5d4);
        do {
          iVar11 = _AIL_sample_status_4(*piVar8);
          if (iVar11 == 2) break;
          piVar8 = piVar8 + 1;
          uVar12 = uVar12 + 1;
        } while ((int)uVar12 < *(int *)(iVar1 + 0x614));
      }
      uVar2 = *(uint *)(iVar1 + 0x614);
      if (uVar2 == uVar12) {
        uVar4 = 0xffffffff;
        uVar9 = 0;
        if (0 < (int)uVar2) {
          do {
            uVar3 = *(uint *)(iVar1 + 0x758 + uVar9 * 4);
            if (uVar3 <= uVar4) {
              uVar4 = uVar3;
              uVar12 = uVar9;
            }
            uVar9 = uVar9 + 1;
          } while ((int)uVar9 < (int)uVar2);
        }
        _AIL_end_sample_4(*(int *)(iVar1 + 0x5d4 + uVar12 * 4));
      }
      *(uint *)(iVar1 + 0x618 + uVar12 * 4) = uVar7;
      *(uint *)(iVar1 + 0x658 + uVar12 * 4) = param_4;
      *(undefined4 *)(iVar1 + 0x698 + uVar12 * 4) = *(undefined4 *)(*piVar5 + 8);
      *(undefined4 *)(iVar1 + 0x6d8 + uVar12 * 4) = *(undefined4 *)(*piVar5 + 0x1c);
      *(int *)(iVar1 + 0x718 + uVar12 * 4) = param_5;
      *(undefined4 *)(iVar1 + 0x758 + uVar12 * 4) = *(undefined4 *)(iVar1 + 0x798);
      *(int *)(iVar1 + 0x798) = *(int *)(iVar1 + 0x798) + 1;
      _AIL_init_sample_4(*(int *)(iVar1 + 0x5d4 + uVar12 * 4));
      _AIL_set_sample_type_12
                (*(int *)(iVar1 + 0x5d4 + uVar12 * 4),*(uint *)(*piVar5 + 0x14),
                 *(int *)(*piVar5 + 0x18));
      _AIL_set_sample_address_12
                (*(int *)(iVar1 + 0x5d4 + uVar12 * 4),*(int *)(iVar1 + 8) + *(int *)(*piVar5 + 0xc),
                 *(undefined4 *)(*piVar5 + 0x10));
      FUN_20013b10(iVar1,uVar12);
      FUN_20013ab0(iVar1,uVar12);
      _AIL_start_sample_4(*(int *)(iVar1 + 0x5d4 + uVar12 * 4));
      return 1;
    }
    break;
  case 0xb0:
    switch(param_4) {
    case 6:
      iVar11 = 0;
      if (0 < *(int *)(iVar1 + 0x614)) {
        puVar10 = (uint *)(iVar1 + 0x618);
        do {
          if ((*puVar10 == uVar7) && (iVar6 = _AIL_sample_status_4(puVar10[-0x11]), iVar6 == 4)) {
            FUN_20013b10(iVar1,iVar11);
          }
          puVar10 = puVar10 + 1;
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)(iVar1 + 0x614));
      }
      break;
    case 7:
    case 10:
    case 0xb:
      uVar12 = 0;
      if (0 < *(int *)(iVar1 + 0x614)) {
        puVar10 = (uint *)(iVar1 + 0x618);
        do {
          if ((*puVar10 == uVar7) && (iVar11 = _AIL_sample_status_4(puVar10[-0x11]), iVar11 == 4)) {
            FUN_20013ab0(iVar1,uVar12);
          }
          puVar10 = puVar10 + 1;
          uVar12 = uVar12 + 1;
        } while ((int)uVar12 < *(int *)(iVar1 + 0x614));
      }
      break;
    case 0x7b:
      iVar11 = 0;
      if (0 < *(int *)(iVar1 + 0x614)) {
        piVar5 = (int *)(iVar1 + 0x5d4);
        do {
          if ((piVar5[0x11] == uVar7) && (iVar6 = _AIL_sample_status_4(*piVar5), iVar6 == 4)) {
            _AIL_end_sample_4(*piVar5);
          }
          piVar5 = piVar5 + 1;
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)(iVar1 + 0x614));
      }
    }
    break;
  case 0xc0:
    piVar5 = FUN_20013a70(*(int **)(iVar1 + 8),*(int *)(iVar1 + 0x1d4 + uVar7 * 4),param_4);
    *(int **)(iVar1 + uVar7 * 4 + 0x594) = piVar5;
    break;
  case 0xe0:
    iVar11 = 0;
    if (0 < *(int *)(iVar1 + 0x614)) {
      puVar10 = (uint *)(iVar1 + 0x618);
      do {
        if ((*puVar10 == uVar7) && (iVar6 = _AIL_sample_status_4(puVar10[-0x11]), iVar6 == 4)) {
          FUN_20013b10(iVar1,iVar11);
        }
        puVar10 = puVar10 + 1;
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)(iVar1 + 0x614));
    }
  }
  return 0;
}


