
/* ==== FUN_0040ac88 @ 0040ac88 ==== 
 * signature: undefined __register FUN_0040ac88(int param_1, undefined4 * param_2, undefined4 param_3)
 * body: 0040ac88-0040ae7b
 */

void FUN_0040ac88(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  bool bVar5;
  undefined4 uStack_1210;
  code *pcStack_120c;
  code *pcStack_1208;
  undefined4 uStack_1204;
  code *pcStack_1200;
  undefined1 *puStack_11fc;
  undefined4 *local_11ec;
  undefined4 *local_11e8;
  undefined2 local_11e4;
  int local_11e2;
  uint local_11de;
  undefined4 local_11d8;
  int local_11d4;
  byte local_11d0 [64];
  char local_1190 [128];
  char local_1110 [128];
  int local_1090;
  int local_108c;
  undefined1 local_1084;
  uint local_1014;
  undefined4 *local_1010;
  undefined4 local_100c;
  int iStack_1004;
  undefined4 local_8;
  
  puStack_11fc = &stack0xfffffffc;
  pcStack_1208 = (code *)&stack0xfffffffc;
  local_11ec = (undefined4 *)0x0;
  pcStack_1200 = thunk_FUN_00402ddc;
  uStack_1204 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1204;
  local_11d8 = 0;
  local_100c = 0;
  local_11e8 = (undefined4 *)0x0;
  pcStack_120c = thunk_FUN_00402ddc;
  uStack_1210 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1210;
  local_11d4 = param_1;
  local_1010 = param_2;
  iStack_1004 = param_1;
  local_8 = param_3;
  FUN_00404490(param_2,0);
  FUN_0040264c();
  FUN_0040404c(local_1010);
  iVar2 = FUN_0040264c();
  if (iVar2 < 0x1c0) {
    FUN_0040aaa8();
  }
  FUN_00403f34(local_1010,local_11d0,0x1c0,(uint *)0x0);
  FUN_0040264c();
  if (local_1014 == 0x11111111) {
LAB_0040ad5b:
    bVar5 = true;
    FUN_004026d4((int *)local_11d0,(int *)s_Inno_Setup_Uninstall_Log__b__0040d160,0x40);
    if (bVar5) goto LAB_0040ad79;
  }
  else {
    uVar3 = FUN_00407e60(local_11d0,0x1bc);
    if (local_1014 == uVar3) goto LAB_0040ad5b;
  }
  FUN_0040aaa8();
LAB_0040ad79:
  if (7 < local_1090) {
    FUN_00407fa8(0xaa,local_8,(int *)&local_11ec);
    iVar2 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),local_11ec);
    FUN_00402e94(iVar2);
  }
  FUN_004056f0(local_1190,(int *)&local_11ec);
  FUN_004031c8((int *)(local_11d4 + 0x10),local_11ec);
  FUN_004056f0(local_1110,(int *)&local_11ec);
  FUN_004031c8((int *)(local_11d4 + 0x14),local_11ec);
  *(undefined1 *)(local_11d4 + 0x19) = local_1084;
  uVar4 = extraout_ECX;
  if (0 < local_108c) {
    do {
      FUN_0040ac10((undefined4 *)&local_11e4,10,uVar4,(int)&stack0xfffffffc);
      local_11e8 = (undefined4 *)FUN_0040258c(local_11de);
      FUN_0040ac10(local_11e8,local_11de,extraout_ECX_00,(int)&stack0xfffffffc);
      puVar1 = local_11e8;
      local_11e8 = (undefined4 *)0x0;
      FUN_00409d78(local_11d4,local_11e4,puVar1,local_11e2,local_11de);
      local_108c = local_108c + -1;
      uVar4 = extraout_ECX_01;
    } while (local_108c != 0);
  }
  *in_FS_OFFSET = uStack_1210;
  pcStack_1208 = FUN_0040ae83;
  pcStack_120c = (code *)0x40ae7b;
  FUN_004025a4((int)local_11e8);
  return;
}


