
/* ==== FUN_beaf78c0 @ beaf78c0 ==== 
 * signature: undefined4 __stdcall FUN_beaf78c0(undefined4 * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: beaf78c0-beaf7acb
 */

undefined4 FUN_beaf78c0(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  DWORD DVar5;
  DWORD DVar6;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  iVar2 = *(int *)(iVar1 + 0x1c);
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if (param_2 == 0) {
    return 0x80070057;
  }
  FUN_beafaa20();
  if ((param_1[0xd] & 2) != 0) {
    param_3 = 0;
    param_5 = 0;
  }
  if ((*(undefined4 **)(iVar2 + 0x38) != param_1) &&
     ((param_1[0xc] == 0 || (4 < (uint)param_1[0xc])))) {
    FUN_beafaa40();
    return 0x88780046;
  }
  if (((param_1[0x6a] & 1) != 0) && ((uint)param_1[0xc] < 4)) {
    FUN_beafaa40();
    return 0x88780046;
  }
  iVar3 = param_1[8];
  if (iVar3 == 0) {
    iVar3 = *(int *)(iVar1 + 8);
    DVar5 = param_2 - iVar3;
    DVar6 = 0;
    if (param_4 != 0) goto LAB_beaf79aa;
  }
  else {
    DVar5 = param_2 - iVar3;
    if (param_4 == 0) {
      DVar6 = 0;
    }
    else {
LAB_beaf79aa:
      DVar6 = param_4 - iVar3;
    }
  }
  uVar4 = FUN_beb069e0(iVar1,DVar5);
  if (uVar4 != 0) {
    FUN_beafaa40();
    return 0x88780032;
  }
  if ((param_4 != 0) && (uVar4 = FUN_beb069e0(iVar1,DVar6), uVar4 != 0)) {
    FUN_beafaa40();
    return 0x88780032;
  }
  if ((*(uint *)(iVar1 + 0x20) & 4) != 0) {
    uVar4 = param_1[0x6a] & 1;
    if (((uVar4 != 0) && ((*(uint *)(iVar2 + 0x1c) & 8) == 0)) ||
       ((uVar4 == 0 && ((*(uint *)(iVar2 + 0x1c) & 0x10) == 0)))) {
      if (uVar4 == 0) {
        FUN_beb05db0();
      }
      else {
        FUN_beaf7880();
      }
    }
    if ((*(uint *)(iVar1 + 0x20) & 4) != 0) goto LAB_beaf7a7e;
  }
  if ((param_1[0x6a] & 1) == 0) {
    FUN_beaf22e0(*(void **)(iVar1 + 0x4c),DVar5,param_3,DVar6,param_5);
  }
LAB_beaf7a7e:
  iVar1 = param_1[0xb];
  param_1[0xb] = iVar1 + -1;
  if ((param_1[8] != 0) && (iVar1 + -1 == 0)) {
    FUN_beb05940();
  }
  FUN_beafaa40();
  return 0;
}


