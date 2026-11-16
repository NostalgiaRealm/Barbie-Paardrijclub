
/* ==== FUN_beaf6fa0 @ beaf6fa0 ==== 
 * signature: undefined4 __stdcall FUN_beaf6fa0(undefined4 * param_1, short * param_2)
 * body: beaf6fa0-beaf7099
 */

undefined4 FUN_beaf6fa0(undefined4 *param_1,short *param_2)

{
  uint uVar1;
  int iVar2;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  if ((param_1[1] == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if (((param_2 == (short *)0x0) || (*param_2 == 0)) || (*(uint *)(param_2 + 2) < 0xb)) {
    return 0x88780064;
  }
  iVar2 = FUN_beafab00(param_2);
  if (iVar2 == 0) {
    return 0x88780064;
  }
  FUN_beafaa20();
  uVar1 = param_1[0xc];
  if ((uVar1 != 0) && (uVar1 < 5)) {
    if (uVar1 < 2) {
      FUN_beafaa40();
      return 0x88780046;
    }
    if ((param_1[0x6a] & 1) == 0) {
      FUN_beafaa40();
      return 0x88780032;
    }
    if (uVar1 < 4) {
      FUN_beaf6e70((int)param_1,param_2);
    }
    else {
      FUN_beaf6d70((int)param_1,param_2);
    }
    FUN_beafaa40();
    return 0;
  }
  FUN_beafaa40();
  return 0x88780046;
}


