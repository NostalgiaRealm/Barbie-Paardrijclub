
/* ==== entry @ 0040c518 ==== 
 * signature: undefined __register entry(void)
 * body: 0040c518-0040c6fd;0040c835-0040c8c8
 */

void entry(void)

{
  char cVar1;
  undefined4 uVar2;
  LPCSTR pCVar3;
  int iVar4;
  LPCSTR lpExistingFileName;
  undefined4 uVar5;
  DWORD DVar6;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  char **ppcVar7;
  undefined1 *puVar8;
  BOOL BVar9;
  undefined4 uStack_64;
  code *pcStack_60;
  undefined4 uStack_58;
  code *pcStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  int local_34;
  int local_30;
  int local_2c;
  undefined1 local_28;
  HWND local_24;
  undefined1 local_20;
  int local_1c;
  undefined1 local_18;
  char *local_14 [4];
  
  puVar8 = &stack0xfffffffc;
  local_14[0] = (char *)0x0;
  local_30 = 0;
  local_34 = 0;
  puStack_44 = (undefined1 *)0x40c531;
  FUN_004030bc();
  puStack_44 = (undefined1 *)0x40c536;
  uVar2 = FUN_00404938();
  puStack_44 = (undefined1 *)0x40c53b;
  FUN_00406ef8(uVar2,extraout_EDX);
  puStack_44 = (undefined1 *)0x40c540;
  FUN_00406f44();
  puStack_44 = (undefined1 *)0x40c545;
  FUN_004071e4();
  puStack_44 = (undefined1 *)0x40c54a;
  FUN_00408398();
  puStack_44 = (undefined1 *)0x40c54f;
  FUN_00409ac0();
  pcStack_48 = thunk_FUN_00402ddc;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  pcStack_54 = DelphiExceptionHandler_0040cb40;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  puStack_50 = &stack0xfffffffc;
  puStack_44 = &stack0xfffffffc;
  FUN_00407638((int *)local_14);
  pCVar3 = FUN_004034b0(local_14[0]);
  pcStack_60 = (code *)0x40c581;
  ImportThunk_00404bcc(pCVar3);
  FUN_00407468(0,(int *)local_14);
  FUN_004031c8((int *)&DAT_0040ecc4,(undefined4 *)local_14[0]);
  FUN_0040c3f8();
  FUN_00407468(0,(int *)local_14);
  FUN_00403e91((undefined4 *)&DAT_0040ee30,local_14[0]);
  DAT_0040e033 = 0x20;
  FUN_00404459((undefined4 *)&DAT_0040ee30,1);
  FUN_0040264c();
  pcStack_60 = thunk_FUN_00402ddc;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  FUN_0040404c((undefined4 *)&DAT_0040ee30);
  iVar4 = FUN_0040264c();
  FUN_00404490((undefined4 *)&DAT_0040ee30,iVar4 + -8);
  FUN_0040264c();
  FUN_00403f34((undefined4 *)&DAT_0040ee30,&DAT_0040ef7c,8,(uint *)0x0);
  FUN_0040264c();
  if (DAT_0040ef7c == 0x67734d49) {
    FUN_004080fc(DAT_0040ecc4,DAT_0040ef80,0x20);
  }
  else {
    FUN_00407150(DAT_0040ecc4,(undefined4 *)(DelphiData_0040cbb0 + 8),(int *)local_14);
    FUN_004031c8((int *)&DAT_0040eccc,(undefined4 *)local_14[0]);
    FUN_004080fc(DAT_0040eccc,0,0x20);
  }
  FUN_00407150(DAT_0040ecc4,(undefined4 *)(DelphiData_0040cbb0 + 0x18),(int *)local_14);
  FUN_004031c8((int *)&DAT_0040ecc8,(undefined4 *)local_14[0]);
  FUN_0040c34c();
  if (DAT_0040ee20 != '\0') {
    DAT_0040ee28 = ImportThunk_00404c9c
                             (0,(LPCSTR)(DelphiData_0040cbb0 + 0x24),
                              (LPCSTR)(DelphiData_0040cbb0 + 0x48),0,0,0,0,0,(HWND)0x0,(HMENU)0x0,
                              DAT_0040e014,(LPVOID)0x0);
    DAT_0040ef84 = ImportThunk_00404dc4(DAT_0040ee28,-4,0x40c1d8);
    *in_FS_OFFSET = &stack0xffffff90;
    FUN_00403e91((undefined4 *)&DAT_0040ecd0,DAT_0040ecc8);
    DAT_0040e033 = 0x12;
    uVar2 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffff84;
    FUN_00404459((undefined4 *)&DAT_0040ecd0,1);
    FUN_0040264c();
    *in_FS_OFFSET = uVar2;
    FUN_0040c900(0,uVar2,puVar8);
    return;
  }
  uVar2 = FUN_004072bc(DAT_0040ecc8);
  if ((char)uVar2 == '\0') {
    FUN_0040bd98(0xa6,DAT_0040ecc8,DAT_0040ec00,0x10);
    FUN_004061a0();
  }
  FUN_00407690((int *)local_14);
  cVar1 = FUN_0040bff8(local_14[0],(int *)&DAT_0040ecc0);
  if (cVar1 == '\0') {
    uVar2 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffff8c;
    FUN_004086b4(DAT_0040ecc0,(undefined *)0x0);
    *in_FS_OFFSET = uVar2;
    FUN_0040c708();
    return;
  }
  BVar9 = 0;
  pCVar3 = FUN_004034b0(DAT_0040ecc0);
  lpExistingFileName = FUN_004034b0(DAT_0040ecc4);
  BVar9 = ImportThunk_00404a7c(lpExistingFileName,pCVar3,BVar9);
  if (BVar9 == 0) {
    FUN_0040be08(DAT_0040eae4);
  }
  DAT_0040ee24 = ImportThunk_00404c9c
                           (0,(LPCSTR)(DelphiData_0040cbb0 + 0x24),
                            (LPCSTR)(DelphiData_0040cbb0 + 0x20),0,0,0,0,0,(HWND)0x0,(HMENU)0x0,
                            DAT_0040e014,(LPVOID)0x0);
  DAT_0040ef84 = ImportThunk_00404dc4(DAT_0040ee24,-4,0x40c18c);
  uVar2 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff8c;
  ppcVar7 = local_14;
  FUN_00407468(0,(int *)local_14);
  FUN_0040758c((int)local_14[0],&local_30);
  local_2c = local_30;
  local_28 = 0xb;
  local_24 = DAT_0040ee24;
  local_20 = 0;
  FUN_00407344(&local_34);
  local_1c = local_34;
  local_18 = 0xb;
  FUN_00405aa4(DelphiData_0040cbb0 + 0x34,&local_2c,2,(int *)ppcVar7);
  DAT_0040ee2c = (HANDLE)FUN_0040beb0((int)DAT_0040ecc0,local_14[0]);
  do {
    uVar5 = FUN_0040c150();
    if ((char)uVar5 != '\0') break;
    DVar6 = ImportThunk_00404d64(1,&DAT_0040ee2c,0,0xffffffff,0xff);
  } while (DVar6 == 1);
  ImportThunk_00404a74(DAT_0040ee2c);
  *in_FS_OFFSET = uVar2;
  ImportThunk_00404cac(DAT_0040ee24);
  return;
}


