
/* ==== FUN_004143ba @ 004143ba ==== 
 * signature: undefined __register FUN_004143ba(int * param_1, char param_2, undefined4 param_3)
 * body: 004143ba-004143bb
 */

void FUN_004143ba(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 *puStack_c;
  char cStack_5;
  
  puStack_1c = &stack0xfffffffc;
  pcStack_20 = thunk_FUN_00402ef4;
  uStack_24 = *in_FS_OFFSET;
  DAT_0047e5c8 = param_1;
  *in_FS_OFFSET = &uStack_24;
  puStack_c = (undefined4 *)0x0;
  DAT_0047e5d0 = 0;
  cStack_5 = param_2;
  FUN_00402c84(param_1,&puStack_c,param_3);
  if (puStack_c == (undefined4 *)0x0) {
    puStack_c = (undefined4 *)
                FUN_00414000(0x412f98,CONCAT31((int3)((uint)extraout_EDX >> 8),1),param_1);
    DAT_0047e5d0 = 1;
  }
  FUN_00414330(puStack_c,cStack_5);
  *in_FS_OFFSET = uStack_24;
  FUN_00414441();
  return;
}


