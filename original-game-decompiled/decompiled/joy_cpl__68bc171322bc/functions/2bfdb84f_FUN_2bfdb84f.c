
/* ==== FUN_2bfdb84f @ 2bfdb84f ==== 
 * signature: undefined __stdcall FUN_2bfdb84f(undefined4 * param_1, int param_2, int param_3)
 * body: 2bfdb84f-2bfdb870
 */

void FUN_2bfdb84f(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_2bfdeb43(param_3 * param_2 + 4);
  *puVar1 = *param_1;
  *param_1 = puVar1;
  return;
}


