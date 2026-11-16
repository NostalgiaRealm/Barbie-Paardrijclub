
/* ==== FUN_004966f0 @ 004966f0 ==== 
 * signature: undefined __stdcall FUN_004966f0(int param_1)
 * body: 004966f0-004966f3
 */

void FUN_004966f0(int param_1)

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


