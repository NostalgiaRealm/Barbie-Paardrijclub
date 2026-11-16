
/* ==== FUN_00415159 @ 00415159 ==== 
 * signature: undefined4 __stdcall FUN_00415159(int param_1)
 * body: 00415159-0041517a
 */

undefined4 FUN_00415159(int param_1)

{
  AFX_MODULE_STATE *pAVar1;
  
  pAVar1 = AfxGetModuleState();
  pAVar1[0x14] = SUB41(param_1,0);
  if (param_1 == 0) {
    __setmbcp(-3);
  }
  return 1;
}


