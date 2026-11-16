
/* ==== FUN_003030a9 @ 003030a9 ==== 
 * signature: undefined FUN_003030a9(void)
 * body: 003030a9-003030c6
 */

void FUN_003030a9(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    relocation_candidate_00200008(param_1,0);
    param_1 = puVar1;
  }
  return;
}


