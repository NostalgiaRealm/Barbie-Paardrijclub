
/* ==== FUN_004605e0 @ 004605e0 ==== 
 * signature: undefined4 __register FUN_004605e0(char * param_1)
 * body: 004605e0-004607bc
 */

undefined4 FUN_004605e0(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_280;
  code *pcStack_27c;
  code *pcStack_278;
  undefined4 uStack_274;
  code *pcStack_270;
  undefined1 *puStack_26c;
  int local_25c [46];
  int local_1a4;
  uint local_1a0;
  short local_198 [30];
  int local_15c;
  undefined4 local_158 [83];
  LPVOID local_c;
  undefined4 *local_8;
  
  puStack_26c = &stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_270 = thunk_FUN_00402ef4;
  uStack_274 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_274;
  local_c = (LPVOID)0x0;
  pcStack_278 = (code *)0x460611;
  FUN_00404cb9(local_158,param_1);
  DAT_0047e033 = 0x20;
  pcStack_278 = (code *)0x460628;
  FUN_004052e5(local_158,1);
  pcStack_278 = (code *)0x46062d;
  FUN_00402710();
  pcStack_27c = thunk_FUN_004030e8;
  uStack_280 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_280;
  pcStack_278 = (code *)&stack0xfffffffc;
  FUN_00404ed8(local_158);
  iVar1 = FUN_00402710();
  if (iVar1 < 0x40) {
    FUN_00403240();
    *in_FS_OFFSET = uStack_274;
    uVar2 = FUN_004607d8();
    return uVar2;
  }
  FUN_00404d5c(local_158,local_198,0x40,(uint *)0x0);
  FUN_00402710();
  if (local_198[0] != 0x5a4d) {
    FUN_00403240();
    *in_FS_OFFSET = uStack_274;
    uVar2 = FUN_004607d8();
    return uVar2;
  }
  if (iVar1 < local_15c + 0xc4) {
    FUN_00403240();
    *in_FS_OFFSET = uStack_274;
    uVar2 = FUN_004607d8();
    return uVar2;
  }
  FUN_0040531c(local_158,local_15c);
  FUN_00402710();
  FUN_00404d5c(local_158,local_25c,0xc4,(uint *)0x0);
  FUN_00402710();
  if (local_25c[0] != 0x454c) {
    FUN_00403240();
    *in_FS_OFFSET = uStack_274;
    uVar2 = FUN_004607d8();
    return uVar2;
  }
  if (iVar1 < (int)(local_1a4 + local_1a0)) {
    FUN_00403240();
    *in_FS_OFFSET = uStack_274;
    uVar2 = FUN_004607d8();
    return uVar2;
  }
  FUN_0040531c(local_158,local_1a4);
  FUN_00402710();
  local_c = (LPVOID)FUN_00402650(local_1a0);
  FUN_00404d5c(local_158,local_c,local_1a0,(uint *)0x0);
  FUN_00402710();
  local_8 = FUN_00406cec(*(uint *)((int)local_c + 8));
  FUN_00402780((undefined4 *)((int)local_c + 0xc),local_8,*(uint *)((int)local_c + 8));
  *in_FS_OFFSET = uStack_280;
  pcStack_278 = FUN_004607c4;
  pcStack_27c = (code *)0x4607ac;
  FUN_00402668((int)local_c);
  pcStack_27c = (code *)0x4607b7;
  FUN_00404e24((undefined *)local_158);
  pcStack_27c = (code *)0x4607bc;
  uVar2 = FUN_00402710();
  return uVar2;
}


