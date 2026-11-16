
/* ==== FUN_00458c1c @ 00458c1c ==== 
 * signature: uint __register FUN_00458c1c(undefined4 param_1, char * param_2, undefined * param_3)
 * body: 00458c1c-00458d38
 */

uint FUN_00458c1c(undefined4 param_1,char *param_2,undefined *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 extraout_var;
  uint uVar3;
  char *pcVar4;
  undefined3 extraout_var_00;
  undefined4 *in_FS_OFFSET;
  bool bVar5;
  undefined4 uStack_338;
  code *pcStack_334;
  code *pcStack_330;
  undefined4 uStack_32c;
  code *pcStack_328;
  undefined1 *puStack_324;
  byte local_314 [64];
  char local_2d4 [380];
  uint local_158;
  undefined4 local_154 [83];
  undefined1 local_5;
  
  puStack_324 = &stack0xfffffffc;
  local_5 = 0;
  pcStack_328 = thunk_FUN_00402ef4;
  uStack_32c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_32c;
  pcStack_330 = (code *)0x458c47;
  FUN_00404cb9(local_154,param_2);
  DAT_0047e033 = 0x20;
  pcStack_330 = (code *)0x458c5e;
  FUN_004052e5(local_154,1);
  pcStack_330 = (code *)0x458c63;
  FUN_00402710();
  pcStack_334 = thunk_FUN_004030e8;
  uStack_338 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_338;
  pcStack_330 = (code *)&stack0xfffffffc;
  FUN_00404ed8(local_154);
  iVar2 = FUN_00402710();
  if (iVar2 < 0x1c0) {
    FUN_00403240();
    *in_FS_OFFSET = uStack_32c;
    uVar1 = FUN_00458d54();
    return CONCAT31(extraout_var,uVar1);
  }
  FUN_00404d5c(local_154,local_314,0x1c0,(uint *)0x0);
  FUN_00402710();
  bVar5 = local_158 == 0x11111111;
  if (!bVar5) {
    uVar3 = FUN_00450990(local_314,0x1bc);
    bVar5 = local_158 == uVar3;
    if (!bVar5) goto LAB_00458d08;
  }
  FUN_0040290c((int *)local_314,(int *)s_Inno_Setup_Uninstall_Log__b__0047b7f8,0x40);
  if (bVar5) {
    pcVar4 = FUN_004037bc(param_3);
    iVar2 = FUN_00407ab8(local_2d4,pcVar4);
    if (iVar2 == 0) {
      local_5 = 1;
      *in_FS_OFFSET = uStack_338;
      pcStack_330 = FUN_00458d40;
      pcStack_334 = (code *)0x458d33;
      FUN_00404e24((undefined *)local_154);
      pcStack_334 = (code *)0x458d38;
      uVar3 = FUN_00402710();
      return uVar3;
    }
  }
LAB_00458d08:
  FUN_00403240();
  *in_FS_OFFSET = uStack_32c;
  uVar1 = FUN_00458d54();
  return CONCAT31(extraout_var_00,uVar1);
}


