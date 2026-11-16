
/* ==== FUN_baaa2000 @ baaa2000 ==== 
 * signature: undefined4 __cdecl FUN_baaa2000(int param_1, int param_2)
 * body: baaa2000-baaa2215
 */

undefined4 __cdecl FUN_baaa2000(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint local_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 auStack_4c [8];
  undefined4 auStack_2c [8];
  uint uStack_c;
  
  if (*(LPVOID *)(param_2 + 0x5f4) != (LPVOID)0x0) {
    FUN_baac8b80(*(LPVOID *)(param_2 + 0x5f4));
    *(undefined4 *)(param_2 + 0x5f4) = 0;
  }
  if (*(LPVOID *)(param_2 + 0x5f8) != (LPVOID)0x0) {
    FUN_baac8b80(*(LPVOID *)(param_2 + 0x5f8));
    *(undefined4 *)(param_2 + 0x5f8) = 0;
  }
  if (*(LPVOID *)(param_2 + 0x5fc) != (LPVOID)0x0) {
    FUN_baac8b80(*(LPVOID *)(param_2 + 0x5fc));
    *(undefined4 *)(param_2 + 0x5fc) = 0;
  }
  if ((*(uint *)(param_1 + 0x68) & 0x200) == 0) {
    return 1;
  }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)&local_60,0x34);
  uVar1 = *(uint *)(param_1 + 0x68);
  if ((uVar1 & 0x400) == 0) {
    uStack_5c = *(undefined4 *)(param_1 + 100);
    uStack_50 = *(undefined4 *)(param_1 + 0x70);
    local_60 = 0x34;
    uStack_54 = *(undefined4 *)(param_1 + 0x6c);
    puVar3 = (undefined4 *)(param_1 + 0xc4);
    puVar4 = auStack_4c;
    for (iVar2 = 8; uStack_58 = uVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    goto LAB_baaa2136;
  }
  iVar2 = -0x7fffbffb;
  if ((*(uint *)(param_1 + 0x1b4) & 4) == 0) {
LAB_baaa20d8:
    if (iVar2 != -0x7fffbffb) goto LAB_baaa2136;
  }
  else {
    iVar2 = FUN_baaa2220(*(undefined **)(param_1 + 0x1a0),auStack_2c,&local_60,0x34,
                         (undefined4 *)&DAT_baad81a0,param_2);
    if (iVar2 == 0) {
      if ((local_60 < 8) || (uStack_c < 8)) {
        return 0;
      }
      local_60 = 0x34;
      iVar2 = 0;
      goto LAB_baaa20d8;
    }
    if (iVar2 != -0x7fffbffb) {
      return 0;
    }
  }
  local_60 = 0x34;
LAB_baaa2136:
  iVar2 = FUN_baac8b60(0x34);
  *(int *)(param_2 + 0x5f4) = iVar2;
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_baac8b60(0x34);
  *(int *)(param_2 + 0x5f8) = iVar2;
  if (iVar2 != 0) {
    iVar2 = FUN_baac8b60(0x34);
    *(int *)(param_2 + 0x5fc) = iVar2;
    if (iVar2 != 0) {
      RtlMoveMemory(*(undefined4 *)(param_2 + 0x5f4),&local_60,0x34);
      **(undefined4 **)(param_2 + 0x5f8) = 0x34;
      **(undefined4 **)(param_2 + 0x5fc) = 0x34;
      return 1;
    }
    FUN_baac8b80(*(LPVOID *)(param_2 + 0x5f4));
    *(undefined4 *)(param_2 + 0x5f4) = 0;
    FUN_baac8b80(*(LPVOID *)(param_2 + 0x5f8));
    *(undefined4 *)(param_2 + 0x5f8) = 0;
    return 0;
  }
  FUN_baac8b80(*(LPVOID *)(param_2 + 0x5f4));
  *(undefined4 *)(param_2 + 0x5f4) = 0;
  return 0;
}


