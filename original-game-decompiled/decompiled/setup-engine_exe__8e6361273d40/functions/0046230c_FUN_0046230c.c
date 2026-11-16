
/* ==== FUN_0046230c @ 0046230c ==== 
 * signature: undefined __register FUN_0046230c(int param_1, char * param_2, int param_3, undefined4 param_4, int * param_5, int param_6)
 * body: 0046230c-00462b4b
 */

void FUN_0046230c(int param_1,char *param_2,int param_3,undefined4 param_4,int *param_5,int param_6)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  LONG LVar4;
  LPCSTR pCVar5;
  DWORD DVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar9;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint dwFileAttributes;
  undefined4 *in_FS_OFFSET;
  char cVar10;
  undefined4 uStackY_374;
  code *pcStackY_370;
  code *pcVar11;
  undefined4 uStack_368;
  code *pcStack_364;
  undefined1 *puStack_360;
  undefined4 uStack_35c;
  FILETIME *in_stack_fffffca8;
  ushort uVar12;
  undefined4 uStack_350;
  code *pcStack_34c;
  undefined1 *puStack_348;
  undefined4 uStack_344;
  code *pcStack_340;
  undefined1 *puStack_33c;
  undefined4 uStack_338;
  code *pcStack_334;
  undefined1 *puStack_330;
  uint *local_320;
  uint *local_31c;
  LPCSTR local_318;
  undefined4 local_314;
  int local_310;
  LPCSTR local_30c;
  uint *local_308;
  undefined4 local_304 [83];
  FILETIME local_1b8;
  _FILETIME local_1b0;
  FILETIME *local_1a8;
  char local_1a2;
  char local_1a1;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  int local_190;
  undefined1 local_18a;
  undefined1 local_189;
  char local_188;
  char local_187;
  char local_186;
  char local_185;
  int local_184;
  LPCSTR local_180;
  uint *local_17c;
  char *local_178;
  int *local_174;
  int local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined1 local_161;
  undefined4 local_160;
  int local_15c;
  char *local_158;
  int local_154;
  undefined4 local_150 [83];
  
  local_308 = (uint *)0x0;
  local_30c = (LPCSTR)0x0;
  local_170 = 0;
  local_178 = (char *)0x0;
  local_17c = (uint *)0x0;
  local_180 = (LPCSTR)0x0;
  local_184 = 0;
  local_190 = 0;
  puStack_330 = (undefined1 *)0x462367;
  local_15c = param_3;
  local_158 = param_2;
  local_154 = param_1;
  FUN_004037ac((int)param_2);
  puStack_330 = (undefined1 *)0x462372;
  FUN_004037ac(local_15c);
  pcStack_334 = thunk_FUN_004030e8;
  uStack_338 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_338;
  local_187 = '\0';
  local_186 = '\0';
  local_188 = '\0';
  pcStack_340 = thunk_FUN_004030e8;
  uStack_344 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_344;
  if (*(int *)(local_154 + 0x38) == -1) {
    local_174 = (int *)0x0;
    puStack_33c = &stack0xfffffffc;
    puStack_330 = &stack0xfffffffc;
  }
  else {
    puStack_348 = (undefined1 *)0x4623bd;
    puStack_33c = &stack0xfffffffc;
    puStack_330 = &stack0xfffffffc;
    local_174 = (int *)FUN_0040b954(DAT_0047f0e4,*(int *)(local_154 + 0x38));
  }
  local_160 = 0;
  local_161 = 0;
  local_16c = DAT_0047eedc;
  local_168 = DAT_0047eee0;
  pcStack_34c = thunk_FUN_00402fb8;
  uStack_350 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_350;
  local_18a = 0;
  local_1a8 = (FILETIME *)0x0;
  if ((*(byte *)(local_154 + 0x4a) & 0x10) != 0) {
    local_1a8 = (FILETIME *)0x10;
  }
  if ((*(byte *)(local_154 + 0x4a) & 0x20) != 0) {
    local_1a8 = (FILETIME *)((uint)local_1a8 | 0x40);
  }
  if ((*(byte *)(local_154 + 0x4b) & 0x80) != 0) {
    local_1a8 = (FILETIME *)((uint)local_1a8 | 0x80);
  }
  if ((*(byte *)(local_154 + 0x4c) & 0x10) != 0) {
    local_1a8 = (FILETIME *)((uint)local_1a8 | 0x100);
  }
  puStack_348 = &stack0xfffffffc;
  FUN_00403484(&local_170);
  FUN_00403484(&local_184);
  uVar2 = extraout_ECX;
  uVar9 = extraout_EDX;
  if (local_188 != '\0') {
    FUN_00407430(local_180);
    local_188 = '\0';
    FUN_00403484((int *)&local_180);
    uVar2 = extraout_ECX_00;
    uVar9 = extraout_EDX_00;
  }
  if (*(char *)(local_154 + 0x4e) == '\x01') {
    FUN_00403518((int *)&local_17c,DAT_0047ef90);
  }
  else if (*(char *)(local_154 + 0x4e) == '\x02') {
    if ((*(int *)(*(int *)(param_6 + -0xc) + 8) == 0) || (DAT_0047f149 == '\0')) goto LAB_00462ff8;
    in_stack_fffffca8 = (FILETIME *)0x4624f1;
    FUN_00461b18((int *)&local_17c,uVar9,uVar2,param_6);
  }
  else if (local_15c == 0) {
    FUN_00467f7c(*(int *)(local_154 + 4),(int *)&local_17c);
  }
  else {
    FUN_00403518((int *)&local_17c,local_15c);
  }
  uVar2 = FUN_0042ceec((LPCSTR)local_17c);
  local_185 = (char)uVar2;
  if (local_187 == '\0') {
    local_187 = '\x01';
    local_186 = local_185;
  }
  if (local_186 != '\0') {
    local_1a8 = (FILETIME *)((uint)local_1a8 | 1);
  }
  if (local_174 == (int *)0x0) {
    uVar2 = FUN_00455b2c(local_158,&local_1b0.dwLowDateTime);
    local_1a1 = (char)uVar2;
    cVar10 = FUN_00460908(local_158,&local_198);
  }
  else {
    if ((*(byte *)(local_174 + 0xe) & 4) == 0) {
      in_stack_fffffca8 = (FILETIME *)(local_174 + 10);
      uStack_35c = 0x4625a6;
      LocalFileTimeToFileTime(in_stack_fffffca8,&local_1b0);
    }
    else {
      local_1b0.dwLowDateTime = local_174[10];
      local_1b0.dwHighDateTime = local_174[0xb];
    }
    local_1a1 = '\x01';
    cVar10 = (*(byte *)(local_174 + 0xe) & 1) != 0;
    local_198 = local_174[0xc];
    local_194 = local_174[0xd];
  }
  FUN_0046098c(local_17c,'\x01');
  if ((*(byte *)(local_154 + 0x4c) & 8) == 0) {
    if (local_185 == '\0') {
      if (((*(byte *)(local_154 + 0x4b) & 0x20) == 0) || (local_186 != '\0')) goto LAB_0046290c;
    }
    else if ((*(byte *)(local_154 + 0x4c) & 1) == 0) {
      FUN_00403518(&local_170,DAT_0047ec38);
      if ((*(byte *)(local_154 + 0x4c) & 2) == 0) {
        local_1a2 = '\0';
        cVar1 = FUN_00460908((char *)local_17c,&local_1a0);
        if (cVar1 == '\0') {
          if (cVar10 == '\0') {
            local_1a2 = '\x01';
          }
        }
        else {
          if (((cVar10 == '\0') || (local_198 < local_1a0)) ||
             ((local_1a0 == local_198 && (local_194 < local_19c)))) {
            if ((*(byte *)(local_154 + 0x4c) & 4) != 0) {
              uVar12 = 4;
              FUN_00403518((int *)&local_308,(int)local_17c);
              FUN_00403600((int *)&local_308,(undefined4 *)(DelphiKnownData_00463257 + 9));
              FUN_00403600((int *)&local_308,DAT_0047ec70);
              in_stack_fffffca8 = (FILETIME *)0x462700;
              iVar3 = FUN_0042cd18((undefined *)local_308,(undefined *)0x0,
                                   CONCAT31((int3)((uint)extraout_ECX_01 >> 8),2),uVar12);
              if (iVar3 != 6) goto LAB_00462760;
            }
            goto LAB_00462e8f;
          }
          if (((local_1a0 == local_198) && (local_19c == local_194)) &&
             ((*(byte *)(local_154 + 0x4b) & 8) == 0)) {
            if ((*(byte *)(local_154 + 0x4a) & 0x80) == 0) goto LAB_00462e8f;
            local_1a2 = '\x01';
          }
        }
      }
      else {
        local_1a2 = '\x01';
      }
LAB_00462760:
      if ((local_1a2 == '\0') || ((*(byte *)(local_154 + 0x4a) & 0x80) == 0)) goto LAB_00462831;
      if ((local_1a1 != '\0') &&
         (uVar2 = FUN_00455b2c((undefined *)local_17c,&local_1b8.dwLowDateTime), (char)uVar2 != '\0'
         )) {
        in_stack_fffffca8 = &local_1b8;
        uStack_35c = 0x4627b6;
        LVar4 = CompareFileTime(in_stack_fffffca8,&local_1b0);
        if (LVar4 != 0) {
          in_stack_fffffca8 = &local_1b8;
          uStack_35c = 0x4627d1;
          LVar4 = CompareFileTime(in_stack_fffffca8,&local_1b0);
          if (LVar4 < 1) {
LAB_00462831:
            if ((*(byte *)(local_154 + 0x4a) & 1) != 0) {
              uVar12 = 4;
              FUN_00403518((int *)&local_308,(int)local_17c);
              FUN_00403600((int *)&local_308,(undefined4 *)(DelphiKnownData_00463257 + 9));
              FUN_00403600((int *)&local_308,DAT_0047ec88);
              in_stack_fffffca8 = (FILETIME *)0x462880;
              iVar3 = FUN_0042cd18((undefined *)local_308,(undefined *)0x0,
                                   CONCAT31((int3)((uint)extraout_ECX_03 >> 8),1),uVar12);
              if (iVar3 != 6) goto LAB_00462e8f;
            }
            while( true ) {
              pCVar5 = FUN_004037bc((undefined *)local_17c);
              in_stack_fffffca8 = (FILETIME *)0x46289a;
              DVar6 = GetFileAttributesA(pCVar5);
              if ((DVar6 == 0xffffffff) || ((DVar6 & 1) == 0)) break;
              if (((*(byte *)(local_154 + 0x4b) & 4) == 0) &&
                 (cVar10 = FUN_00460b90((int)local_17c,DAT_0047ec74), cVar10 != '\0'))
              goto LAB_00462e8f;
              FUN_00403518(&local_170,DAT_0047ec0c);
              dwFileAttributes = DVar6 & 0xfffffffe;
              pCVar5 = FUN_004037bc((undefined *)local_17c);
              uStack_35c = 0x4628f1;
              SetFileAttributesA(pCVar5,dwFileAttributes);
            }
LAB_0046290c:
            FUN_00403518((int *)&local_178,(int)local_158);
            if ((local_178 == (char *)0x0) &&
               ((**(code **)(*param_5 + 0xc))(param_5,*(undefined4 *)(local_154 + 0x38),&local_308),
               local_308 != (uint *)0x0)) {
              (**(code **)(*param_5 + 0xc))(param_5,*(undefined4 *)(local_154 + 0x38),&local_30c);
              uVar2 = FUN_0042ceec(local_30c);
              if ((char)uVar2 != '\0') {
                (**(code **)(*param_5 + 0xc))(param_5,*(undefined4 *)(local_154 + 0x38),&local_178);
              }
            }
            local_189 = local_178 == (char *)0x0;
            FUN_00403518(&local_170,DAT_0047ec18);
            FUN_00407538((undefined *)local_17c,(int *)&local_30c);
            FUN_0042545c(local_30c,(int *)&local_308);
            FUN_00454e08((LPCSTR)local_308,0x463270,(int *)&local_180);
            FUN_0042545c(local_180,(int *)&local_308);
            FUN_00461b8c(local_308,0,extraout_ECX_04,param_6);
            FUN_00404cb9(local_150,local_180);
            DAT_0047e033 = 0x11;
            FUN_004052fc(local_150,1);
            FUN_00402710();
            uStack_35c = *in_FS_OFFSET;
            *in_FS_OFFSET = &uStack_35c;
            local_188 = 1;
            pcStack_364 = thunk_FUN_00402ef4;
            uStack_368 = *in_FS_OFFSET;
            *in_FS_OFFSET = &uStack_368;
            local_161 = 1;
            puStack_360 = &stack0xfffffffc;
            uVar2 = FUN_00403518(&local_170,DAT_0047ec3c);
            if (local_178 != (char *)0x0) {
              FUN_00404cb9(local_304,local_178);
              DAT_0047e033 = 0x20;
              FUN_004052e5(local_304,1);
              FUN_00402710();
              pcStackY_370 = thunk_FUN_004030e8;
              uStackY_374 = *in_FS_OFFSET;
              *in_FS_OFFSET = &uStackY_374;
              FUN_00403518(&local_170,DAT_0047ec10);
              if ((*(int *)(local_154 + 0x40) == 0) && (*(int *)(local_154 + 0x44) == 0)) {
                cVar10 = '\0';
              }
              else {
                cVar10 = '\x01';
              }
              FUN_00460c24(local_304,local_150,cVar10);
              *in_FS_OFFSET = uStackY_374;
              pcStackY_370 = (code *)0x462b46;
              FUN_00404e24((undefined *)local_304);
              pcStackY_370 = (code *)0x462b4b;
              FUN_00402710();
              return;
            }
            puVar7 = (undefined4 *)FUN_00459bdc(uVar2,extraout_EDX_01);
            FUN_0045a164(puVar7,local_174);
            uVar2 = FUN_00403518(&local_170,DAT_0047ec10);
            pcVar11 = FUN_00460b84;
            pcStackY_370 = (code *)0x462a9d;
            iVar3 = FUN_00459bdc(uVar2,extraout_EDX_02);
            pcStackY_370 = (code *)0x462aae;
            FUN_0045a330(iVar3,(int)local_174,local_150,pcVar11);
            FUN_00462b53();
            return;
          }
          if ((*(byte *)(local_154 + 0x4c) & 4) != 0) {
            uVar12 = 4;
            FUN_00403518((int *)&local_308,(int)local_17c);
            FUN_00403600((int *)&local_308,(undefined4 *)(DelphiKnownData_00463257 + 9));
            FUN_00403600((int *)&local_308,DAT_0047ec70);
            in_stack_fffffca8 = (FILETIME *)0x462828;
            iVar3 = FUN_0042cd18((undefined *)local_308,(undefined *)0x0,
                                 CONCAT31((int3)((uint)extraout_ECX_02 >> 8),2),uVar12);
            if (iVar3 != 6) goto LAB_00462831;
          }
        }
      }
    }
  }
