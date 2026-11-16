
/* ==== FUN_5222b570 @ 5222b570 ==== 
 * signature: undefined4 __cdecl FUN_5222b570(undefined4 param_1, undefined4 param_2, int param_3, undefined4 * param_4)
 * body: 5222b570-5222b59b
 */

undefined4 __cdecl
FUN_5222b570(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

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
      FUN_5222b5a0((float *)*puVar2,pfVar3,(float *)*puVar1);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return 0;
}


