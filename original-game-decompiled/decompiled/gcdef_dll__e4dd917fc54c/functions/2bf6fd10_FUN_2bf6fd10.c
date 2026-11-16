
/* ==== FUN_2bf6fd10 @ 2bf6fd10 ==== 
 * signature: undefined __stdcall FUN_2bf6fd10(undefined4 * param_1, int param_2, int param_3)
 * body: 2bf6fd10-2bf6fd31
 */

void FUN_2bf6fd10(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_2bf73004(param_3 * param_2 + 4);
  *puVar1 = *param_1;
  *param_1 = puVar1;
  return;
}


