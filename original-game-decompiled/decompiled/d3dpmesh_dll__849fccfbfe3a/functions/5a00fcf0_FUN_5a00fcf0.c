
/* ==== FUN_5a00fcf0 @ 5a00fcf0 ==== 
 * signature: undefined4 __stdcall FUN_5a00fcf0(int param_1, float * param_2, float * param_3, undefined4 * param_4)
 * body: 5a00fcf0-5a00ff16
 */

undefined4 FUN_5a00fcf0(int param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 extraout_var;
  float local_58 [3];
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  float local_34 [9];
  uint local_10;
  uint local_c;
  int local_8;
  
  local_10 = 0;
  local_44 = 0;
  local_3c = 0;
  do {
    if (*(uint *)(param_1 + 0x104) <= local_10) {
      *param_4 = 0;
      return 0;
    }
    if (*(short *)(*(int *)(param_1 + 0xbc) + local_10 * 2) == 0) {
      local_44 = local_44 + (uint)*(ushort *)(*(int *)(param_1 + 0xac) + local_10 * 2);
      local_3c = local_3c + (uint)*(ushort *)(*(int *)(param_1 + 0xb0) + local_10 * 2);
    }
    else {
      local_40 = *(int *)(param_1 + 0x18) + local_44 * 0x20;
      local_48 = (uint)*(ushort *)(*(int *)(param_1 + 0xb4) + local_10 * 2) - local_44;
      local_8 = local_3c * 6 + *(int *)(param_1 + 0x14);
      local_c = (uint)*(ushort *)(*(int *)(param_1 + 0xbc) + local_10 * 2);
      for (local_38 = 0; local_38 < local_c; local_38 = local_38 + 1) {
        for (local_4c = 0; local_4c < 3; local_4c = local_4c + 1) {
          local_34[local_4c * 3] =
               *(float *)((uint)*(ushort *)(local_8 + (local_38 * 3 + local_4c) * 2) * 0x20 +
                         local_40);
          local_34[local_4c * 3 + 1] =
               *(float *)((uint)*(ushort *)(local_8 + (local_38 * 3 + local_4c) * 2) * 0x20 + 4 +
                         local_40);
          local_34[local_4c * 3 + 2] =
               *(float *)((uint)*(ushort *)(local_8 + (local_38 * 3 + local_4c) * 2) * 0x20 + 8 +
                         local_40);
        }
        FUN_5a00ff20(local_58,local_34);
        iVar2 = FUN_5a00f530(param_2,local_58,local_34,param_3);
        if ((iVar2 != 0) &&
           (uVar1 = FUN_5a00f620(param_2,local_34,local_58,*param_3),
           CONCAT31(extraout_var,uVar1) != 0)) {
          *param_4 = 1;
          return 0;
        }
      }
      local_3c = local_3c + (uint)*(ushort *)(*(int *)(param_1 + 0xb0) + local_10 * 2);
      local_44 = local_44 + (uint)*(ushort *)(*(int *)(param_1 + 0xac) + local_10 * 2);
    }
    local_10 = local_10 + 1;
  } while( true );
}


