
/* ==== FUN_70032be0 @ 70032be0 ==== 
 * signature: undefined4 __cdecl FUN_70032be0(int param_1)
 * body: 70032be0-70032d57
 */

undefined4 __cdecl FUN_70032be0(int param_1)

{
  HLINEAPP *pHVar1;
  int iVar2;
  HGLOBAL pvVar3;
  code *pcVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  uchar local_48 [20];
  undefined1 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  LPCVOID pvStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  LPCVOID pvStack_c;
  int iStack_8;
  LPCVOID pvStack_4;
  
  pHVar1 = *(HLINEAPP **)(param_1 + 0x6c);
  if (pHVar1 != (HLINEAPP *)0x0) {
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(local_48,0x48);
    local_48[0] = 0xc0;
    local_48[1] = '\x16';
    local_48[2] = 0xd9;
    local_48[3] = '\a';
    local_48[4] = 0xaf;
    local_48[5] = 0xe0;
    local_48[6] = 0xcf;
    local_48[7] = '\x11';
    local_48[8] = 0x9c;
    local_48[9] = 'N';
    local_48[10] = '\0';
    local_48[0xb] = 0xa0;
    local_48[0xc] = 0xc9;
    local_48[0xd] = '\x05';
    local_48[0xe] = 'B';
    local_48[0xf] = '^';
    uStack_30 = 0xf6dcc200;
    uStack_2c = 0x11d0a2fe;
    uStack_28 = 0xa0004f9c;
    local_48[0x10] = '\x10';
    local_48[0x11] = '\0';
    local_48[0x12] = '\0';
    local_48[0x13] = '\0';
    puStack_34 = &DAT_700351f0;
    uStack_24 = 0x5e4205c9;
    iVar2 = FUN_70033e40(pHVar1,1,&pvStack_1c,&iStack_20);
    if (iVar2 == 0) {
      uStack_18 = 0x1fd92e0;
      uStack_14 = 0x11d0a2ff;
      uStack_10 = 0xa0004f9c;
      pvStack_c = (LPCVOID)0x5e4205c9;
      uVar6 = 0x8007000e;
      iVar2 = FUN_70033e40(pHVar1,0,&pvStack_4,&iStack_8);
      if (iVar2 == 0) {
        uVar6 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x2c))
                          (*(int **)(param_1 + 0x3c),local_48,3,in_stack_00000008,in_stack_0000000c)
        ;
      }
    }
    else {
      uVar6 = 0x8007000e;
    }
    pcVar4 = GlobalUnlock_exref;
    pcVar5 = GlobalFree_exref;
    if (pvStack_1c != (LPCVOID)0x0) {
      pvVar3 = GlobalHandle(pvStack_1c);
      pcVar4 = GlobalUnlock_exref;
      GlobalUnlock(pvVar3);
      pvVar3 = GlobalHandle(pvStack_1c);
      pcVar5 = GlobalFree_exref;
      GlobalFree(pvVar3);
    }
    if (pvStack_4 != (LPCVOID)0x0) {
      pvVar3 = GlobalHandle(pvStack_4);
      (*pcVar4)(pvVar3);
      pvVar3 = GlobalHandle(pvStack_c);
      (*pcVar5)(pvVar3);
    }
    return uVar6;
  }
  return 0x887700fa;
}


