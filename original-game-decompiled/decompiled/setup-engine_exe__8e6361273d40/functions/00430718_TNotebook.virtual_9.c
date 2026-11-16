
/* ==== TNotebook.virtual_9 @ 00430718 ==== 
 * signature: undefined __register TNotebook.virtual_9(int * param_1, undefined4 param_2, int * param_3)
 * body: 00430718-004307f8
 * note: Independently verified entry; input bytes unchanged. Evidence: TNotebook.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNotebook.virtual_9 */

void TNotebook_virtual_9(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined4 local_10;
  int local_c;
  undefined1 local_5;
  
  local_c = 0;
  if ((char)param_2 != '\0') {
    pcStack_30 = (code *)0x430732;
    param_1 = (int *)FUN_00402db4((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  local_5 = (undefined1)param_2;
  pcStack_34 = thunk_FUN_004030e8;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  TCustomControl_virtual_9((int)param_1,0,param_3);
  TControl_set_Width(param_1,0x96);
  TControl_set_Height(param_1,0x96);
  iVar1 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_00);
  param_1[0x40] = iVar1;
  iVar1 = FUN_00430460(0x4303c8,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),iVar1,param_1);
  param_1[0x41] = iVar1;
  param_1[0x42] = -1;
  FUN_00407170(0xf0b2,&local_c);
  (**(code **)(*(int *)param_1[0x41] + 0x2c))((int *)param_1[0x41],local_c);
  TNotebook_set_PageIndex(param_1,0);
  *(byte *)((int)param_1 + 0x1d) = *(byte *)((int)param_1 + 0x1d) & 0xfe;
  if (DAT_0047b7a4 == '\0') {
    local_10 = 0x42f370;
    FUN_0040b414(&local_10,0);
    DAT_0047b7a4 = '\x01';
  }
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_00430800;
  pcStack_34 = (code *)0x4307f8;
  FUN_00403484(&local_c);
  return;
}


