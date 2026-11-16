
/* ==== FUN_700310a0 @ 700310a0 ==== 
 * signature: undefined4 __cdecl FUN_700310a0(undefined2 * param_1, uint param_2)
 * body: 700310a0-700310e7
 */

undefined4 __cdecl FUN_700310a0(undefined2 *param_1,uint param_2)

{
  undefined2 uVar1;
  
  if (0xffff < param_2) {
    return 0x887700e6;
  }
  *param_1 = 0x2bad;
  param_1[1] = (short)param_2;
  uVar1 = FUN_70031df0(param_1 + 4,param_2 - 8);
  param_1[2] = uVar1;
  uVar1 = FUN_70031df0(param_1,6);
  param_1[3] = uVar1;
  return 0;
}


