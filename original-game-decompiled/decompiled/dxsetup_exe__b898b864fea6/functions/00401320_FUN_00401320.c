
/* ==== FUN_00401320 @ 00401320 ==== 
 * signature: undefined4 __cdecl FUN_00401320(undefined4 param_1, undefined4 * param_2)
 * body: 00401320-004013b0
 */

undefined4 __cdecl FUN_00401320(LPCSTR param_1,undefined4 *param_2)

{
  DWORD uBytes;
  HLOCAL lpData;
  BOOL BVar1;
  undefined4 uVar2;
  LPVOID pvStack_c;
  uint uStack_8;
  DWORD DStack_4;
  
  uVar2 = 0;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)param_2,8);
  uBytes = GetFileVersionInfoSizeA(param_1,&DStack_4);
  if (uBytes != 0) {
    lpData = LocalAlloc(0x40,uBytes);
    if (lpData != (HLOCAL)0x0) {
      BVar1 = GetFileVersionInfoA(param_1,0,uBytes,lpData);
      if (BVar1 != 0) {
        pvStack_c = (LPVOID)0x0;
        BVar1 = VerQueryValueA(lpData,&DAT_00406038,&pvStack_c,&uStack_8);
        if ((BVar1 != 0) && (pvStack_c != (LPVOID)0x0)) {
          uVar2 = 1;
          param_2[1] = *(undefined4 *)((int)pvStack_c + 8);
          *param_2 = *(undefined4 *)((int)pvStack_c + 0xc);
        }
      }
      LocalFree(lpData);
    }
  }
  return uVar2;
}


