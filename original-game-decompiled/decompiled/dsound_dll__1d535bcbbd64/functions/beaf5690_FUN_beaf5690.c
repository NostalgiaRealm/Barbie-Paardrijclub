
/* ==== FUN_beaf5690 @ beaf5690 ==== 
 * signature: undefined4 __stdcall FUN_beaf5690(undefined4 * param_1)
 * body: beaf5690-beaf5706
 */

undefined4 FUN_beaf5690(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0;
  }
  iVar2 = param_1[1];
  if ((iVar2 != 0) && (param_1[2] != 0)) {
    if (param_1[9] == -0x4150fffe) {
      return 0;
    }
    FUN_beafaa20();
    iVar1 = param_1[2];
    *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + 1;
    param_1[2] = iVar1 + 1;
    iVar2 = FUN_beb06860(iVar2);
    if (iVar2 != 0) {
      FUN_beafaa40();
      return 0;
    }
    FUN_beafaa40();
    return param_1[2];
  }
  return 0;
}


