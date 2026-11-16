
/* ==== FUN_beafa320 @ beafa320 ==== 
 * signature: undefined4 __stdcall FUN_beafa320(int param_1, HWND param_2, uint param_3)
 * body: beafa320-beafa44c
 */

undefined4 FUN_beafa320(int param_1,HWND param_2,uint param_3)

{
  int iVar1;
  HWND hWnd;
  DWORD DVar2;
  DWORD DVar3;
  LPDWORD lpdwProcessId;
  
  if (param_1 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    return 0x887800aa;
  }
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    return 0x80070057;
  }
  if (param_2 == (HWND)0x0) {
    return 0x80070057;
  }
  if ((param_3 == 0) || (4 < param_3)) {
    return 0x80070057;
  }
  if (((*(uint *)(*(int *)(param_1 + 4) + 8) & 0x10) != 0) && (3 < param_3)) {
    return 0x88780032;
  }
  lpdwProcessId = (LPDWORD)0x0;
  hWnd = (HWND)FUN_beb086a0(param_2);
  DVar2 = GetWindowThreadProcessId(hWnd,lpdwProcessId);
  FUN_beafaa20();
  DVar3 = GetCurrentProcessId();
  if (*(HWND *)(param_1 + 0x18) != (HWND)0xffffffff) {
    if (param_2 == *(HWND *)(param_1 + 0x18)) goto LAB_beafa3fb;
    DSoundHelp(0,FUN_beafa2e0,DVar3);
  }
  DSoundHelp(param_2,FUN_beafa2e0,DVar3);
LAB_beafa3fb:
  *(HWND *)(param_1 + 0x18) = param_2;
  *(DWORD *)(param_1 + 0x1c) = DVar2;
  *(uint *)(param_1 + 0x20) = param_3;
  for (iVar1 = *(int *)(param_1 + 0x14); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1c)) {
    *(uint *)(iVar1 + 0x30) = param_3;
  }
  FUN_beb08590();
  FUN_beafaa40();
  return 0;
}


