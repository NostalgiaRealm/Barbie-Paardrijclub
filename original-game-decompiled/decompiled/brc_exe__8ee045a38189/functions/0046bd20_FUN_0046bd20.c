
/* ==== FUN_0046bd20 @ 0046bd20 ==== 
 * signature: undefined4 * __fastcall FUN_0046bd20(undefined4 * param_1)
 * body: 0046bd20-0046bd48
 */

undefined4 * __fastcall FUN_0046bd20(undefined4 *param_1)

{
  FUN_0046be60(param_1);
  *param_1 = &PTR_FUN_007f5148;
  *(undefined2 *)(param_1 + 3) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xe) = 0xffff;
  *(undefined2 *)(param_1 + 4) = 0xffff;
  *(undefined2 *)(param_1 + 2) = 1;
  return param_1;
}


