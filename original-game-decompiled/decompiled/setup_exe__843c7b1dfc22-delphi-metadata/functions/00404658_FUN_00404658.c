
/* ==== FUN_00404658 @ 00404658 ==== 
 * signature: undefined __register FUN_00404658(char * param_1, undefined4 param_2, undefined4 param_3, LPCSTR param_4, LPCSTR param_5, PLUID param_6)
 * body: 00404658-0040465b
 */

void FUN_00404658(char *param_1,undefined4 param_2,undefined4 param_3,LPCSTR param_4,LPCSTR param_5,
                 PLUID param_6)

{
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
                    /* WARNING: Could not recover jumptable at 0x0040465c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LookupPrivilegeValueA(param_4,param_5,param_6);
  return;
}


