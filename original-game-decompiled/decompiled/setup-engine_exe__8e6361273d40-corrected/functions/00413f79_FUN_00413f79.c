
/* ==== FUN_00413f79 @ 00413f79 ==== 
 * signature: undefined __register FUN_00413f79(undefined4 param_1, int * param_2)
 * body: 00413f79-00413f7b
 */

void FUN_00413f79(undefined4 param_1,int *param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  tagPOINT tStack_c;
  
  puStack_1c = &stack0xfffffffc;
  pcStack_20 = thunk_FUN_00402ef4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (*param_2 == 0x200) {
    FUN_00406658(param_2[2],&tStack_c.x);
    ClientToScreen(DAT_0047e5dc,&tStack_c);
    FUN_004141cc(&tStack_c,extraout_EDX,extraout_ECX);
  }
  else {
    puStack_1c = &stack0xfffffffc;
    if (*param_2 == 0x202) {
      puStack_1c = &stack0xfffffffc;
      FUN_00414448('\x01');
    }
  }
  *in_FS_OFFSET = uStack_24;
  FUN_00413ff9();
  return;
}


