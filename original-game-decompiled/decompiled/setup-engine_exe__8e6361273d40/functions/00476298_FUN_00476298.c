
/* ==== FUN_00476298 @ 00476298 ==== 
 * signature: undefined __register FUN_00476298(char * param_1, undefined4 * param_2)
 * body: 00476298-00476349
 */

void FUN_00476298(char *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_10;
  byte *local_c;
  undefined4 uStack_8;
  
  puStack_20 = &stack0xfffffffc;
  puStack_2c = &stack0xfffffffc;
  uStack_8 = 0;
  local_c = (byte *)0x0;
  local_10 = 0;
  pcStack_24 = thunk_FUN_004030e8;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_30 = thunk_FUN_00402ef4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  iVar1 = FUN_004038e0((char *)(DelphiKnownData_00476381 + 0xb),param_1);
  if (iVar1 == 0) {
    FUN_0040925c();
  }
  FUN_004037fc((int)param_1,1,iVar1 - 1,&local_10);
  FUN_00406f34(local_10,(int *)&local_c);
  FUN_00476084(local_c,param_2,(undefined2 *)((int)&uStack_8 + 2));
  if (uStack_8._2_2_ != 0) {
    FUN_0040925c();
  }
  FUN_004037fc((int)param_1,iVar1 + 1,0x7fffffff,&local_10);
  FUN_00406f34(local_10,(int *)&local_c);
  FUN_00476084(local_c,param_2 + 1,(undefined2 *)(param_2 + 2));
  *in_FS_OFFSET = uStack_34;
  FUN_00476356();
  return;
}


