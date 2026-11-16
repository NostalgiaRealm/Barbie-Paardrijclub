
/* ==== FUN_00471cd0 @ 00471cd0 ==== 
 * signature: undefined __register FUN_00471cd0(undefined4 param_1, int * param_2)
 * body: 00471cd0-00471d74
 */

void FUN_00471cd0(undefined4 param_1,int *param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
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
  pcStack_30 = (code *)0x471cfc;
  local_c = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)param_2 >> 8),1),0);
  pcStack_30 = (code *)0x471d0b;
  local_10 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
  pcStack_34 = thunk_FUN_004030e8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  (**(code **)(*local_c + 0x2c))(local_c,param_1);
  (**(code **)(*local_10 + 0x2c))(local_10,*param_2);
  local_5 = FUN_00471da4(local_c,(int *)0x0,local_10);
  (**(code **)(*local_10 + 0xc))(local_10,0,&local_14);
  FUN_004034d4(param_2,local_14);
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_00471d7c;
  pcStack_34 = (code *)0x471d6c;
  TObject_Free(local_10);
  pcStack_34 = (code *)0x471d74;
  TObject_Free(local_c);
  return;
}


