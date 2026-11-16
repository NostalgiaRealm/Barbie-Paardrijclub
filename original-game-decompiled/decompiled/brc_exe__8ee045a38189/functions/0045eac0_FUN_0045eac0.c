
/* ==== FUN_0045eac0 @ 0045eac0 ==== 
 * signature: undefined4 __fastcall FUN_0045eac0(int param_1)
 * body: 0045eac0-0045eaea
 */

undefined4 __fastcall FUN_0045eac0(int param_1)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  
  DVar1 = *(DWORD *)(param_1 + 0x10);
  if (*(short *)(param_1 + 8) == 0) {
    lpFileName = *(LPCSTR *)(DVar1 + 8);
    if (lpFileName == (LPCSTR)0x0) {
      lpFileName = &DAT_008098d4;
    }
    DVar1 = GetFileAttributesA(lpFileName);
    if (DVar1 == 0xffffffff) {
      return 0xffff0000;
    }
  }
  return CONCAT22((short)(DVar1 >> 0x10),1);
}


