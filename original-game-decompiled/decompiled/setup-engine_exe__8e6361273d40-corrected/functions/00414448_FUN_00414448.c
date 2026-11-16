
/* ==== FUN_00414448 @ 00414448 ==== 
 * signature: undefined __register FUN_00414448(char param_1)
 * body: 00414448-00414580
 */

void FUN_00414448(char param_1)

{
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined3 extraout_var;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int local_10;
  undefined4 local_c;
  int *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_8 = (int *)0x0;
  DAT_0047e5c8 = 0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  FUN_00413f40(DAT_0047e5cc,DAT_0047e5dc);
  local_8 = DAT_0047e5cc;
  if (DAT_0047e5f8 == 0) {
    pcStack_2c = (code *)0x4144a4;
    SetCursor(DAT_0047e5f0);
  }
  else {
    FUN_00419394(DAT_0047e5f8);
  }
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  piVar1 = DAT_0047e5d4;
  uVar3 = FUN_00402c24(DAT_0047e5d4,0x413360);
  if ((char)uVar3 == '\0') {
    local_10 = DAT_0047e5e8;
    local_c = DAT_0047e5ec;
    uVar3 = DAT_0047e5ec;
  }
  else {
    uVar3 = FUN_00414c90(piVar1,&DAT_0047e5e8,&local_10);
  }
  if (DAT_0047e5f4 != '\0') {
    bVar2 = FUN_00414198(CONCAT31((int3)((uint)uVar3 >> 8),1));
    if ((bVar2) && (param_1 != '\0')) {
      uVar3 = CONCAT31(extraout_var,1);
      goto LAB_00414509;
    }
  }
  uVar3 = 0;
LAB_00414509:
  DAT_0047e5cc = (int *)0x0;
  uVar4 = 3;
  if ((char)uVar3 == '\0') {
    uVar4 = 4;
    DAT_0047e5e8 = 0;
    DAT_0047e5ec = 0;
    local_10 = 0;
    local_c = 0;
  }
  FUN_004140c4(DAT_0047e5d8,uVar4,local_8,&DAT_0047e5e8,DAT_0047e5d4);
  (**(code **)(*local_8 + 8))(local_8,DAT_0047e5d4,local_10,uVar3,local_c);
  DAT_0047e5d4 = (int *)0x0;
  *in_FS_OFFSET = uVar3;
  DAT_0047e5cc = (int *)0x0;
  return;
}


