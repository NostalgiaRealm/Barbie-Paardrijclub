
/* ==== entry @ 0040c650 ==== 
 * signature: undefined __register entry(void)
 * body: 0040c650-0040c8ff
 */

void entry(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  int iVar7;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined4 uStack_8c;
  code *pcStack_88;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  code *pcStack_7c;
  undefined4 uStack_74;
  code *pcStack_70;
  undefined1 *puStack_6c;
  undefined4 uStack_68;
  code *pcStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  code *pcStack_58;
  undefined1 *puStack_54;
  uint *local_14 [4];
  
  local_14[0] = (uint *)0x0;
  puStack_54 = (undefined1 *)0x40c669;
  FUN_004030c0();
  puStack_54 = (undefined1 *)0x40c66e;
  uVar2 = FUN_004045a8();
  puStack_54 = (undefined1 *)0x40c673;
  FUN_00406828(uVar2,extraout_EDX);
  puStack_54 = (undefined1 *)0x40c678;
  FUN_00406874();
  puStack_54 = (undefined1 *)0x40c67d;
  FUN_00406968();
  puStack_54 = (undefined1 *)0x40c682;
  FUN_0040bc88();
  pcStack_58 = thunk_FUN_00402de0;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  pcStack_64 = DelphiExceptionHandler_0040ccff;
  uStack_68 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_68;
  puStack_6c = (undefined1 *)0x40c6ad;
  puStack_60 = &stack0xfffffffc;
  puStack_54 = &stack0xfffffffc;
  FUN_0040c594(DAT_0040f014);
  puStack_6c = (undefined1 *)0x40c6b2;
  FUN_0040c050();
  puStack_6c = (undefined1 *)0x40c6bc;
  FUN_0040b41c(0,(int *)local_14);
  puStack_6c = (undefined1 *)0x40c6c9;
  FUN_004031cc((int *)&DAT_0040fd90,local_14[0]);
  puStack_6c = (undefined1 *)0x40c6d9;
  FUN_00403c2d((undefined4 *)&DAT_0040fd94,DAT_0040fd90);
  DAT_0040f033 = 0x20;
  puStack_6c = (undefined1 *)0x40c6ef;
  FUN_004040f1((undefined4 *)&DAT_0040fd94,1);
  puStack_6c = (undefined1 *)0x40c6f4;
  FUN_00402654();
  pcStack_70 = thunk_FUN_00402de0;
  uStack_74 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_74;
  DAT_0040e7fc = 1;
  puStack_6c = &stack0xfffffffc;
  FUN_00403e18((undefined4 *)&DAT_0040fd94);
  uVar3 = FUN_00402654();
  FUN_00404128((undefined4 *)&DAT_0040fd94,0x30);
  FUN_00402654();
  pcStack_7c = (code *)0x40c741;
  FUN_00403cd0((undefined4 *)&DAT_0040fd94,&DAT_0041002c,0xc,(uint *)0x0);
  uVar4 = FUN_00402654();
  uVar9 = DAT_0041002c == 0x6f6e6e49;
  if ((bool)uVar9) {
    uVar4 = ~DAT_00410034;
    uVar9 = uVar4 == DAT_00410030;
    if (!(bool)uVar9) goto LAB_0040c762;
    uVar4 = DAT_00410030 + 0x2c;
    uVar9 = uVar3 == uVar4;
    if ((int)uVar3 < (int)uVar4) goto LAB_0040c762;
  }
  else {
LAB_0040c762:
    FUN_0040c404(uVar4,extraout_EDX_00);
  }
  FUN_00404128((undefined4 *)&DAT_0040fd94,DAT_00410030);
  FUN_00402654();
  pcStack_7c = (code *)0x40c78f;
  FUN_00403cd0((undefined4 *)&DAT_0040fd94,&DAT_00410038,0x2c,(uint *)0x0);
  FUN_00402654();
  FUN_0040325c((int *)local_14,(undefined4 *)&DAT_00410038,0xc);
  puVar5 = FUN_00403368(local_14[0],(uint *)(DelphiData_0040cd82 + 10));
  uVar10 = false;
  uVar2 = extraout_EDX_01;
  if ((bool)uVar9) {
    puVar5 = (uint *)FUN_0040735c(&DAT_00410038,0x28);
    uVar10 = false;
    uVar2 = extraout_EDX_02;
    if ((puVar5 == DAT_00410060) &&
       (uVar10 = uVar3 == DAT_00410044, (int)DAT_00410044 <= (int)uVar3)) goto LAB_0040c7d9;
  }
  FUN_0040c404(puVar5,uVar2);
LAB_0040c7d9:
  FUN_00404128((undefined4 *)&DAT_0040fd94,DAT_00410058);
  FUN_00402654();
  pcStack_7c = (code *)0x40c804;
  FUN_00403cd0((undefined4 *)&DAT_0040fd94,&DAT_0041006c,0x40,(uint *)0x0);
  FUN_00402654();
  piVar6 = FUN_0040270c((int *)&DAT_0041006c,(int *)s_Inno_Setup_Setup_Data__4_1_0__0040e73c,0x40);
  if (!(bool)uVar10) {
    FUN_0040c404(piVar6,extraout_EDX_03);
  }
  pcStack_7c = DelphiExceptionHandler_0040c911;
  uStack_80 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_80;
  DAT_004100b8 = 0;
  puStack_84 = (undefined1 *)0x40c843;
  DAT_004100b4 = (undefined4 *)FUN_00402594(0x2054);
  pcStack_88 = thunk_FUN_00402de0;
  uStack_8c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_8c;
  puVar1 = DAT_004100b4;
  puStack_84 = &stack0xfffffffc;
  FUN_00406e24((undefined4 *)&DAT_0040fd94,DAT_004100b4);
  DAT_004100b8 = '\x01';
  uVar2 = 0x17;
  FUN_0040b13c(puVar1,&DAT_0040fc8c,0xf8,0x17);
  DAT_0040fd88 = DAT_0040fd08;
  DAT_0040fd84 = FUN_00404dc8(DAT_0040fd08 * 0x3c);
  if (-1 < DAT_0040fd88 + -1) {
    iVar8 = 0;
    iVar7 = DAT_0040fd88;
    do {
      uVar2 = 10;
      FUN_0040b13c(DAT_004100b4,DAT_0040fd84 + iVar8 * 0xf,0x3c,10);
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  *in_FS_OFFSET = uVar2;
  pcStack_88 = FUN_0040c907;
  if (DAT_004100b8 != '\0') {
    uStack_8c = 0x40c8f0;
    FUN_004072a0(DAT_004100b4);
  }
  uStack_8c = 0x40c8ff;
  FUN_004025ac((int)DAT_004100b4);
  return;
}


