
/* ==== FUN_00409452 @ 00409452 ==== 
 * signature: undefined __register FUN_00409452(char * param_1, undefined4 param_2, undefined4 param_3, HANDLE param_4, BOOL param_5, PTOKEN_PRIVILEGES param_6, DWORD param_7, PTOKEN_PRIVILEGES param_8, PDWORD param_9)
 * body: 00409452-00409453
 */

void FUN_00409452(char *param_1,undefined4 param_2,undefined4 param_3,HANDLE param_4,BOOL param_5,
                 PTOKEN_PRIVILEGES param_6,DWORD param_7,PTOKEN_PRIVILEGES param_8,PDWORD param_9)

{
  *param_1 = *param_1 + (char)param_1;
                    /* WARNING: Could not recover jumptable at 0x00409454. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AdjustTokenPrivileges(param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}


