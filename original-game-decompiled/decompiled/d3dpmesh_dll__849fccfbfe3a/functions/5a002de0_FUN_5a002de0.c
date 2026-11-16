
/* ==== FUN_5a002de0 @ 5a002de0 ==== 
 * signature: int __fastcall FUN_5a002de0(int param_1)
 * body: 5a002de0-5a002fac
 */

int __fastcall FUN_5a002de0(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  LPVOID pvVar3;
  int iVar4;
  uint uVar5;
  int local_24;
  int local_18;
  uint local_14;
  
  FUN_5a002090(param_1);
  pvVar3 = FUN_5a001150(*(int *)(param_1 + 0x104) << 4);
  *(LPVOID *)(param_1 + 0xc4) = pvVar3;
  if (*(int *)(param_1 + 0xc4) == 0) {
    iVar4 = -0x7ff8fff2;
  }
  else {
    local_24 = 0;
    local_18 = 0;
    for (local_14 = 0; local_14 < *(uint *)(param_1 + 0x104); local_14 = local_14 + 1) {
      if (*(short *)(*(int *)(param_1 + 0xbc) + local_14 * 2) == 0) {
        uVar1 = *(ushort *)(*(int *)(param_1 + 0xac) + local_14 * 2);
        uVar2 = *(ushort *)(*(int *)(param_1 + 0xb0) + local_14 * 2);
      }
      else {
        uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0xbc) + local_14 * 2);
        iVar4 = FUN_5a002a90((void *)(*(int *)(param_1 + 0x18) + local_24 * 0x20),
                             (uint)*(ushort *)(*(int *)(param_1 + 0xb4) + local_14 * 2) - local_24,
                             (void *)(local_18 * 6 + *(int *)(param_1 + 0x14)),uVar5,
                             (undefined4 *)(*(int *)(param_1 + 0xc4) + local_14 * 0x10 + 0xc),
                             (int *)(*(int *)(param_1 + 0xc4) + local_14 * 0x10),
                             (undefined4 *)(*(int *)(param_1 + 0xc4) + local_14 * 0x10 + 8));
        if (iVar4 < 0) {
          return iVar4;
        }
        *(uint *)(*(int *)(param_1 + 0xc4) + 4 + local_14 * 0x10) = uVar5;
        uVar1 = *(ushort *)(*(int *)(param_1 + 0xac) + local_14 * 2);
        uVar2 = *(ushort *)(*(int *)(param_1 + 0xb0) + local_14 * 2);
      }
      local_18 = local_18 + (uint)uVar2;
      local_24 = local_24 + (uint)uVar1;
    }
    iVar4 = 0;
  }
  return iVar4;
}


