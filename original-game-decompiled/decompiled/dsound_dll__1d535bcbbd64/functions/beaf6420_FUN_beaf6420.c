
/* ==== FUN_beaf6420 @ beaf6420 ==== 
 * signature: undefined4 __stdcall FUN_beaf6420(undefined4 * param_1, int param_2, int * param_3)
 * body: beaf6420-beaf6492
 */

undefined4 FUN_beaf6420(undefined4 *param_1,int param_2,int *param_3)

{
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  if ((param_1[1] == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if ((*(int *)(param_2 + 4) == 0) || (*(int *)(param_2 + 0xc) == 0)) {
    return 0x80070057;
  }
  if ((param_3 != (int *)0x0) && (*param_3 == 0x14)) {
    FUN_beafaa20();
    FUN_beafaa40();
    return 0x88780082;
  }
  return 0x80070057;
}


