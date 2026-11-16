
/* ==== FUN_0040e224 @ 0040e224 ==== 
 * signature: undefined __register FUN_0040e224(int param_1, int * param_2)
 * body: 0040e224-0040e316
 */

void FUN_0040e224(int param_1,int *param_2)

{
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 *puVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 local_38;
  code *pcStack_34;
  code *pcStack_30;
  int local_20 [3];
  int *local_14;
  int local_10;
  int *local_c;
  byte local_5;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_20[2] = 0;
  local_20[1] = 0;
  pcStack_34 = thunk_FUN_004030e8;
  local_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_38;
  puStack_3c = (undefined1 *)0x40e257;
  local_10 = param_1;
  local_c = param_2;
  FUN_0040e618(param_1,&local_5,local_20);
  puStack_3c = (undefined1 *)0x40e262;
  FUN_0040f030(local_10,local_20 + 2,extraout_ECX);
  puStack_3c = (undefined1 *)0x40e26d;
  FUN_0040f030(local_10,local_20 + 1,extraout_ECX_00);
  local_14 = local_c;
  puVar1 = extraout_ECX_01;
  uVar2 = extraout_EDX;
  if (local_c == (int *)0x0) {
    if ((local_5 & 1) == 0) {
      pcStack_40 = (code *)0x40e28e;
      puStack_3c = &stack0xfffffffc;
      FUN_0040e09c();
      puVar1 = puStack_3c;
      uVar2 = extraout_EDX_01;
    }
    else {
      pcStack_40 = (code *)0x40e285;
      puStack_3c = &stack0xfffffffc;
      FUN_0040e18c();
      puVar1 = puStack_3c;
      uVar2 = extraout_EDX_00;
    }
  }
  if (local_14 != (int *)0x0) {
    pcStack_40 = thunk_FUN_00402ef4;
    uStack_44 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_44;
    *(byte *)(local_14 + 7) = *(byte *)(local_14 + 7) | 1;
    puStack_3c = &stack0xfffffffc;
    if ((local_5 & 1) == 0) {
      puStack_3c = &stack0xfffffffc;
      FUN_0040e114(local_14,uVar2,puVar1,(int)&stack0xfffffffc);
    }
    if (local_14 == (int *)0x0) {
      *in_FS_OFFSET = uStack_44;
      FUN_0040e339();
      return;
    }
    *(byte *)(local_14 + 7) = *(byte *)(local_14 + 7) | 2;
    (**(code **)(*local_14 + 0x14))(local_14,local_10);
    *(byte *)(local_14 + 7) = *(byte *)(local_14 + 7) & 0xfd;
    if ((local_5 & 2) != 0) {
      FUN_00402c84(*(int **)(local_10 + 0x28),local_14,local_20[0]);
    }
    FUN_0040b8b8(*(int **)(local_10 + 0x30),local_14);
    *in_FS_OFFSET = uStack_44;
    FUN_0040e339();
    return;
  }
  *in_FS_OFFSET = local_38;
  pcStack_30 = FUN_0040e35b;
  pcStack_34 = (code *)0x40e353;
  FUN_004034a4(local_20 + 1,2);
  return;
}


