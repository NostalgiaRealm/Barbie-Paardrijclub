
/* ==== FUN_004174a6 @ 004174a6 ==== 
 * signature: undefined4 __thiscall FUN_004174a6(void * this, undefined4 param_1, int param_2)
 * body: 004174a6-004174d9
 */

undefined4 __thiscall FUN_004174a6(void *this,undefined4 param_1,int param_2)

{
  AFX_MODULE_STATE *pAVar1;
  
  if (param_2 == 0) {
    if (*(int *)((int)this + 0x3c) != 0) {
      param_2 = *(int *)((int)this + 0x3c) + 0x20000;
    }
    if (param_2 == 0) {
      return 0;
    }
  }
  pAVar1 = AfxGetModuleState();
  (**(code **)(**(int **)(pAVar1 + 4) + 0xa0))(param_2,1);
  return 1;
}


