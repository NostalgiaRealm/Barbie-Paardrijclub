
/* ==== FUN_beaf6250 @ beaf6250 ==== 
 * signature: undefined4 __stdcall FUN_beaf6250(undefined4 * param_1, undefined4 * param_2)
 * body: beaf6250-beaf6305
 */

undefined4 FUN_beaf6250(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  if ((iVar1 != 0) && (param_1[2] != 0)) {
    if (param_2 == (undefined4 *)0x0) {
      return 0x80070057;
    }
    FUN_beafaa20();
    if ((param_1[0xc] != 0) && ((uint)param_1[0xc] < 5)) {
      if ((param_1[0x6a] & 0x20) == 0) {
        FUN_beafaa40();
        return 0x8878001e;
      }
      if (((param_1[0xd] & 2) == 0) || ((*(uint *)(iVar1 + 0x20) & 0x400) == 0)) {
        uVar2 = *(undefined4 *)(iVar1 + 0x14);
      }
      else {
        uVar2 = *(undefined4 *)(iVar1 + 0x60);
      }
      *param_2 = uVar2;
      FUN_beafaa40();
      return 0;
    }
    FUN_beafaa40();
    return 0x88780046;
  }
  return 0x80070057;
}


