
/* ==== TNewDriveComboBox.virtual_35 @ 0044dc9c ==== 
 * signature: undefined __register TNewDriveComboBox.virtual_35(int * param_1)
 * body: 0044dc9c-0044dd21
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewDriveComboBox.virtual_35
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewDriveComboBox.virtual_35 */

void TNewDriveComboBox_virtual_35(int *param_1)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  bool bVar2;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_c;
  DWORD local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_0042a824(param_1);
  *(byte (*) [4])(param_1 + 0x73) = (byte  [4])0x0;
  local_8 = GetLogicalDrives();
  uVar1 = 0;
  do {
    bVar2 = (byte)uVar1 < 0x1f;
    if ((byte)uVar1 < 0x20) {
      bVar2 = (*(byte *)((int)&local_8 + ((int)(uVar1 & 0x7f) >> 3)) >> (uVar1 & 7) & 1) != 0;
    }
    if (bVar2) {
      FUN_00403594(&local_c,(uVar1 & 0xff) + 0x41);
      (**(code **)(*(int *)param_1[0x3f] + 0x30))((int *)param_1[0x3f],local_c,uVar1 & 0xff);
    }
    uVar1 = uVar1 + 1;
  } while ((char)uVar1 != '\x1a');
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0044dd29;
  pcStack_20 = (code *)0x44dd21;
  FUN_00403484(&local_c);
  return;
}


