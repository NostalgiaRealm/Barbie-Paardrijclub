
/* ==== TCustomLabel.virtual_21 @ 004293cc ==== 
 * signature: undefined __register TCustomLabel.virtual_21(int * param_1)
 * body: 004293cc-00429454
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomLabel.virtual_21,TLabel.virtual_21
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomLabel.virtual_21,TLabel.virtual_21 */

void TCustomLabel_virtual_21(int *param_1)

{
  int *piVar1;
  uint uVar2;
  tagRECT tStack_28;
  RECT local_18;
  
  piVar1 = (int *)param_1[0x2a];
  uVar2 = TLabel_get_Transparent((int)param_1);
  if ((char)uVar2 == '\0') {
    TBrush_set_Color((int *)piVar1[5],param_1[0x12]);
    TBrush_set_Style((int *)piVar1[5],'\0');
    (**(code **)(*param_1 + 0x2c))(param_1,&local_18);
    FUN_0041b134(piVar1,&local_18);
  }
  TBrush_set_Style((int *)piVar1[5],'\x01');
  (**(code **)(*param_1 + 0x2c))(param_1,&tStack_28);
  FUN_004292e4(param_1,&tStack_28,
               *(ushort *)(&DAT_0047b668 + (uint)*(byte *)((int)param_1 + 0xb2) * 2) | 0x40 |
               *(ushort *)(&DAT_0047b660 + (uint)*(byte *)(param_1 + 0x2c) * 2));
  return;
}


