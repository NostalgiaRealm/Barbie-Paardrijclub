
/* ==== FUN_00413e88 @ 00413e88 ==== 
 * signature: HANDLE __register FUN_00413e88(void)
 * body: 00413e88-00413eaf
 */

HANDLE FUN_00413e88(void)

{
  HWND pHVar1;
  HANDLE pvVar2;
  DWORD extraout_ECX;
  undefined4 extraout_EDX;
  
  pHVar1 = GetCapture();
  pvVar2 = FUN_00413bc8(pHVar1,extraout_EDX,extraout_ECX);
  if (((pvVar2 != (HANDLE)0x0) && (DAT_0047b37c != (HANDLE)0x0)) &&
     (pvVar2 == *(HANDLE *)((int)DAT_0047b37c + 0x20))) {
    pvVar2 = DAT_0047b37c;
  }
  return pvVar2;
}


