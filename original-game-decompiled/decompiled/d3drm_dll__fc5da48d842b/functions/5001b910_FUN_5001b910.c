
/* ==== FUN_5001b910 @ 5001b910 ==== 
 * signature: undefined __cdecl FUN_5001b910(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 5001b910-5001b975
 */

void __cdecl
FUN_5001b910(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x24) = 1;
  iVar1 = *(int *)(param_1 + 0x10) + param_2 * 0x24;
  FUN_50034860(*(int **)(param_1 + 0x1c),*(undefined ***)(*(int *)(param_1 + 0x20) + param_2 * 4));
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = param_4;
  *(undefined4 *)(iVar1 + 0x14) = param_5;
  FUN_50034510(*(int **)(param_1 + 0x1c),param_2,0,
               (undefined4 *)(*(int *)(param_1 + 0x20) + param_2 * 4));
  return;
}


