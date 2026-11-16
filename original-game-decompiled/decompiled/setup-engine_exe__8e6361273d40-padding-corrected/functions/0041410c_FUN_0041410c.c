
/* ==== FUN_0041410c @ 0041410c ==== 
 * signature: undefined4 __register FUN_0041410c(HWND param_1, undefined4 param_2, DWORD param_3)
 * body: 0041410c-00414144
 */

undefined4 FUN_0041410c(HWND param_1,undefined4 param_2,DWORD param_3)

{
  DWORD DVar1;
  HANDLE pvVar2;
  DWORD local_8;
  
  if (param_1 != (HWND)0x0) {
    local_8 = param_3;
    DVar1 = GetWindowThreadProcessId(param_1,&local_8);
    if (DVar1 != 0) {
      DVar1 = GetCurrentProcessId();
      if (DVar1 == local_8) {
        pvVar2 = GetPropA(param_1,(LPCSTR)(uint)DAT_0047e5c2);
        if (pvVar2 != (HANDLE)0x0) {
          return CONCAT31((int3)((uint)pvVar2 >> 8),1);
        }
      }
    }
  }
  return 0;
}


