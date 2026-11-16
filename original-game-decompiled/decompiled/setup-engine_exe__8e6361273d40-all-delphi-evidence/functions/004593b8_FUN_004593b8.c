
/* ==== FUN_004593b8 @ 004593b8 ==== 
 * signature: undefined __register FUN_004593b8(undefined4 param_1, undefined4 * param_2, int * param_3)
 * body: 004593b8-00459494
 */

void FUN_004593b8(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  uint **ppuVar2;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int local_18;
  int local_14;
  uint *local_10;
  int *local_c;
  undefined1 local_5;
  
  puStack_28 = &stack0xfffffffc;
  local_10 = (uint *)0x0;
  local_18 = 0;
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_34 = (code *)0x4593ef;
  local_c = TNewDiskForm_virtual_9
                      ((int *)(DelphiKnownData_004591e4 + 0x30),
                       CONCAT31((int3)((uint)param_2 >> 8),1),DAT_0047e624);
  pcStack_38 = thunk_FUN_004030e8;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  pcStack_34 = (code *)&stack0xfffffffc;
  FUN_004034d4(local_c + 0x72,param_2);
  ppuVar2 = &local_10;
  FUN_004070ec(param_1,&local_18);
  local_14 = local_18;
  FUN_00454a28(0x80,(int)&local_14,0,(int *)ppuVar2);
  TForm_set_Caption((int *)local_c[0x6c],local_10);
  TForm_set_Caption((int *)local_c[0x6e],(uint *)*param_3);
  MessageBeep(0);
  iVar1 = FUN_00423220(local_c);
  local_5 = iVar1 == 1;
  if ((bool)local_5) {
    FUN_00459954((int)local_c,(int *)&local_10);
    FUN_004034d4(param_3,local_10);
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_0045949c;
  pcStack_38 = (code *)0x459494;
  TObject_Free(local_c);
  return;
}


