
/* ==== FUN_0040ac85 @ 0040ac85 ==== 
 * signature: undefined FUN_0040ac85(void)
 * body: 0040ac85-0040ac87
 */

void FUN_0040ac85(int param_1,undefined4 *param_2,undefined4 param_3)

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
  undefined4 *puStack_11ec;
  undefined4 *puStack_11e8;
  undefined2 uStack_11e4;
  int iStack_11e2;
  uint uStack_11de;
  undefined4 uStack_11d8;
  int iStack_11d4;
  byte abStack_11d0 [64];
  char acStack_1190 [128];
  char acStack_1110 [128];
  int iStack_1090;
  int iStack_108c;
  undefined1 uStack_1084;
  uint uStack_1014;
  undefined4 *puStack_1010;
  undefined4 uStack_100c;
  int iStack_1004;
  undefined4 uStack_8;
  
  puStack_11fc = &stack0xfffffffc;
  pcStack_1208 = (code *)&stack0xfffffffc;
  puStack_11ec = (undefined4 *)0x0;
  pcStack_1200 = thunk_FUN_00402ddc;
  uStack_1204 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1204;
  uStack_11d8 = 0;
  uStack_100c = 0;
  puStack_11e8 = (undefined4 *)0x0;
  pcStack_120c = thunk_FUN_00402ddc;
  uStack_1210 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1210;
  iStack_11d4 = param_1;
  puStack_1010 = param_2;
  iStack_1004 = param_1;
  uStack_8 = param_3;
  FUN_00404490(param_2,0);
  FUN_0040264c();
  FUN_0040404c(puStack_1010);
  iVar2 = FUN_0040264c();
  if (iVar2 < 0x1c0) {
    FUN_0040aaa8();
  }
  FUN_00403f34(puStack_1010,abStack_11d0,0x1c0,(uint *)0x0);
  FUN_0040264c();
  if (uStack_1014 == 0x11111111) {
LAB_0040ad5b:
    bVar5 = true;
    FUN_004026d4((int *)abStack_11d0,(int *)s_Inno_Setup_Uninstall_Log__b__0040d160,0x40);
    if (bVar5) goto LAB_0040ad79;
  }
  else {
    uVar3 = FUN_00407e60(abStack_11d0,0x1bc);
    if (uStack_1014 == uVar3) goto LAB_0040ad5b;
  }
  FUN_0040aaa8();
LAB_0040ad79:
  if (7 < iStack_1090) {
    FUN_00407fa8(0xaa,uStack_8,(int *)&puStack_11ec);
    iVar2 = FUN_004061c0(0x404e50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),puStack_11ec);
    FUN_00402e94(iVar2);
  }
  FUN_004056f0(acStack_1190,(int *)&puStack_11ec);
  FUN_004031c8((int *)(iStack_11d4 + 0x10),puStack_11ec);
  FUN_004056f0(acStack_1110,(int *)&puStack_11ec);
  FUN_004031c8((int *)(iStack_11d4 + 0x14),puStack_11ec);
  *(undefined1 *)(iStack_11d4 + 0x19) = uStack_1084;
  uVar4 = extraout_ECX;
  if (0 < iStack_108c) {
    do {
      FUN_0040ac10((undefined4 *)&uStack_11e4,10,uVar4,(int)&stack0xfffffffc);
      puStack_11e8 = (undefined4 *)FUN_0040258c(uStack_11de);
      FUN_0040ac10(puStack_11e8,uStack_11de,extraout_ECX_00,(int)&stack0xfffffffc);
      puVar1 = puStack_11e8;
      puStack_11e8 = (undefined4 *)0x0;
      FUN_00409d78(iStack_11d4,uStack_11e4,puVar1,iStack_11e2,uStack_11de);
      iStack_108c = iStack_108c + -1;
      uVar4 = extraout_ECX_01;
    } while (iStack_108c != 0);
  }
  *in_FS_OFFSET = uStack_1210;
  pcStack_1208 = FUN_0040ae83;
  pcStack_120c = (code *)0x40ae7b;
  FUN_004025a4((int)puStack_11e8);
  return;
}


