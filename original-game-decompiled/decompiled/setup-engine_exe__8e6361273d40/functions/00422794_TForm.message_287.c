
/* ==== TForm.message_287 @ 00422794 ==== 
 * signature: undefined __register TForm.message_287(int param_1, int param_2)
 * body: 00422794-00422831
 * note: Independently verified entry; input bytes unchanged. Evidence: TForm.message_287
 */

/* Independently verified entry; input bytes unchanged. Evidence: TForm.message_287 */

void TForm_message_287(int param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  uint *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = (uint *)0x0;
  pcStack_1c = thunk_FUN_004030e8;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_20;
  puVar1 = &stack0xfffffffc;
  if (*(int *)(param_1 + 0x124) != 0) {
    iVar2 = 0;
    if ((*(short *)(param_2 + 6) != -1) || (puVar1 = &stack0xfffffffc, *(short *)(param_2 + 4) != 0)
       ) {
      puVar1 = &stack0xfffffffc;
      if ((*(byte *)(param_2 + 6) & 0x10) != 0) {
        uStack_28 = *(undefined4 *)(param_2 + 8);
        FUN_00406360();
        puVar1 = puStack_18;
      }
      puStack_18 = puVar1;
      iVar2 = FUN_004126bc(*(int *)(param_1 + 0x124));
      puVar1 = puStack_18;
    }
    puStack_18 = puVar1;
    if (iVar2 == 0) {
      FUN_00424eb4(DAT_0047e624,(uint *)0x0);
      puVar1 = puStack_18;
    }
    else {
      FUN_00413e44(*(char **)(iVar2 + 0x38),(int *)&local_8);
      FUN_00424eb4(DAT_0047e624,local_8);
      puVar1 = puStack_18;
    }
  }
  puStack_18 = puVar1;
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00422839;
  FUN_00403484((int *)&local_8);
  return;
}


