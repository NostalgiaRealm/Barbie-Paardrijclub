
/* ==== FUN_004080fc @ 004080fc ==== 
 * signature: undefined __register FUN_004080fc(LPCSTR param_1, int param_2, undefined1 param_3)
 * body: 004080fc-004082bd
 */

void FUN_004080fc(LPCSTR param_1,int param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStack_1d8;
  code *pcStack_1d4;
  undefined4 uStack_1cc;
  code *pcStack_1c8;
  undefined1 *puStack_1c4;
  LPCSTR local_1ac;
  undefined1 local_1a8;
  int local_1a4;
  uint local_1a0;
  uint local_19c;
  int local_194 [16];
  undefined4 local_154 [83];
  int *local_8;
  
  FUN_00407fcc();
  uVar1 = FUN_004072bc(param_1);
  if ((char)uVar1 == '\0') {
    local_1a8 = 0xb;
    puStack_1c4 = (undefined1 *)0x408145;
    local_1ac = param_1;
    uVar1 = FUN_004061f4(0x404e50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                         (byte *)
                         "Messages file \"%s\" is missing. Please correct the problem or obtain a new copy of the program."
                         ,0,&local_1ac);
    puStack_1c4 = (undefined1 *)0x40814a;
    FUN_00402e94(uVar1);
  }
  puStack_1c4 = (undefined1 *)0x408157;
  FUN_00403e91(local_154,param_1);
  puStack_1c4 = (undefined1 *)0x40816d;
  DAT_0040e033 = param_3;
  FUN_00404459(local_154,1);
  puStack_1c4 = (undefined1 *)0x408172;
  FUN_0040264c();
  pcStack_1c8 = thunk_FUN_00402ddc;
  uStack_1cc = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1cc;
  puStack_1c4 = &stack0xfffffffc;
  FUN_0040404c(local_154);
  iVar2 = FUN_0040264c();
  iVar4 = param_2 + 0x50;
  uVar5 = iVar2 == iVar4;
  if (iVar2 < iVar4) {
    FUN_00407fe8(iVar2,iVar4);
  }
  FUN_00404490(local_154,param_2);
  FUN_0040264c();
  pcStack_1d4 = (code *)0x4081c6;
  FUN_00403f34(local_154,local_194,0x40,(uint *)0x0);
  FUN_0040264c();
  piVar3 = FUN_004026d4(local_194,(int *)s_Inno_Setup_Messages__4_0_0a__0040d1a0,0x40);
  if (!(bool)uVar5) {
    FUN_00407fe8(piVar3,extraout_EDX_00);
  }
  pcStack_1d4 = (code *)0x4081ff;
  FUN_00403f34(local_154,&local_1a4,0x10,(uint *)0x0);
  FUN_0040264c();
  if (((~local_19c != local_1a0) || ((int)local_1a0 < 0x51)) || (local_1a4 != 0xc2)) {
    FUN_00407fe8(local_1a0,~local_19c);
  }
  FUN_0040404c(local_154);
  iVar4 = FUN_0040264c();
  iVar2 = local_1a0 + param_2 + 0x2c;
  if (iVar4 < iVar2) {
    FUN_00407fe8(iVar4,iVar2);
  }
  FUN_00404490(local_154,param_2);
  FUN_0040264c();
  piVar3 = (int *)FUN_0040258c(local_1a0);
  pcStack_1d4 = thunk_FUN_00402ddc;
  uStack_1d8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1d8;
  local_8 = piVar3;
  FUN_00403f34(local_154,piVar3,local_1a0,(uint *)0x0);
  FUN_0040264c();
  FUN_00408050(piVar3,local_1a0);
  *in_FS_OFFSET = uStack_1d8;
  pcStack_1d4 = (code *)0x4082bd;
  FUN_004025a4((int)local_8);
  return;
}


