
/* ==== FUN_70058280 @ 70058280 ==== 
 * signature: undefined __cdecl FUN_70058280(int param_1, int param_2, undefined4 param_3, int * param_4, uint param_5)
 * body: 70058280-700582b2
 */

void __cdecl FUN_70058280(int param_1,int param_2,undefined4 param_3,int *param_4,uint param_5)

{
  *(undefined4 *)(param_2 + 4) = 0x7001f;
  *(undefined4 *)(param_2 + 8) = param_3;
  *param_4 = *(int *)(param_1 + 0x40) + 0xc;
  FUN_700592d0(param_1,param_5);
  return;
}


