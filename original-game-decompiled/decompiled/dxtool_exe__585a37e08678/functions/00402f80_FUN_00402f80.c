
/* ==== FUN_00402f80 @ 00402f80 ==== 
 * signature: undefined4 __cdecl FUN_00402f80(undefined4 * param_1, undefined4 * param_2)
 * body: 00402f80-0040303b
 */

undefined4 __cdecl FUN_00402f80(undefined4 *param_1,undefined4 *param_2)

{
  DWORD dwBytes;
  HGLOBAL pvVar1;
  LPVOID lpData;
  BOOL BVar2;
  undefined4 uVar3;
  undefined4 *in_stack_0000000c;
  LPVOID pvStack_c;
  uint uStack_8;
  DWORD DStack_4;
  
  uVar3 = 0;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)param_2,8);
  dwBytes = GetFileVersionInfoSizeA((LPCSTR)param_1,&DStack_4);
  if (dwBytes != 0) {
    pvVar1 = GlobalAlloc(0x40,dwBytes);
    lpData = GlobalLock(pvVar1);
    if (lpData != (LPVOID)0x0) {
      BVar2 = GetFileVersionInfoA((LPCSTR)param_1,0,dwBytes,lpData);
      if (BVar2 != 0) {
        pvStack_c = (LPVOID)0x0;
        BVar2 = VerQueryValueA(lpData,&DAT_00407288,&pvStack_c,&uStack_8);
        if ((BVar2 != 0) && (pvStack_c != (LPVOID)0x0)) {
          uVar3 = *(undefined4 *)((int)pvStack_c + 0xc);
          param_2[1] = *(undefined4 *)((int)pvStack_c + 8);
          *param_2 = uVar3;
          if (in_stack_0000000c != (undefined4 *)0x0) {
            *in_stack_0000000c = *(undefined4 *)((int)pvStack_c + 0x1c);
          }
          uVar3 = 1;
        }
      }
      pvVar1 = GlobalHandle(lpData);
      GlobalUnlock(pvVar1);
      pvVar1 = GlobalHandle(lpData);
      GlobalFree(pvVar1);
    }
  }
  return uVar3;
}


