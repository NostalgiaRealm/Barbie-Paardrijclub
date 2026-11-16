
/* ==== FUN_00458c19 @ 00458c19 ==== 
 * signature: undefined __register FUN_00458c19(undefined4 param_1, char * param_2, undefined * param_3)
 * body: 00458c19-00458c1b
 */

void FUN_00458c19(undefined4 param_1,char *param_2,undefined *param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 uStack_338;
  code *pcStack_334;
  code *pcStack_330;
  undefined4 uStack_32c;
  code *pcStack_328;
  undefined1 *puStack_324;
  byte abStack_314 [64];
  char acStack_2d4 [380];
  uint uStack_158;
  undefined4 auStack_154 [83];
  undefined1 uStack_5;
  
  puStack_324 = &stack0xfffffffc;
  uStack_5 = 0;
  pcStack_328 = thunk_FUN_00402ef4;
  uStack_32c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_32c;
  pcStack_330 = (code *)0x458c47;
  FUN_00404cb9(auStack_154,param_2);
  DAT_0047e033 = 0x20;
  pcStack_330 = (code *)0x458c5e;
  FUN_004052e5(auStack_154,1);
  pcStack_330 = (code *)0x458c63;
  FUN_00402710();
  pcStack_334 = thunk_FUN_004030e8;
  uStack_338 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_338;
  pcStack_330 = (code *)&stack0xfffffffc;
  FUN_00404ed8(auStack_154);
  iVar1 = FUN_00402710();
  if (iVar1 < 0x1c0) {
    FUN_00403240();
    *in_FS_OFFSET = uStack_32c;
    FUN_00458d54();
    return;
  }
  FUN_00404d5c(auStack_154,abStack_314,0x1c0,(uint *)0x0);
  FUN_00402710();
  bVar4 = uStack_158 == 0x11111111;
  if (!bVar4) {
    uVar2 = FUN_00450990(abStack_314,0x1bc);
    bVar4 = uStack_158 == uVar2;
    if (!bVar4) goto LAB_00458d08;
  }
  FUN_0040290c((int *)abStack_314,(int *)s_Inno_Setup_Uninstall_Log__b__0047b7f8,0x40);
  if (bVar4) {
    pcVar3 = FUN_004037bc(param_3);
    iVar1 = FUN_00407ab8(acStack_2d4,pcVar3);
    if (iVar1 == 0) {
      uStack_5 = 1;
      *in_FS_OFFSET = uStack_338;
      pcStack_330 = FUN_00458d40;
      pcStack_334 = (code *)0x458d33;
      FUN_00404e24((undefined *)auStack_154);
      pcStack_334 = (code *)0x458d38;
      FUN_00402710();
      return;
    }
  }
LAB_00458d08:
  FUN_00403240();
  *in_FS_OFFSET = uStack_32c;
  FUN_00458d54();
  return;
}