LAB_00462e8f:
  if ((((*(byte *)(local_154 + 0x4a) & 0x10) != 0) || ((*(byte *)(local_154 + 0x4a) & 0x20) != 0))
     && (uVar2 = FUN_0042ceec((LPCSTR)local_17c), (char)uVar2 != '\0')) {
    FUN_00403484(&local_170);
    piVar8 = FUN_00403c8c(8,(char *)(DelphiKnownData_00460d82 + 2));
    FUN_004034d4(piVar8,local_17c);
    *(bool *)(piVar8 + 1) = (*(byte *)(local_154 + 0x4a) & 0x20) != 0;
    *(bool *)((int)piVar8 + 5) = (*(byte *)(local_154 + 0x4b) & 0x40) != 0;
    FUN_0040b8b8(*(int **)(param_6 + -0xc),piVar8);
  }
  if ((*(byte *)(local_154 + 0x4a) & 0x40) != 0) {
    FUN_00403484(&local_170);
    FUN_004555a0((undefined *)local_17c,local_186);
    if ((*(byte *)(local_154 + 0x4a) & 2) == 0) {
      in_stack_fffffca8 = (FILETIME *)((uint)local_1a8 | 8);
      local_31c = local_17c;
      local_318 = local_180;
      local_314 = *(undefined4 *)(local_154 + 8);
      local_310 = local_184;
      uStack_35c = 0x462f9c;
      local_1a8 = in_stack_fffffca8;
      FUN_00457b44(*(int *)(param_6 + -4),0x82,(int *)&local_31c,(int)in_stack_fffffca8,3);
    }
    else {
      in_stack_fffffca8 = (FILETIME *)0x0;
      local_320 = local_17c;
      uStack_35c = 0x462fc3;
      FUN_00457b44(*(int *)(param_6 + -4),0x8a,(int *)&local_320,0,0);
    }
  }
  if (local_180 == (LPCSTR)0x0) {
    uStack_35c = 0x462ff8;
    FUN_004622bc((undefined *)local_17c,(int)*(short *)(local_154 + 0x48));
  }
  else {
    uStack_35c = 0x462fe1;
    FUN_004622bc(local_180,(int)*(short *)(local_154 + 0x48));
  }
LAB_00462ff8:
  uStack_35c = 0x463003;
  FUN_00403484(&local_190);
  *in_FS_OFFSET = in_stack_fffffca8;
  FUN_00463042();
  return;
}


