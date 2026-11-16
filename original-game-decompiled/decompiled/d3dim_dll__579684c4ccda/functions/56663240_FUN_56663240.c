
/* ==== FUN_56663240 @ 56663240 ==== 
 * signature: undefined __stdcall FUN_56663240(int param_1)
 * body: 56663240-5666331f
 */

void FUN_56663240(int param_1)

{
  int iVar1;
  
  iVar1 = **(int **)(param_1 + 0x54c);
  while (iVar1 != 0) {
    (**(code **)(param_1 + 0x3ac))(*(undefined4 *)(param_1 + 0x54c));
    iVar1 = **(int **)(param_1 + 0x54c);
  }
  if (*(HMODULE *)(param_1 + 0x188) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)(param_1 + 0x188));
  }
  if (*(int *)(param_1 + 0xa10) != 0) {
    FUN_5666d3a0(*(int *)(param_1 + 0xa10));
  }
  if (*(int *)(param_1 + 0xa14) != 0) {
    FUN_5666d3a0(*(int *)(param_1 + 0xa14));
  }
  if (*(int *)(param_1 + 0x9e4) != 0) {
    FUN_5666d3a0(*(int *)(param_1 + 0x9e4));
  }
  if (*(int *)(param_1 + 0xa18) != 0) {
    FUN_5666d3a0(*(int *)(param_1 + 0xa18));
  }
  if (*(int *)(param_1 + 0x9ba) != 0) {
    FUN_5666d3a0(*(int *)(param_1 + 0x9ba));
    FUN_5666d3a0(*(int *)(param_1 + 0x9be));
  }
  if (*(int *)(param_1 + 0x9ec) != 0) {
    FUN_5666d3a0(*(int *)(param_1 + 0x9ec));
  }
  if (*(int *)(param_1 + 0x9f0) != 0) {
    FUN_5666d3a0(*(int *)(param_1 + 0x9f0));
  }
  *(undefined4 *)(param_1 + 0xa1c) = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x9a2));
  (**(code **)(*(int *)(param_1 + 0x30) + 4))(param_1,0);
  return;
}


