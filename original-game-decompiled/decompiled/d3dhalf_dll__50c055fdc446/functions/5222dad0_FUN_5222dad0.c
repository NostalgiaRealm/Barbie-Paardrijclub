
/* ==== FUN_5222dad0 @ 5222dad0 ==== 
 * signature: uint __cdecl FUN_5222dad0(undefined4 param_1, int param_2)
 * body: 5222dad0-5222daef
 */

uint __cdecl FUN_5222dad0(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = DDInternalUnlock(*(undefined4 *)(*(int *)(param_2 + 0x1c) + 4));
  return (uVar1 == 0) - 1 & uVar1;
}


