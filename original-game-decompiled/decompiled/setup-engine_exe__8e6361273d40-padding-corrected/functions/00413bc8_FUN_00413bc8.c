
/* ==== FUN_00413bc8 @ 00413bc8 ==== 
 * signature: HANDLE __register FUN_00413bc8(HWND param_1, undefined4 param_2, DWORD param_3)
 * body: 00413bc8-00413bfd
 */

HANDLE FUN_00413bc8(HWND param_1,undefined4 param_2,DWORD param_3)

{
  DWORD DVar1;
  HANDLE pvVar2;
  DWORD local_c;
  
  pvVar2 = (HANDLE)0x0;
  if (param_1 != (HWND)0x0) {
    local_c = param_3;
    DVar1 = GetWindowThreadProcessId(param_1,&local_c);
    if (DVar1 != 0) {
      DVar1 = GetCurrentProcessId();
      if (DVar1 == local_c) {
        pvVar2 = GetPropA(param_1,(LPCSTR)(uint)DAT_0047e5c4);
      }
    }
  }
  return pvVar2;
}


