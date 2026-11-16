
/* ==== TBitmap.virtual_17 @ 0041d714 ==== 
 * signature: undefined __register TBitmap.virtual_17(int param_1, undefined4 param_2, HGDIOBJ param_3, HPALETTE param_4)
 * body: 0041d714-0041d7d5
 * note: Independently verified entry; input bytes unchanged. Evidence: TBitmap.virtual_17
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBitmap.virtual_17 */

void TBitmap_virtual_17(int param_1,undefined4 param_2,HGDIOBJ param_3,HPALETTE param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  short local_10;
  short local_e;
  BOOL local_8;
  
  if (((short)param_2 != 2) || (param_3 == (HGDIOBJ)0x0)) {
    FUN_0041b7fc(0xf021,param_2);
  }
  FUN_0041d5e4(param_1);
  puStack_3c = (undefined1 *)0x41d748;
  GetObjectA(param_3,0x18,local_20);
  if ((local_10 == 1) && (local_e == 1)) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\0';
  }
  puStack_3c = (undefined1 *)0x41d770;
  local_8 = FUN_0041cea4(param_3,param_4,local_1c,cVar1,0,local_18);
  pcStack_40 = thunk_FUN_00402ef4;
  local_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_44;
  puStack_48 = (undefined1 *)0x41d789;
  puStack_3c = &stack0xfffffffc;
  uVar3 = FUN_0041d110(param_4);
  pcStack_4c = thunk_FUN_00402ef4;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  if ((local_10 == 1) && (local_e == 1)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  puStack_48 = &stack0xfffffffc;
  FUN_0041d854(param_1,local_8,uVar3,0,0,0,0,uVar2,local_18,local_1c);
  *in_FS_OFFSET = uStack_50;
  FUN_0041d7ee();
  return;
}


