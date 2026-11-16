
/* ==== FUN_004a1fc0 @ 004a1fc0 ==== 
 * signature: undefined __stdcall FUN_004a1fc0(void)
 * body: 004a1fc0-004a1fcb
 */

void FUN_004a1fc0(void)

{
  int *piVar1;
  
  piVar1 = FUN_0046c780();
                    /* WARNING: Could not recover jumptable at 0x004a1fc9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x2c))();
  return;
}


