
/* ==== FUN_544427c0 @ 544427c0 ==== 
 * signature: int __fastcall FUN_544427c0(int * param_1)
 * body: 544427c0-544427d9
 */

int __fastcall FUN_544427c0(int *param_1)

{
  int iVar1;
  
  if ((param_1[9] == 0) && (iVar1 = FUN_54442800(param_1), iVar1 != 0)) {
    return iVar1;
  }
  param_1[9] = param_1[9] + 1;
  return 0;
}


