
/* ==== FUN_004966a0 @ 004966a0 ==== 
 * signature: undefined __cdecl FUN_004966a0(int param_1)
 * body: 004966a0-004966ce
 */

void __cdecl FUN_004966a0(int param_1)

{
  HANDLE pvVar1;
  DWORD DVar2;
  
  if (param_1 == 0) {
    DVar2 = 0x20;
    pvVar1 = GetCurrentProcess();
    SetPriorityClass(pvVar1,DVar2);
  }
  else if (param_1 == 1) {
    DVar2 = 0x80;
    pvVar1 = GetCurrentProcess();
    SetPriorityClass(pvVar1,DVar2);
    return;
  }
  return;
}


