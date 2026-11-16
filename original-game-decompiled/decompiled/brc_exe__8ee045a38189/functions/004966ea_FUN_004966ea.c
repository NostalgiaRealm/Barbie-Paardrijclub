
/* ==== FUN_004966ea @ 004966ea ==== 
 * signature: undefined __stdcall FUN_004966ea(int param_1)
 * body: 004966ea-004966ef
 */

void FUN_004966ea(int param_1)

{
  HANDLE pvVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
    pvVar1 = GetCurrentThread();
    SetThreadPriority(pvVar1,iVar2);
  }
  else if (param_1 == 1) {
    iVar2 = 0xf;
    pvVar1 = GetCurrentThread();
    SetThreadPriority(pvVar1,iVar2);
    return;
  }
  return;
}


