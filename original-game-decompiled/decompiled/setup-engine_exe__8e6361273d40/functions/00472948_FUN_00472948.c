
/* ==== FUN_00472948 @ 00472948 ==== 
 * signature: undefined __register FUN_00472948(undefined4 param_1, undefined4 param_2, undefined4 param_3, int * param_4)
 * body: 00472948-00472a3a
 */

void FUN_00472948(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  int *piVar1;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  int *local_10;
  undefined1 local_9;
  undefined4 local_8;
  
  puStack_30 = &stack0xfffffffc;
  local_20 = (undefined4 *)0x0;
  pcStack_34 = thunk_FUN_004030e8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_3c = (undefined1 *)0x47297a;
  local_8 = param_3;
  local_10 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  puStack_3c = (undefined1 *)0x472989;
  local_14 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  puStack_3c = (undefined1 *)0x472998;
  local_18 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                                 extraout_ECX_00);
  puStack_3c = (undefined1 *)0x4729a7;
  local_1c = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                                 extraout_ECX_01);
  pcStack_40 = thunk_FUN_004030e8;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_3c = &stack0xfffffffc;
  (**(code **)(*local_10 + 0x2c))(local_10,param_1);
  (**(code **)(*local_14 + 0x2c))(local_14,param_2);
  (**(code **)(*local_18 + 0x2c))(local_18,local_8);
  (**(code **)(*local_1c + 0x2c))(local_1c,*param_4);
  piVar1 = local_1c;
  local_9 = FUN_00472af4(local_10,local_14,local_18,local_1c);
  (**(code **)(*local_1c + 0xc))(local_1c,0,&local_20);
  FUN_004034d4(param_4,local_20);
  *in_FS_OFFSET = piVar1;
  pcStack_40 = FUN_00472a42;
  uStack_44 = 0x472a22;
  TObject_Free(local_1c);
  uStack_44 = 0x472a2a;
  TObject_Free(local_18);
  uStack_44 = 0x472a32;
  TObject_Free(local_14);
  uStack_44 = 0x472a3a;
  TObject_Free(local_10);
  return;
}


