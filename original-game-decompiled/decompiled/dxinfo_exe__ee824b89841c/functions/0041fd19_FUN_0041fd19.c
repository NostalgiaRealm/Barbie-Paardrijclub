
/* ==== FUN_0041fd19 @ 0041fd19 ==== 
 * signature: undefined __fastcall FUN_0041fd19(int * param_1)
 * body: 0041fd19-0041fd37
 */

void __fastcall FUN_0041fd19(int *param_1)

{
  if ((param_1[0xd] == 0) && (param_1[0x12] != 0)) {
    (**(code **)(*param_1 + 0x84))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0041fd31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xa8))();
  return;
}


