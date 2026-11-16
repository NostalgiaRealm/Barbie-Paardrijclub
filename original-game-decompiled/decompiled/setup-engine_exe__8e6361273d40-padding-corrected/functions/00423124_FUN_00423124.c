
/* ==== FUN_00423124 @ 00423124 ==== 
 * signature: undefined __register FUN_00423124(int * param_1, undefined4 param_2, uint param_3)
 * body: 00423124-0042319f
 */

void FUN_00423124(int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  char local_9;
  int *local_8;
  
  puStack_1c = &stack0xfffffffc;
  pcStack_20 = thunk_FUN_00402ef4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_9 = '\0';
  local_8 = param_1;
  uVar1 = FUN_004230c4((int)param_1,param_2,param_3);
  if (((char)uVar1 != '\0') && (local_9 = '\x01', *(short *)((int)local_8 + 0x166) != 0)) {
    (*(code *)local_8[0x59])(local_8[0x5a],local_8,&local_9);
  }
  if (local_9 == '\0') {
    local_8[0x4a] = 0;
  }
  else if (local_9 == '\x02') {
    FUN_0042341c(local_8);
  }
  *in_FS_OFFSET = uStack_24;
  FUN_004231c2();
  return;
}


