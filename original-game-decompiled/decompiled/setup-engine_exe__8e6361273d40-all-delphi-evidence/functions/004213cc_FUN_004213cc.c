
/* ==== FUN_004213cc @ 004213cc ==== 
 * signature: HANDLE __register FUN_004213cc(int param_1)
 * body: 004213cc-004213fe
 */

HANDLE FUN_004213cc(int param_1)

{
  HANDLE pvVar1;
  HWND pHVar2;
  DWORD extraout_ECX;
  undefined4 extraout_EDX;
  
  pvVar1 = (HANDLE)0x0;
  if ((*(char *)(param_1 + 0x116) == '\x02') && (*(int *)(param_1 + 0x130) != 0)) {
    pHVar2 = (HWND)SendMessageA(*(HWND *)(param_1 + 0x130),0x229,0,0);
    pvVar1 = FUN_00413bc8(pHVar2,extraout_EDX,extraout_ECX);
  }
  return pvVar1;
}


