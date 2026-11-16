
/* ==== FUN_7005a110 @ 7005a110 ==== 
 * signature: uint __cdecl FUN_7005a110(uint arg0, uint * arg1)
 * body: 7005a110-7005a185
 * note: Native ABI from original argument pushes/RET and documented output references: original two stack arguments and plain RET; second output forwarded into allocating helpers 70044940/70045430, caller pops 8 bytes
 */

/* Native ABI from original argument pushes/RET and documented output references: original two stack
   arguments and plain RET; second output forwarded into allocating helpers 70044940/70045430,
   caller pops 8 bytes */

uint __cdecl FUN_7005a110(uint arg0,uint *arg1)

{
  uint uVar1;
  short *local_4;
  
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)&local_4,4);
  uVar1 = FUN_7005a000(arg0,1,(uint *)&local_4);
  if (-1 < (int)uVar1) {
    if (DAT_700676c8 == 0) {
      uVar1 = FUN_70044940(arg1,local_4);
    }
    else {
      uVar1 = FUN_70045430(arg1,(LPCSTR)local_4);
    }
    if (-1 < (int)uVar1) {
      uVar1 = 0;
    }
  }
  FUN_70059f40(local_4);
  return uVar1;
}


