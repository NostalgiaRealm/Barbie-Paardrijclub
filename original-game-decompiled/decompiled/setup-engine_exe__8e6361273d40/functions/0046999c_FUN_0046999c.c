
/* ==== FUN_0046999c @ 0046999c ==== 
 * signature: undefined __register FUN_0046999c(void)
 * body: 0046999c-0046a310
 */

void FUN_0046999c(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  HWND pHVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined3 uVar7;
  undefined2 uVar8;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined4 uVar9;
  undefined4 extraout_EDX_07;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  code *pcStack_210;
  code *pcStack_20c;
  undefined1 *puStack_208;
  undefined4 uStack_204;
  code *pcStack_200;
  undefined4 uStack_1f8;
  code *pcStack_1f4;
  undefined4 uStack_1ec;
  code *pcStack_1e8;
  undefined1 *puStack_1e4;
  byte *local_1bc;
  int local_1b8 [16];
  undefined4 local_178 [84];
  int local_28;
  char *local_18;
  int local_14;
  char local_d;
  LPCSTR local_c;
  undefined4 *local_8;
  
  puStack_1e4 = &stack0xfffffffc;
  puVar11 = &stack0xfffffffc;
  local_1bc = (byte *)0x0;
  local_c = (LPCSTR)0x0;
  local_18 = (char *)0x0;
  pcStack_1e8 = thunk_FUN_004030e8;
  uStack_1ec = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1ec;
  iVar2 = FUN_0042d440();
  if (4 < iVar2) {
    FUN_0042d4ac(1,(int *)&local_1bc);
    iVar3 = FUN_00406e10((char *)local_1bc,(char *)(DelphiKnownData_0046abfd + 0xb));
    if (iVar3 == 0) {
      DAT_0047f16c = 6;
      DAT_0047eeec = '\x01';
      FUN_0042d4ac(2,(int *)&local_1bc);
      DAT_0047eef0 = FUN_0040711c(local_1bc);
      FUN_0042d4ac(3,(int *)&local_1bc);
      FUN_004034d4((int *)&DAT_0047eef4,(undefined4 *)local_1bc);
      FUN_0042545c(DAT_0047eef4,(int *)&local_1bc);
      FUN_004034d4((int *)&DAT_0047ef60,(undefined4 *)local_1bc);
      FUN_0042d4ac(4,(int *)&local_1bc);
      DAT_0047eef8 = FUN_0040711c(local_1bc);
      FUN_0042d4ac(5,(int *)&local_1bc);
      DAT_0047eefc = FUN_0040711c(local_1bc);
      goto LAB_00469af6;
    }
  }
  DAT_0047f16c = 1;
  FUN_0042d4ac(0,(int *)&local_1bc);
  FUN_004034d4((int *)&DAT_0047eef4,(undefined4 *)local_1bc);
  FUN_0042545c(DAT_0047eef4,(int *)&local_1bc);
  FUN_004034d4((int *)&DAT_0047ef60,(undefined4 *)local_1bc);
LAB_00469af6:
  FUN_0042d5b8(DAT_0047ef60,(int *)&local_1bc);
  FUN_004034d4((int *)&DAT_0047ef60,(undefined4 *)local_1bc);
  DAT_0047f145 = FUN_0042e1a8();
  if ((DAT_0047f145 == '\0') && (cVar1 = FUN_0042e1b4(), cVar1 == '\0')) {
    DAT_0047f146 = '\0';
  }
  else {
    DAT_0047f146 = '\x01';
  }
  FUN_004027c0();
  if (DAT_0047f16c <= iVar2) {
    local_28 = (iVar2 - DAT_0047f16c) + 1;
    local_14 = DAT_0047f16c;
    do {
      FUN_0042d4ac(local_14,(int *)&local_18);
      iVar2 = FUN_00406e10(local_18,(char *)(DelphiKnownData_0046abfd + 0x1b));
      if (iVar2 == 0) {
        DAT_0047ef15 = 1;
      }
      else {
        iVar2 = FUN_00406e10(local_18,(char *)(DelphiKnownData_0046abfd + 0x2b));
        if (iVar2 == 0) {
          DAT_0047ef16 = 1;
        }
        else {
          iVar2 = FUN_00406e10(local_18,(char *)(DelphiKnownData_0046abfd + 0x3f));
          if (iVar2 == 0) {
            DAT_0047ef17 = 1;
          }
          else {
            iVar2 = FUN_00406e10(local_18,(char *)(DelphiKnownData_0046abfd + 0x53));
            if (iVar2 == 0) {
              DAT_0047ef14 = 1;
            }
            else {
              iVar2 = FUN_00406e10(local_18,(char *)(DelphiKnownData_0046abfd + 0x67));
              if (iVar2 == 0) {
                DAT_0047ef18 = 1;
              }
              else {
                pcStack_1f4 = (code *)0x469c0b;
                FUN_004037fc((int)local_18,1,6,(int *)&local_1bc);
                iVar2 = FUN_00406e10((char *)local_1bc,(char *)(DelphiKnownData_0046abfd + 0x7b));
                if (iVar2 == 0) {
                  pcStack_1f4 = (code *)0x469c36;
                  FUN_004037fc((int)local_18,7,0x7fffffff,&DAT_0047ef00);
                }
                else {
                  pcStack_1f4 = (code *)0x469c54;
                  FUN_004037fc((int)local_18,1,0xc,(int *)&local_1bc);
                  iVar2 = FUN_00406e10((char *)local_1bc,(char *)(DelphiKnownData_0046abfd + 0x8b));
                  if (iVar2 == 0) {
                    pcStack_1f4 = (code *)0x469c81;
                    FUN_004037fc((int)local_18,0xd,0x7fffffff,(int *)&local_1bc);
                    FUN_0040c910(DAT_0047ef1c,local_1bc);
                  }
                  else {
                    pcStack_1f4 = (code *)0x469caf;
                    FUN_004037fc((int)local_18,1,9,(int *)&local_1bc);
                    iVar2 = FUN_00406e10((char *)local_1bc,(char *)(DelphiKnownData_0046abfd + 0xa3)
                                        );
                    if (iVar2 == 0) {
                      pcStack_1f4 = (code *)0x469cda;
                      FUN_004037fc((int)local_18,10,0x7fffffff,(int *)&DAT_0047ef0c);
                    }
                    else {
                      pcStack_1f4 = (code *)0x469cf8;
                      FUN_004037fc((int)local_18,1,9,(int *)&local_1bc);
                      iVar2 = FUN_00406e10((char *)local_1bc,
                                           (char *)(DelphiKnownData_0046abfd + 0xb7));
                      if (iVar2 == 0) {
                        pcStack_1f4 = (code *)0x469d23;
                        FUN_004037fc((int)local_18,10,0x7fffffff,&DAT_0047ef10);
                      }
                      else {
                        pcStack_1f4 = (code *)0x469d41;
                        FUN_004037fc((int)local_18,1,5,(int *)&local_1bc);
                        iVar2 = FUN_00406e10((char *)local_1bc,
                                             (char *)(DelphiKnownData_0046abfd + 0xcb));
                        if (iVar2 == 0) {
                          pcStack_1f4 = (code *)0x469d6c;
                          FUN_004037fc((int)local_18,6,0x7fffffff,&DAT_0047ef04);
                        }
                        else {
                          pcStack_1f4 = (code *)0x469d8a;
                          FUN_004037fc((int)local_18,1,7,(int *)&local_1bc);
                          iVar2 = FUN_00406e10((char *)local_1bc,
                                               (char *)(DelphiKnownData_0046abfd + 0xdb));
                          if (iVar2 == 0) {
                            pcStack_1f4 = (code *)0x469db5;
                            FUN_004037fc((int)local_18,8,0x7fffffff,&DAT_0047ef08);
                          }
                          else {
                            iVar2 = FUN_00406e10(local_18,(char *)(DelphiKnownData_0046abfd + 0xeb))
                            ;
                            if (iVar2 == 0) {
                              DAT_0047ef20 = 1;
                            }
                            else {
                              pcStack_1f4 = (code *)0x469dea;
                              FUN_004037fc((int)local_18,1,10,(int *)&local_1bc);
                              iVar2 = FUN_00406e10((char *)local_1bc,
                                                   (char *)(DelphiKnownData_0046abfd + 0x103));
                              if (iVar2 == 0) {
                                pcStack_1f4 = (code *)0x469e17;
                                FUN_004037fc((int)local_18,0xb,0x7fffffff,(int *)&local_1bc);
                                pHVar4 = (HWND)FUN_0040711c(local_1bc);
                                FUN_0045ffd0(pHVar4);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      local_14 = local_14 + 1;
      local_28 = local_28 + -1;
    } while (local_28 != 0);
  }
  if (DAT_0047ef0c != (undefined *)0x0) {
    FUN_00466674(DAT_0047ef0c);
  }
  FUN_004034d4((int *)&DAT_0047ed9c,(undefined4 *)(DelphiKnownData_0046abfd + 0x117));
  FUN_004034d4((int *)&DAT_0047ed94,(undefined4 *)(DelphiKnownData_0046abfd + 0x197));
  FUN_004034d4((int *)&DAT_0047ed98,(undefined4 *)(DelphiKnownData_0046abfd + 0x1e7));
  if (DAT_0047eeec == '\0') {
    FUN_0042d548((int)DAT_0047ef60,(int *)&local_1bc);
    FUN_00403644((int *)&local_c,(undefined4 *)local_1bc,
                 (undefined4 *)(DelphiKnownData_0046abfd + 0x27f));
    uVar5 = FUN_0042ceec(local_c);
    if ((char)uVar5 == '\0') {
      FUN_00468f10(0x8c,0x46ae7c);
    }
  }
  else {
    FUN_00403518((int *)&local_c,(int)DAT_0047eef4);
  }
  FUN_00404cb9(local_178,local_c);
  DAT_0047e033 = 0x20;
  FUN_004052e5(local_178,1);
  FUN_00402710();
  uVar10 = 1;
  pcStack_1f4 = thunk_FUN_004030e8;
  uStack_1f8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1f8;
  FUN_0040531c(local_178,DAT_0047eef8);
  FUN_00402710();
  pcStack_200 = (code *)0x469f2d;
  FUN_00404d5c(local_178,local_1b8,0x40,(uint *)0x0);
  FUN_00402710();
  piVar6 = FUN_0040290c(local_1b8,(int *)s_Inno_Setup_Setup_Data__4_1_0__0047b7b8,0x40);
  if (!(bool)uVar10) {
    FUN_00468ef0(CONCAT31((int3)((uint)piVar6 >> 8),0x8b),extraout_EDX,extraout_ECX);
  }
  pcStack_200 = thunk_FUN_00402fb8;
  uStack_204 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_204;
  local_d = 0;
  puStack_208 = (undefined1 *)0x469f6c;
  local_8 = (undefined4 *)FUN_00402650(0x2054);
  pcStack_20c = thunk_FUN_004030e8;
  pcStack_210 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_210;
  puStack_208 = &stack0xfffffffc;
  FUN_00450458(local_178,local_8);
  local_d = 1;
  FUN_00465ba4(local_8,&DAT_0047ef94,0xf8,0x17);
  uVar5 = FUN_0046979c(0,DAT_0047f010,0x3c,(int)&stack0xfffffffc);
  FUN_0046979c(CONCAT31((int3)((uint)uVar5 >> 8),1),DAT_0047f014,4,(int)&stack0xfffffffc);
  FUN_00469804(2,DAT_0047f018,0x2e,0x1a,0x10,(int)&stack0xfffffffc);
  FUN_00468c80();
  if (DAT_0047b0dc == 0) {
    FUN_00468f10(99,0x46ae8c);
  }
  uVar12 = 0x46a014;
  uVar5 = FUN_004682d4(&DAT_0047f04c,&DAT_0047f056);
  cVar1 = (char)uVar5;
  uVar7 = (undefined3)((uint)uVar5 >> 8);
  if (cVar1 == '\x01') {
    if (DAT_0047f143 == '\0') {
      uVar12 = 0x46a04b;
      FUN_00468f10(0x67,0x46ae9c);
      uVar5 = extraout_ECX_02;
      uVar9 = extraout_EDX_02;
      uVar7 = extraout_var_00;
    }
    else {
      uVar12 = 0x46a03a;
      FUN_00468f10(99,0x46ae9c);
      uVar5 = extraout_ECX_01;
      uVar9 = extraout_EDX_01;
      uVar7 = extraout_var;
    }
  }
  else {
    uVar8 = (undefined2)((uint)uVar5 >> 0x10);
    if (cVar1 == '\x02') {
      if (DAT_0047f143 == '\0') {
        uVar12 = 0;
        FUN_00468f7c(0xb3,0x46aeb0,DAT_0047f04c,0);
        uVar5 = extraout_ECX_04;
        uVar9 = extraout_EDX_04;
        uVar7 = extraout_var_02;
      }
      else {
        uVar12 = CONCAT22(uVar8,DAT_0047f054);
        FUN_00468f7c(0xb3,0x46ae9c,DAT_0047f050,DAT_0047f054);
        uVar5 = extraout_ECX_03;
        uVar9 = extraout_EDX_03;
        uVar7 = extraout_var_01;
      }
    }
    else {
      uVar5 = extraout_ECX_00;
      uVar9 = extraout_EDX_00;
      if (cVar1 == '\x03') {
        if (DAT_0047f143 == '\0') {
          uVar12 = 0;
          FUN_00468f7c(0xb2,0x46aeb0,DAT_0047f056,0);
          uVar5 = extraout_ECX_06;
          uVar9 = extraout_EDX_06;
          uVar7 = extraout_var_04;
        }
        else {
          uVar12 = CONCAT22(uVar8,DAT_0047f05e);
          FUN_00468f7c(0xb2,0x46ae9c,DAT_0047f05a,DAT_0047f05e);
          uVar5 = extraout_ECX_05;
          uVar9 = extraout_EDX_05;
          uVar7 = extraout_var_03;
        }
      }
    }
  }
  DAT_0047f147 = (DAT_0047f088 & 0x40) != 0;
  DAT_0047f148 = 0;
  if (DAT_0047f084 == '\x01') {
    if (DAT_0047f146 == '\0') {
      FUN_00468ef0(CONCAT31(uVar7,0x6c),uVar9,uVar5);
    }
  }
  else if ((DAT_0047f084 == '\x02') && (DAT_0047f145 == '\0')) {
    FUN_00468ef0(CONCAT31(uVar7,4),uVar9,uVar5);
  }
  DAT_0047f149 = (DAT_0047f087 & 0x40) != 0;
  FUN_00469804(3,DAT_0047f01c,0x3e,0x2b,0x21,(int)&stack0xfffffffc);
  FUN_00469804(4,DAT_0047f020,0x32,0x27,0x1d,(int)&stack0xfffffffc);
  FUN_00469804(5,DAT_0047f024,0x37,0x2a,0x20,(int)&stack0xfffffffc);
  FUN_00469804(6,DAT_0047f028,0x4f,0x2e,0x24,(int)&stack0xfffffffc);
  FUN_00469804(8,DAT_0047f030,0x50,0x3a,0x30,(int)&stack0xfffffffc);
  FUN_00469804(9,DAT_0047f034,0x3d,0x32,0x28,(int)&stack0xfffffffc);
  FUN_00469804(10,DAT_0047f038,0x41,0x2e,0x24,(int)&stack0xfffffffc);
  FUN_00469804(0xb,DAT_0047f03c,0x31,0x26,0x1c,(int)&stack0xfffffffc);
  FUN_00469804(0xc,DAT_0047f040,0x31,0x26,0x1c,(int)&stack0xfffffffc);
  FUN_00469804(0xd,DAT_0047f044,0x4a,0x3a,0x30,(int)&stack0xfffffffc);
  FUN_00469804(0xe,DAT_0047f048,0x4a,0x3a,0x30,(int)&stack0xfffffffc);
  FUN_00469504(&DAT_0047f104,local_8,puVar11);
  FUN_00469504(&DAT_0047f108,local_8,extraout_ECX_07);
  if ((DAT_0047f08b & 1) != 0) {
    DAT_0047f10c = (int *)FUN_00402bb4(0x40ae7c,CONCAT31((int3)((uint)extraout_EDX_07 >> 8),1),
                                       extraout_ECX_08);
    FUN_00469468(DAT_0047f10c,local_8);
  }
  local_d = 0;
  FUN_004508d4(local_8);
  uVar5 = FUN_00450458(local_178,local_8);
  local_d = '\x01';
  FUN_0046979c(CONCAT31((int3)((uint)uVar5 >> 8),7),DAT_0047f02c,0x39,(int)&stack0xfffffffc);
  *in_FS_OFFSET = uVar12;
  pcStack_210 = FUN_0046a318;
  if (local_d != '\0') {
    FUN_004508d4(local_8);
  }
  FUN_00402668((int)local_8);
  return;
}


