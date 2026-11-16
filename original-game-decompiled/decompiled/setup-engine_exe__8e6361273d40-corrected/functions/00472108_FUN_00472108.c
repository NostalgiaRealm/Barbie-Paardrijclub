
/* ==== FUN_00472108 @ 00472108 ==== 
 * signature: undefined __register FUN_00472108(undefined4 param_1, int * param_2)
 * body: 00472108-004721ae
 */

void FUN_00472108(undefined4 param_1,int *param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 *local_14;
  int *local_10;
  int *local_c;
  undefined1 local_5;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_30 = (undefined1 *)0x472134;
  local_c = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)param_2 >> 8),1),0);
  puStack_30 = (undefined1 *)0x472143;
  local_10 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  pcStack_34 = thunk_FUN_004030e8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  (**(code **)(*local_c + 0x2c))(local_c,param_1);
  (**(code **)(*local_10 + 0x2c))(local_10,*param_2);
  uVar1 = 0;
  local_5 = FUN_004721f8(local_c,&local_10,'\0','\0');
  (**(code **)(*local_10 + 0xc))(local_10,0,&local_14);
  FUN_004034d4(param_2,local_14);
  *in_FS_OFFSET = uVar1;
  pcStack_34 = FUN_004721b6;
  uStack_38 = 0x4721a6;
  TObject_Free(local_10);
  uStack_38 = 0x4721ae;
  TObject_Free(local_c);
  return;
}


