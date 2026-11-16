
/* ==== FUN_beaf5a50 @ beaf5a50 ==== 
 * signature: undefined4 __stdcall FUN_beaf5a50(undefined4 * param_1, int * param_2)
 * body: beaf5a50-beaf5ad1
 */

undefined4 FUN_beaf5a50(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  if ((param_1 == (undefined4 *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  if ((iVar1 != 0) && (param_1[2] != 0)) {
    if ((param_2 != (int *)0x0) && (*param_2 == 0x14)) {
      FUN_beafaa20();
      iVar1 = *(int *)(iVar1 + 0xc);
      param_2[1] = param_1[0x6a];
      param_2[2] = iVar1;
      param_2[3] = 0;
      param_2[4] = 0;
      FUN_beafaa40();
      return 0;
    }
    return 0x80070057;
  }
  return 0x80070057;
}


