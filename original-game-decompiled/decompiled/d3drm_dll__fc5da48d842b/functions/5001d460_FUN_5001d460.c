
/* ==== FUN_5001d460 @ 5001d460 ==== 
 * signature: undefined4 __cdecl FUN_5001d460(int * param_1, int param_2)
 * body: 5001d460-5001d498
 */

undefined4 __cdecl FUN_5001d460(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  param_1[1] = param_2;
  *param_1 = 0;
  param_1[2] = 0;
  iVar1 = FUN_50020d60(param_2 * 0xc);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    uVar2 = FUN_50013490();
    return uVar2;
  }
  return 0;
}


