
/* ==== FUN_70008340 @ 70008340 ==== 
 * signature: uint __stdcall FUN_70008340(undefined4 param_1, undefined2 param_2, undefined * param_3)
 * body: 70008340-70008367
 */

uint FUN_70008340(undefined4 param_1,undefined2 param_2,undefined *param_3)

{
  int iVar1;
  
  iVar1 = (*(code *)param_3)(param_1,param_2);
  return (iVar1 == 0) - 1 & 0x80004003;
}


