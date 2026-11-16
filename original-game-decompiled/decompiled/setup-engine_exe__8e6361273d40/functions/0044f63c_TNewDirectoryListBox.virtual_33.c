
/* ==== TNewDirectoryListBox.virtual_33 @ 0044f63c ==== 
 * signature: undefined __register TNewDirectoryListBox.virtual_33(int * param_1, undefined4 * param_2)
 * body: 0044f63c-0044f6f2
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDirectoryListBox.virtual_33
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDirectoryListBox.virtual_33 */

void TNewDirectoryListBox_virtual_33(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_3c;
  code *pcStackY_38;
  undefined1 *puStackY_34;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  byte local_11;
  int local_10 [2];
  int *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_10[1] = 0;
  local_10[0] = 0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_8 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = FUN_0044e9f8((int)param_1,(undefined *)param_2,(undefined *)param_1[0x57]);
    if (iVar2 != 0) {
      puStackY_34 = (undefined1 *)0x44f694;
      FUN_0044d8b0(param_2,(char *)&local_11,local_10 + 1,local_10);
      pcStackY_38 = thunk_FUN_004030e8;
      uStackY_3c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStackY_3c;
      puStackY_34 = &stack0xfffffffc;
      bVar1 = FUN_0044f5a0((int)local_8);
      if (bVar1 != local_11) {
        *(undefined1 *)(local_8 + 0x50) = 1;
        if ((int *)local_8[0x4e] == (int *)0x0) {
          FUN_0044e7a4(local_8,local_11);
        }
        else {
          FUN_0044dd9c((int *)local_8[0x4e],local_11);
        }
      }
      *in_FS_OFFSET = uStackY_3c;
      *(undefined1 *)(local_8 + 0x50) = 0;
      return;
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0044f727;
  pcStack_28 = (code *)0x44f71f;
  FUN_004034a4(local_10,2);
  return;
}


