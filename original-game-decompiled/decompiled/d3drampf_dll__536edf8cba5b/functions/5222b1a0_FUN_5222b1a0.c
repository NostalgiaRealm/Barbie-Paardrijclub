
/* ==== FUN_5222b1a0 @ 5222b1a0 ==== 
 * signature: undefined4 __cdecl FUN_5222b1a0(undefined4 param_1, undefined4 param_2, int param_3, undefined4 * param_4)
 * body: 5222b1a0-5222b1cb
 */

undefined4 __cdecl
FUN_5222b1a0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  
  if (0 < param_3) {
    do {
      puVar1 = param_4 + 1;
      pfVar3 = (float *)*param_4;
      puVar2 = param_4 + 2;
      param_4 = param_4 + 3;
      FUN_5222b1d0((float *)*puVar2,pfVar3,(float *)*puVar1);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return 0;
}


