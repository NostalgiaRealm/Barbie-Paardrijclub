
/* ==== FUN_beafb450 @ beafb450 ==== 
 * signature: uint __stdcall FUN_beafb450(int param_1, uint * param_2)
 * body: beafb450-beafb607
 */

uint FUN_beafb450(int param_1,uint *param_2)

{
  uint uVar1;
  DWORD DVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *unaff_EDI;
  UINT *pUVar5;
  bool bVar6;
  UINT *local_18;
  uchar local_14 [20];
  
  local_18 = *(UINT **)(DAT_beb0d000 + 0x3c);
  bVar6 = local_18 == (UINT *)0x0;
  if (!bVar6) {
    do {
      iVar3 = 0x10;
      puVar4 = param_2;
      pUVar5 = local_18 + 3;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = (char)*puVar4 == (char)*pUVar5;
        puVar4 = (uint *)((int)puVar4 + 1);
        pUVar5 = (UINT *)((int)pUVar5 + 1);
      } while (bVar6);
      if (bVar6) {
        FUN_beaf8590((int)local_18);
        *(undefined4 *)(param_1 + 8) = 0;
        *(UINT **)(param_1 + 4) = local_18;
        DVar2 = GetCurrentProcessId();
        *(DWORD *)(param_1 + 0x10) = DVar2;
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x20) = 1;
        iVar3 = DAT_beb0d000;
        *(undefined4 *)(param_1 + 0x24) = 4;
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar3 + 0x40);
        *(int *)(iVar3 + 0x40) = param_1;
        return 0;
      }
      local_18 = (UINT *)local_18[0xd];
      bVar6 = local_18 == (UINT *)0x0;
    } while (!bVar6);
    local_18 = (UINT *)0x0;
  }
  uVar1 = FUN_beafb000(param_2,&local_18);
  if (uVar1 == 0x88780078) {
    uVar1 = FUN_beafb2d0(param_2,(int *)&local_18);
  }
  if (uVar1 == 0) {
    FUN_beb011d0(local_18);
    *(undefined4 *)(param_1 + 8) = 0;
    *(UINT **)(param_1 + 4) = local_18;
    DVar2 = GetCurrentProcessId();
    *(DWORD *)(param_1 + 0x10) = DVar2;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x20) = 1;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x24) = 4;
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
    RtlZeroMemory(local_14,0x14);
    local_14[4] = '\x01';
    local_14[5] = '\0';
    local_14[6] = '\0';
    local_14[7] = '\0';
    local_14[8] = '\0';
    local_14[9] = '\0';
    local_14[10] = '\0';
    local_14[0xb] = '\0';
    local_14[0] = '\x14';
    local_14[1] = '\0';
    local_14[2] = '\0';
    local_14[3] = '\0';
    uVar1 = FUN_beaf87c0(param_1,(undefined4 *)local_14,local_18 + 0xe,unaff_EDI);
    if (uVar1 == 0) {
      *(undefined4 *)(local_18[0xe] + 0x30) = 4;
      *(undefined4 *)(local_18[0xe] + 0x24) = 0xbeaf0003;
      *(undefined4 *)(local_18[0xe] + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(local_18[0xe] + 0x28) = 0;
      **(undefined4 **)(local_18[0x10] + 0x28) = 0xbeaf0003;
      iVar3 = DAT_beb0d000;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(DAT_beb0d000 + 0x40);
      *(int *)(iVar3 + 0x40) = param_1;
    }
    else {
      FUN_beaf85d0(local_18);
    }
  }
  return uVar1;
}


