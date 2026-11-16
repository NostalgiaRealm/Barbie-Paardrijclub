
/* ==== FUN_0045d1c8 @ 0045d1c8 ==== 
 * signature: undefined __register FUN_0045d1c8(int param_1, int * param_2, int * param_3)
 * body: 0045d1c8-0045d281
 */

void FUN_0045d1c8(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_24 = 0;
  local_18 = 0;
  pcStack_38 = thunk_FUN_004030e8;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  (**(code **)(**(int **)(*(int *)(param_1 + 0x29c) + 0xfc) + 0x38))();
  if (-1 < DAT_0047f0fc[2] + -1) {
    local_1c = 0;
    local_20 = DAT_0047f0fc[2];
    do {
      local_14 = (undefined4 *)FUN_0040b954(DAT_0047f0fc,local_1c);
      if ((*(byte *)((int)local_14 + 0x49) & 4) != 0) {
        uVar1 = FUN_004665f0(local_c,local_10,(int)local_14);
        if ((char)uVar1 != '\0') {
          if (local_14[5] == 0) {
            if ((*(byte *)((int)local_14 + 0x49) & 1) == 0) {
              FUN_004254e8((LPCSTR)*local_14,&local_24);
              FUN_00454a58(0x78,local_24,&local_18);
            }
            else {
              FUN_004254e8((LPCSTR)*local_14,&local_24);
              FUN_00454a58(0x79,local_24,&local_18);
            }
          }
          else {
            uVar1 = *in_FS_OFFSET;
            *in_FS_OFFSET = &stack0xffffffb8;
            FUN_00467f7c(local_14[5],&local_18);
            *in_FS_OFFSET = uVar1;
          }
          FUN_004498b4(*(int **)(local_8 + 0x29c),local_18,(undefined4 *)0x0,local_1c,1,'\x01',
                       (*(byte *)((int)local_14 + 0x49) & 8) == 0,0);
        }
      }
      local_1c = local_1c + 1;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_0045d342;
  pcStack_38 = (code *)0x45d332;
  FUN_00403484(&local_24);
  pcStack_38 = (code *)0x45d33a;
  FUN_00403484(&local_18);
  return;
}


