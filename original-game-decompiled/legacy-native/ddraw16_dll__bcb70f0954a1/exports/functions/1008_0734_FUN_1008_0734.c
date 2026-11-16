
/* ==== FUN_1008_0734 @ 1008:0734 ==== 
 * signature: undefined __stdcall16far FUN_1008_0734(void)
 * body: 1008:0734-1008:0773
 */

undefined2 __stdcall16far FUN_1008_0734(undefined4 *param_1,undefined2 param_2)

{
  *param_1 = 0x10;
  *(undefined2 *)(param_1 + 1) = 0x6e;
  *(undefined2 *)((int)param_1 + 6) = 0x1008;
  *(undefined2 *)(param_1 + 2) = 0x6d8;
  *(undefined2 *)((int)param_1 + 10) = 0x1008;
  *(undefined2 *)(param_1 + 3) = 0x70c;
  *(undefined2 *)((int)param_1 + 0xe) = 0x1008;
  return 0x1060;
}


