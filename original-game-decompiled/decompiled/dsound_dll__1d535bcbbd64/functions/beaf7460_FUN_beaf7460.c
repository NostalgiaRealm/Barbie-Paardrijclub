
/* ==== FUN_beaf7460 @ beaf7460 ==== 
 * signature: undefined4 __stdcall FUN_beaf7460(undefined4 * param_1, uint param_2)
 * body: beaf7460-beaf75af
 */

undefined4 FUN_beaf7460(undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if ((param_2 != 0) && ((param_2 < 100 || (100000 < param_2)))) {
    return 0x80070057;
  }
  FUN_beafaa20();
  if ((param_1[0xd] & 2) != 0) {
    *(uint *)(iVar1 + 0x60) = param_2;
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x400;
    FUN_beafaa40();
    return 0;
  }
  if ((param_1[0x6a] & 0x20) == 0) {
    FUN_beafaa40();
    return 0x8878001e;
  }
  if ((param_1[0xc] == 0) || (4 < (uint)param_1[0xc])) {
    FUN_beafaa40();
    return 0x88780046;
  }
  if (param_2 == 0) {
    param_2 = *(uint *)(*(int *)(iVar1 + 0x10) + 4);
  }
  if (*(uint *)(iVar1 + 0x14) == param_2) {
    FUN_beafaa40();
    return 0;
  }
  *(uint *)(iVar1 + 0x14) = param_2;
  if ((*(uint *)(iVar1 + 0x20) & 4) == 0) {
    uVar2 = FUN_beaf2340(*(int *)(iVar1 + 0x4c));
    if (uVar2 == 0) {
      FUN_beaf2360(*(void **)(iVar1 + 0x4c),*(undefined4 *)(iVar1 + 0x14));
    }
    else {
      FUN_beb02bf0((int)param_1);
    }
  }
  else {
    iVar1 = FUN_beb05e50();
    if (iVar1 != 0) {
      FUN_beafaa40();
      return 0x80004005;
    }
  }
  FUN_beafaa40();
  return 0;
}


