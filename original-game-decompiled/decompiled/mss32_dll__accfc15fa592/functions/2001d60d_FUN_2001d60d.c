
/* ==== FUN_2001d60d @ 2001d60d ==== 
 * signature: uint __stdcall FUN_2001d60d(undefined4 param_1, undefined4 param_2, uint param_3, int param_4, uint param_5)
 * body: 2001d60d-2001d60f
 */

uint FUN_2001d60d(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uStack_4;
  
  uStack_4 = param_3 & 0xf0;
  uVar5 = param_3 & 0xf;
  if ((uStack_4 == 0xb0) && (param_4 == 0x69)) {
    iVar8 = -1;
    iVar6 = 0;
    iVar4 = 0;
    piVar7 = &DAT_20037108;
    do {
      if (*(uint *)(&DAT_20030470 + (*piVar7 + iVar4) * 4) == (param_5 | uVar5 << 7)) {
        iVar2 = *piVar7 + 1;
        *piVar7 = iVar2;
        if (*(int *)(&DAT_20030470 + (iVar2 + iVar4) * 4) == -1) {
          (&DAT_20037108)[iVar6] = 0;
          iVar8 = iVar6;
          break;
        }
      }
      else {
        *piVar7 = 0;
      }
      iVar4 = iVar4 + 7;
      piVar7 = piVar7 + 1;
      iVar6 = iVar6 + 1;
    } while (piVar7 < s_CONN_SRC_INVALID_20037110);
    if (iVar8 == 0) {
      *(undefined4 *)(DAT_2003e370 + 0x8a90) = 1;
    }
    else if (iVar8 == 1) {
      *(undefined4 *)(DAT_2003e370 + 0x8a90) = 0;
    }
    iVar8 = AIL_get_preference(0x1c);
    return (uint)(iVar8 == 0);
  }
  if (*(int *)(DAT_2003e370 + 0x8a90) == 0) {
    iVar8 = AIL_get_preference(0x1c);
    return (uint)(iVar8 == 0);
  }
  if (((0xef < uStack_4) || (uStack_4 < 0x80)) || (uStack_4 == 0xa0)) {
    iVar8 = AIL_get_preference(0x1c);
    return (uint)(iVar8 == 0);
  }
  if ((uStack_4 == 0x90) && (param_5 == 0)) {
    uStack_4 = 0x80;
  }
  bVar1 = false;
  if (uStack_4 == 0xc0) {
    *(int *)(DAT_2003e370 + 0x84 + uVar5 * 0xa0) = param_4;
  }
  else {
    if (uStack_4 != 0xb0) goto LAB_2001d7ff;
    if ((param_4 == 0x72) && (iVar8 = AIL_get_preference(0x16), iVar8 != 0)) {
      *(undefined4 *)(DAT_2003e370 + 0x80 + uVar5 * 0xa0) = 0;
      *(uint *)(DAT_2003e370 + 0x7c + uVar5 * 0xa0) = param_5;
    }
    else if (param_4 == 0x20) {
      *(uint *)(DAT_2003e370 + 0x7c + uVar5 * 0xa0) = param_5;
    }
    else {
      if (param_4 != 0) goto LAB_2001d7ff;
      *(uint *)(DAT_2003e370 + 0x80 + uVar5 * 0xa0) = param_5;
    }
  }
  bVar1 = true;
LAB_2001d7ff:
  iVar8 = uVar5 * 0xa0;
  iVar4 = DAT_2003e370 + iVar8;
  if (*(int *)(iVar4 + 0x88) == -1) {
    bVar1 = true;
  }
  if (bVar1) {
    uVar3 = FUN_2001da10(*(int *)(iVar4 + 0x80) * 0x80 + *(int *)(iVar4 + 0x7c),
                         *(int *)(iVar4 + 0x84),(uint)(uVar5 == 9));
    *(undefined4 *)(iVar4 + 0x88) = uVar3;
  }
  if (uStack_4 == 0xb0) {
    *(undefined1 *)(DAT_2003e370 + param_4 + 0x8c + iVar8) = (undefined1)param_5;
    if (param_4 == 6) {
      FUN_2001dbf0(uVar5,param_5,0xffffffff);
    }
    else if (param_4 == 0x26) {
      FUN_2001dbf0(uVar5,-1,param_5);
    }
    else if (param_4 == 0x79) {
      FUN_2001da90(uVar5,param_5,0);
    }
  }
  else if (uStack_4 == 0xe0) {
    FUN_2001dcc0(uVar5,param_4,param_5);
  }
  if (*(int *)(DAT_2003e370 + 0x88 + iVar8) != -1) {
    *(undefined1 *)(DAT_2003e370 + 0xa7c + *(int *)(DAT_2003e370 + 0x8a7c) * 8) =
         (undefined1)uStack_4;
    *(char *)(DAT_2003e370 + 0xa7d + *(int *)(DAT_2003e370 + 0x8a7c) * 8) = (char)uVar5;
    *(undefined1 *)(DAT_2003e370 + 0xa7e + *(int *)(DAT_2003e370 + 0x8a7c) * 8) =
         (undefined1)param_4;
    *(undefined1 *)(DAT_2003e370 + 0xa7f + *(int *)(DAT_2003e370 + 0x8a7c) * 8) =
         (undefined1)param_5;
    *(undefined4 *)(DAT_2003e370 + 0xa80 + *(int *)(DAT_2003e370 + 0x8a7c) * 8) =
         *(undefined4 *)(DAT_2003e370 + 0x88 + iVar8);
    if (*(int *)(DAT_2003e370 + 0x8a7c) == 0xfff) {
      *(int *)(DAT_2003e370 + 0x8a7c) = 0;
    }
    else {
      *(int *)(DAT_2003e370 + 0x8a7c) = *(int *)(DAT_2003e370 + 0x8a7c) + 1;
    }
  }
  if (((uStack_4 == 0x90) || (uStack_4 == 0x80)) && (*(int *)(DAT_2003e370 + 0x88 + iVar8) != -1)) {
    return 1;
  }
  iVar8 = AIL_get_preference(0x1c);
  if (iVar8 == 0) {
    return 1;
  }
  if (*(code **)(DAT_2003e370 + 0x74) == (code *)0x0) {
    return 0;
  }
  uVar5 = (**(code **)(DAT_2003e370 + 0x74))(param_1,param_2,param_3,param_4,param_5);
  return uVar5;
}


