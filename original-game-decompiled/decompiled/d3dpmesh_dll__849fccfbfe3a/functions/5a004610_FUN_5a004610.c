
/* ==== FUN_5a004610 @ 5a004610 ==== 
 * signature: int __stdcall FUN_5a004610(int param_1, int * param_2, undefined * param_3, undefined * param_4)
 * body: 5a004610-5a004b58
 */

int FUN_5a004610(int param_1,int *param_2,undefined *param_3,undefined *param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int *local_40;
  int *local_3c;
  int local_38;
  uint local_34;
  LPVOID local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  LPVOID local_10;
  undefined4 local_c;
  int local_8;
  
  local_18 = 0;
  local_28 = 0;
  local_20 = 0;
  do {
    if (*(uint *)(param_1 + 0x104) <= local_18) {
      return 0;
    }
    if (*(short *)(*(int *)(param_1 + 0xbc) + local_18 * 2) == 0) {
      local_28 = local_28 + (uint)*(ushort *)(*(int *)(param_1 + 0xac) + local_18 * 2);
      local_20 = local_20 + (uint)*(ushort *)(*(int *)(param_1 + 0xb0) + local_18 * 2);
    }
    else {
      local_24 = *(int *)(param_1 + 0x18) + local_28 * 0x20;
      local_2c = (uint)*(ushort *)(*(int *)(param_1 + 0xb4) + local_18 * 2) - local_28;
      local_38 = local_20 * 6 + *(int *)(param_1 + 0x14);
      local_14 = (uint)*(ushort *)(*(int *)(param_1 + 0xbc) + local_18 * 2);
      local_30 = FUN_5a001150(local_14 * 0xc);
      if (local_30 == (LPVOID)0x0) {
        return -0x7ff8fff2;
      }
      for (local_1c = 0; local_1c < local_14; local_1c = local_1c + 1) {
        *(uint *)((int)local_30 + local_1c * 0xc) = (uint)*(ushort *)(local_38 + local_1c * 6);
        *(uint *)((int)local_30 + local_1c * 0xc + 4) =
             (uint)*(ushort *)(local_38 + 2 + local_1c * 6);
        *(uint *)((int)local_30 + local_1c * 0xc + 8) =
             (uint)*(ushort *)(local_38 + 4 + local_1c * 6);
      }
      iVar1 = (**(code **)(*param_2 + 0x38))(param_2,local_2c,local_14,3,local_30,&local_c);
      if (iVar1 < 0) {
        return -0x7ff8fff2;
      }
      FUN_5a001180(local_30);
      local_10 = FUN_5a001150(local_2c * 0x24);
      if (local_10 == (LPVOID)0x0) {
        return -0x7ff8fff2;
      }
      for (local_1c = 0; local_1c < local_2c; local_1c = local_1c + 1) {
        *(undefined4 *)(local_1c * 0x24 + (int)local_10) =
             *(undefined4 *)(local_1c * 0x20 + local_24);
        *(undefined4 *)(local_1c * 0x24 + 4 + (int)local_10) =
             *(undefined4 *)(local_1c * 0x20 + 4 + local_24);
        *(undefined4 *)(local_1c * 0x24 + 8 + (int)local_10) =
             *(undefined4 *)(local_1c * 0x20 + 8 + local_24);
        *(undefined4 *)(local_1c * 0x24 + 0xc + (int)local_10) =
             *(undefined4 *)(local_1c * 0x20 + 0xc + local_24);
        *(undefined4 *)(local_1c * 0x24 + 0x10 + (int)local_10) =
             *(undefined4 *)(local_1c * 0x20 + 0x10 + local_24);
        *(undefined4 *)(local_1c * 0x24 + 0x14 + (int)local_10) =
             *(undefined4 *)(local_1c * 0x20 + 0x14 + local_24);
        *(undefined4 *)(local_1c * 0x24 + 0x18 + (int)local_10) =
             *(undefined4 *)(local_1c * 0x20 + 0x18 + local_24);
        *(undefined4 *)(local_1c * 0x24 + 0x1c + (int)local_10) =
             *(undefined4 *)(local_1c * 0x20 + 0x1c + local_24);
      }
      iVar1 = (**(code **)(*param_2 + 0x3c))(param_2,local_c,0,local_2c,local_10);
      if (iVar1 < 0) {
        return -0x7ff8fff2;
      }
      FUN_5a001180(local_10);
      local_8 = (*(code *)param_3)(*(undefined4 *)
                                    (*(int *)(param_1 + 0x1c) + 0x44 + local_18 * 0x50),&local_3c);
      if (local_8 < 0) {
        return local_8;
      }
      (**(code **)(*local_3c + 0x34))
                (local_3c,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x34 + local_18 * 0x50),
                 *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x38 + local_18 * 0x50),
                 *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x3c + local_18 * 0x50));
      (**(code **)(*local_3c + 0x30))
                (local_3c,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x24 + local_18 * 0x50),
                 *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x28 + local_18 * 0x50),
                 *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x2c + local_18 * 0x50));
      (**(code **)(*param_2 + 0x50))(param_2,local_c,local_3c);
      lVar2 = __ftol();
      lVar3 = __ftol();
      lVar4 = __ftol();
      lVar5 = __ftol();
      local_34 = (int)lVar2 << 8 | (int)lVar3 << 0x10 | (int)lVar4 << 0x18 | (uint)lVar5;
      (**(code **)(*param_2 + 0x40))(param_2,local_c,local_34);
      if (*(int *)(*(int *)(param_1 + 0x28) + local_18 * 4) != -1) {
        local_8 = (*(code *)param_4)(*(undefined4 *)(param_1 + 0x24),
                                     *(undefined4 *)(*(int *)(param_1 + 0x28) + local_18 * 4),
                                     &local_40);
        if (local_8 < 0) {
          return local_8;
        }
        (**(code **)(*param_2 + 0x54))(param_2,local_c,local_40);
        (**(code **)(*local_40 + 8))(local_40);
      }
      (**(code **)(*local_3c + 8))(local_3c);
      local_20 = local_20 + (uint)*(ushort *)(*(int *)(param_1 + 0xb0) + local_18 * 2);
      local_28 = local_28 + (uint)*(ushort *)(*(int *)(param_1 + 0xac) + local_18 * 2);
    }
    local_18 = local_18 + 1;
  } while( true );
}


