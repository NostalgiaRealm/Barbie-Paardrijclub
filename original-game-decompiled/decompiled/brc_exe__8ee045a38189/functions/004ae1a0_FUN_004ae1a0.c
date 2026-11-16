
/* ==== FUN_004ae1a0 @ 004ae1a0 ==== 
 * signature: undefined4 * __fastcall FUN_004ae1a0(undefined4 * param_1)
 * body: 004ae1a0-004ae1be
 */

undefined4 * __fastcall FUN_004ae1a0(undefined4 *param_1)

{
  FUN_004ada60(param_1);
  *param_1 = &PTR_FUN_007f6710;
  param_1[0xf] = 0;
  *(undefined2 *)((int)param_1 + 0x3a) = 1;
  return param_1;
}


