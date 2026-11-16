
/* ==== FUN_700231c0 @ 700231c0 ==== 
 * signature: undefined __cdecl FUN_700231c0(undefined4 * param_1)
 * body: 700231c0-70023222
 */

void __cdecl FUN_700231c0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  if ((LPVOID)param_1[0xd] != (LPVOID)0x0) {
    FUN_700243a0((LPVOID)param_1[0xd]);
  }
  if ((LPVOID)param_1[7] != (LPVOID)0x0) {
    FUN_700243a0((LPVOID)param_1[7]);
  }
  puVar2 = param_1;
  for (iVar1 = 0x3d; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[9] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[0xf] = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_70026080);
  return;
}


