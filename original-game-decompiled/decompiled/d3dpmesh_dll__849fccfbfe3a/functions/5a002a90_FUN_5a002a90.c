
/* ==== FUN_5a002a90 @ 5a002a90 ==== 
 * signature: undefined4 __cdecl FUN_5a002a90(void * param_1, int param_2, void * param_3, uint param_4, undefined4 * param_5, int * param_6, undefined4 * param_7)
 * body: 5a002a90-5a002ddf
 */

undefined4 __cdecl
FUN_5a002a90(void *param_1,int param_2,void *param_3,uint param_4,undefined4 *param_5,int *param_6,
            undefined4 *param_7)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float in_stack_ffffff44;
  float in_stack_ffffff48;
  float in_stack_ffffff4c;
  undefined4 auStack_9c [8];
  undefined4 auStack_7c [4];
  undefined4 uStack_6c;
  float local_4c [3];
  LPVOID local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  LPVOID local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  void *local_c;
  void *local_8;
  
  local_8 = FUN_5a001150(param_4 * 0x60);
  if (local_8 == (LPVOID)0x0) {
    uVar1 = 0x8007000e;
  }
  else {
    local_c = FUN_5a001150(param_4 * 6);
    if (local_c == (LPVOID)0x0) {
      uVar1 = 0x8007000e;
    }
    else {
      local_20 = param_2;
      uStack_6c = 0x5a002b04;
      FID_conflict__memcpy(local_8,param_1,param_2 << 5);
      uStack_6c = 0x5a002b1d;
      FID_conflict__memcpy(local_c,param_3,param_4 * 6);
      local_24 = FUN_5a001150(param_4 * 3);
      if (local_24 == (LPVOID)0x0) {
        uVar1 = 0x8007000e;
      }
      else {
        uStack_6c = 0x5a002b58;
        _memset(local_24,0,param_4 * 3);
        for (local_14 = 0; local_14 < param_4; local_14 = local_14 + 1) {
          local_10 = (uint)*(ushort *)((int)param_3 + local_14 * 6);
          local_18 = (uint)*(ushort *)((int)param_3 + local_14 * 6 + 2);
          local_1c = (uint)*(ushort *)((int)param_3 + local_14 * 6 + 4);
          puVar4 = (undefined4 *)(local_1c * 0x20 + (int)param_1);
          puVar5 = auStack_7c;
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          puVar4 = (undefined4 *)(local_18 * 0x20 + (int)param_1);
          puVar5 = auStack_9c;
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          puVar4 = (undefined4 *)(local_10 * 0x20 + (int)param_1);
          puVar5 = (undefined4 *)&stack0xffffff44;
          for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          pfVar2 = FUN_5a0029f0(local_4c,in_stack_ffffff44,in_stack_ffffff48,in_stack_ffffff4c);
          local_3c = *pfVar2;
          local_38 = pfVar2[1];
          local_34 = pfVar2[2];
          local_30 = local_3c;
          local_2c = local_38;
          local_28 = local_34;
          FUN_5a0028c0(&local_30);
          if (*(char *)(local_10 + (int)local_24) == '\0') {
            *(float *)(local_10 * 0x20 + 0xc + (int)local_8) = local_30;
            *(float *)(local_10 * 0x20 + 0x10 + (int)local_8) = local_2c;
            *(float *)(local_10 * 0x20 + 0x14 + (int)local_8) = local_28;
            *(undefined1 *)(local_10 + (int)local_24) = 1;
          }
          else if (((*(float *)(local_10 * 0x20 + 0xc + (int)local_8) != local_30) ||
                   (*(float *)(local_10 * 0x20 + 0x10 + (int)local_8) != local_2c)) ||
                  (*(float *)(local_10 * 0x20 + 0x14 + (int)local_8) != local_28)) {
            *(undefined4 *)(local_20 * 0x20 + (int)local_8) =
                 *(undefined4 *)(local_10 * 0x20 + (int)local_8);
            *(undefined4 *)(local_20 * 0x20 + 4 + (int)local_8) =
                 *(undefined4 *)(local_10 * 0x20 + 4 + (int)local_8);
            *(undefined4 *)(local_20 * 0x20 + 8 + (int)local_8) =
                 *(undefined4 *)(local_10 * 0x20 + 8 + (int)local_8);
            *(undefined4 *)(local_20 * 0x20 + 0x18 + (int)local_8) =
                 *(undefined4 *)(local_10 * 0x20 + 0x18 + (int)local_8);
            *(undefined4 *)(local_20 * 0x20 + 0x1c + (int)local_8) =
                 *(undefined4 *)(local_10 * 0x20 + 0x1c + (int)local_8);
            *(float *)(local_20 * 0x20 + 0xc + (int)local_8) = local_30;
            *(float *)(local_20 * 0x20 + 0x10 + (int)local_8) = local_2c;
            *(float *)(local_20 * 0x20 + 0x14 + (int)local_8) = local_28;
            *(short *)((int)local_c + local_14 * 6) = (short)local_20;
            local_20 = local_20 + 1;
          }
        }
        *param_7 = local_c;
        *param_5 = local_8;
        *param_6 = local_20;
        local_40 = local_24;
        FUN_5a001180(local_24);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


