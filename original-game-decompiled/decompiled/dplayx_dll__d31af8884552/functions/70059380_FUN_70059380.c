
/* ==== FUN_70059380 @ 70059380 ==== 
 * signature: int __cdecl FUN_70059380(int param_1, undefined4 * param_2)
 * body: 70059380-700594d9
 */

int __cdecl FUN_70059380(int param_1,undefined4 *param_2)

{
  uint uVar1;
  LPVOID pvVar2;
  uint uVar3;
  uchar auStack_44 [8];
  uchar local_3c [8];
  undefined4 local_34;
  uint auStack_30 [2];
  LPVOID pvStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint *puStack_1c;
  undefined1 auStack_18 [8];
  uint auStack_10 [4];
  
  uVar3 = 0;
  local_34 = 0;
  uVar1 = FUN_7005a030(*(LPCWSTR *)(param_1 + 8),param_2);
  if ((int)uVar1 < 0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(local_3c,8);
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(auStack_44,8);
    uVar1 = FUN_70059cb0(0,*(undefined4 *)(param_1 + 8),(undefined4 *)0x2,0,0,0,0,auStack_44,
                         auStack_18);
    if (-1 < (int)uVar1) {
      uStack_24 = 0;
      uStack_20 = 1;
      auStack_30[1] = 2;
      puStack_1c = auStack_30;
      do {
        uVar3 = uVar3 + 0x400;
        pvVar2 = (LPVOID)FUN_70057b90(uVar3);
        if (pvVar2 == (LPVOID)0x0) {
          uVar1 = 0x8007000e;
          goto LAB_700594af;
        }
        auStack_30[0] = uVar3;
        pvStack_28 = pvVar2;
        uVar1 = FUN_70059f70(auStack_44,0,0,0x34,0,0x10,0,0,local_3c,&uStack_24,&local_34,auStack_18
                            );
        FUN_70057c00(pvVar2);
      } while ((uVar1 == 0x80090300) && (uVar3 < 0x19001));
      if (-1 < (int)uVar1) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
        RtlZeroMemory((uchar *)auStack_10,0x10);
        uVar1 = FUN_7005a000((uint)local_3c,0,auStack_10);
        if (-1 < (int)uVar1) {
          uVar1 = 0;
          *param_2 = auStack_10[0];
        }
      }
    }
LAB_700594af:
    FUN_70059ee0();
    FUN_70059e80();
  }
  return uVar1;
}


