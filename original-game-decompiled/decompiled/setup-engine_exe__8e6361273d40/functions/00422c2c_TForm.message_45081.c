
/* ==== TForm.message_45081 @ 00422c2c ==== 
 * signature: undefined __register TForm.message_45081(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00422c2c-00422cb9
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_45081
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_45081 */

void TForm_message_45081(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  if (((*(byte *)(param_1 + 7) & 0x10) == 0) && ((*(byte *)((int)param_1 + 0x119) & 4) != 0)) {
    puStack_18 = (undefined1 *)0x422c5c;
    uVar1 = FUN_00409338(0x412ee0,CONCAT31((int3)((uint)param_2 >> 8),1),0xf031);
    puStack_18 = (undefined1 *)0x422c61;
    FUN_004031a0(uVar1);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  *(byte *)((int)param_1 + 0x119) = *(byte *)((int)param_1 + 0x119) | 4;
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
    if (*(char *)((int)param_1 + 199) != '\0') {
      pcStack_28 = thunk_FUN_00402ef4;
      uStack_2c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_2c;
      puStack_24 = &stack0xfffffffc;
      puStack_18 = &stack0xfffffffc;
      FUN_00402c84(param_1,param_2,param_3);
      *in_FS_OFFSET = uStack_2c;
      FUN_00422cd1();
      return;
    }
    pcStack_28 = thunk_FUN_00402ef4;
    uStack_2c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_2c;
    puStack_24 = &stack0xfffffffc;
    puStack_18 = &stack0xfffffffc;
    FUN_00402c84(param_1,param_2,param_3);
    *in_FS_OFFSET = uStack_2c;
    FUN_00422eac();
    return;
  }
  *in_FS_OFFSET = uStack_20;
  *(byte *)((int)param_1 + 0x119) = *(byte *)((int)param_1 + 0x119) & 0xfb;
  return;
}


