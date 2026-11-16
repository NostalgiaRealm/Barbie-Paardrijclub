
/* ==== FUN_baaa1ec0 @ baaa1ec0 ==== 
 * signature: uint __cdecl FUN_baaa1ec0(LPCSTR param_1)
 * body: baaa1ec0-baaa1f64
 */

uint __cdecl FUN_baaa1ec0(LPCSTR param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_a8;
  CHAR aCStack_a4 [160];
  uint uStack_4;
  
  iVar1 = lstrcmpiA(param_1,s_DISPLAY_baad9228);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = 0;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)&local_a8,0xa8);
  local_a8 = 0xa8;
  iVar2 = FUN_baaa1c60(0,0,&local_a8,0);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = lstrcmpiA(aCStack_a4,param_1);
    if (iVar2 == 0) break;
    iVar1 = iVar1 + 1;
    iVar2 = FUN_baaa1c60(0,iVar1,&local_a8,0);
  }
  return (uStack_4 & 0x10) >> 4;
}


