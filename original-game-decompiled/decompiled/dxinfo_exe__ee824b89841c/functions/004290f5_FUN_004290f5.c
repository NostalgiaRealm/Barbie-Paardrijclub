
/* ==== FUN_004290f5 @ 004290f5 ==== 
 * signature: undefined4 __fastcall FUN_004290f5(int param_1)
 * body: 004290f5-00429113
 */

undefined4 __fastcall FUN_004290f5(int param_1)

{
  AFX_MODULE_STATE *pAVar1;
  undefined4 uVar2;
  
  pAVar1 = AfxGetModuleState();
  uVar2 = 1;
  if ((*(int **)(pAVar1 + 4))[7] == param_1) {
    uVar2 = (**(code **)(**(int **)(pAVar1 + 4) + 0x90))();
  }
  return uVar2;
}


