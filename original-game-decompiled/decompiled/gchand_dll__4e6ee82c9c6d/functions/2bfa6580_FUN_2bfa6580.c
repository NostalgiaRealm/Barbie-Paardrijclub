
/* ==== FUN_2bfa6580 @ 2bfa6580 ==== 
 * signature: undefined __stdcall FUN_2bfa6580(undefined4 * param_1, int param_2, int param_3)
 * body: 2bfa6580-2bfa65a1
 */

void FUN_2bfa6580(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_2bfa6894(param_3 * param_2 + 4);
  *puVar1 = *param_1;
  *param_1 = puVar1;
  return;
}


