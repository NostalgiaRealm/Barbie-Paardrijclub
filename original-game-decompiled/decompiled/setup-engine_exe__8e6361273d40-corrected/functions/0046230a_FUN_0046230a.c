
/* ==== FUN_0046230a @ 0046230a ==== 
 * signature: undefined __register FUN_0046230a(int param_1, char * param_2, int param_3, undefined4 param_4, int * param_5, int param_6)
 * body: 0046230a-0046230b
 */

void FUN_0046230a(int param_1,char *param_2,int param_3,undefined4 param_4,int *param_5,int param_6)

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
  uint *puStack_320;
  uint *puStack_31c;
  LPCSTR pCStack_318;
  undefined4 uStack_314;
  int iStack_310;
  LPCSTR pCStack_30c;
  uint *puStack_308;
  undefined4 auStack_304 [83];
  FILETIME FStack_1b8;
  _FILETIME _Stack_1b0;
  FILETIME *pFStack_1a8;
  char cStack_1a2;
  char cStack_1a1;
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  int iStack_190;
  undefined1 uStack_18a;
  undefined1 uStack_189;
  char cStack_188;
  char cStack_187;
  char cStack_186;
  char cStack_185;
  int iStack_184;
  LPCSTR pCStack_180;
  uint *puStack_17c;
  char *pcStack_178;
  int *piStack_174;
  int iStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 uStack_161;
  undefined4 uStack_160;
  int iStack_15c;
  char *pcStack_158;
  int iStack_154;
  undefined4 auStack_150 [83];
  
  puStack_308 = (uint *)0x0;
  pCStack_30c = (LPCSTR)0x0;
  iStack_170 = 0;
  pcStack_178 = (char *)0x0;
  puStack_17c = (uint *)0x0;
  pCStack_180 = (LPCSTR)0x0;
  iStack_184 = 0;
  iStack_190 = 0;
  puStack_330 = (undefined1 *)0x462367;
  iStack_15c = param_3;
  pcStack_158 = param_2;
  iStack_154 = param_1;
  FUN_004037ac((int)param_2);
  puStack_330 = (undefined1 *)0x462372;
  FUN_004037ac(iStack_15c);
  pcStack_334 = thunk_FUN_004030e8;
  uStack_338 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_338;
  cStack_187 = '\0';
  cStack_186 = '\0';
  cStack_188 = '\0';
  pcStack_340 = thunk_FUN_004030e8;
  uStack_344 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_344;
  if (*(int *)(iStack_154 + 0x38) == -1) {
    piStack_174 = (int *)0x0;
    puStack_33c = &stack0xfffffffc;
    puStack_330 = &stack0xfffffffc;
  }
  else {
    puStack_348 = (undefined1 *)0x4623bd;
    puStack_33c = &stack0xfffffffc;
    puStack_330 = &stack0xfffffffc;
    piStack_174 = (int *)FUN_0040b954(DAT_0047f0e4,*(int *)(iStack_154 + 0x38));
  }
  uStack_160 = 0;
  uStack_161 = 0;
  uStack_16c = DAT_0047eedc;
  uStack_168 = DAT_0047eee0;
  pcStack_34c = thunk_FUN_00402fb8;
  uStack_350 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_350;
  uStack_18a = 0;
  pFStack_1a8 = (FILETIME *)0x0;
  if ((*(byte *)(iStack_154 + 0x4a) & 0x10) != 0) {
    pFStack_1a8 = (FILETIME *)0x10;
  }
  if ((*(byte *)(iStack_154 + 0x4a) & 0x20) != 0) {
    pFStack_1a8 = (FILETIME *)((uint)pFStack_1a8 | 0x40);
  }
  if ((*(byte *)(iStack_154 + 0x4b) & 0x80) != 0) {
    pFStack_1a8 = (FILETIME *)((uint)pFStack_1a8 | 0x80);
  }
  if ((*(byte *)(iStack_154 + 0x4c) & 0x10) != 0) {
    pFStack_1a8 = (FILETIME *)((uint)pFStack_1a8 | 0x100);
  }
  puStack_348 = &stack0xfffffffc;
  FUN_00403484(&iStack_170);
  FUN_00403484(&iStack_184);
  uVar2 = extraout_ECX;
  uVar9 = extraout_EDX;
  if (cStack_188 != '\0') {
    FUN_00407430(pCStack_180);
    cStack_188 = '\0';
    FUN_00403484((int *)&pCStack_180);
    uVar2 = extraout_ECX_00;
    uVar9 = extraout_EDX_00;
  }
  if (*(char *)(iStack_154 + 0x4e) == '\x01') {
    FUN_00403518((int *)&puStack_17c,DAT_0047ef90);
  }
  else if (*(char *)(iStack_154 + 0x4e) == '\x02') {
    if ((*(int *)(*(int *)(param_6 + -0xc) + 8) == 0) || (DAT_0047f149 == '\0')) goto LAB_00462ff8;
    in_stack_fffffca8 = (FILETIME *)0x4624f1;
    FUN_00461b18((int *)&puStack_17c,uVar9,uVar2,param_6);
  }
  else if (iStack_15c == 0) {
    FUN_00467f7c(*(int *)(iStack_154 + 4),(int *)&puStack_17c);
  }
  else {
    FUN_00403518((int *)&puStack_17c,iStack_15c);
  }
  uVar2 = FUN_0042ceec((LPCSTR)puStack_17c);
  cStack_185 = (char)uVar2;
  if (cStack_187 == '\0') {
    cStack_187 = '\x01';
    cStack_186 = cStack_185;
  }
  if (cStack_186 != '\0') {
    pFStack_1a8 = (FILETIME *)((uint)pFStack_1a8 | 1);
  }
  if (piStack_174 == (int *)0x0) {
    uVar2 = FUN_00455b2c(pcStack_158,&_Stack_1b0.dwLowDateTime);
    cStack_1a1 = (char)uVar2;
    cVar10 = FUN_00460908(pcStack_158,&iStack_198);
  }
  else {
    if ((*(byte *)(piStack_174 + 0xe) & 4) == 0) {
      in_stack_fffffca8 = (FILETIME *)(piStack_174 + 10);
      uStack_35c = 0x4625a6;
      LocalFileTimeToFileTime(in_stack_fffffca8,&_Stack_1b0);
    }
    else {
      _Stack_1b0.dwLowDateTime = piStack_174[10];
      _Stack_1b0.dwHighDateTime = piStack_174[0xb];
    }
    cStack_1a1 = '\x01';
    cVar10 = (*(byte *)(piStack_174 + 0xe) & 1) != 0;
    iStack_198 = piStack_174[0xc];
    iStack_194 = piStack_174[0xd];
  }
  FUN_0046098c(puStack_17c,'\x01');
  if ((*(byte *)(iStack_154 + 0x4c) & 8) == 0) {
    if (cStack_185 == '\0') {
      if (((*(byte *)(iStack_154 + 0x4b) & 0x20) == 0) || (cStack_186 != '\0')) goto LAB_0046290c;
    }
    else if ((*(byte *)(iStack_154 + 0x4c) & 1) == 0) {
      FUN_00403518(&iStack_170,DAT_0047ec38);
      if ((*(byte *)(iStack_154 + 0x4c) & 2) == 0) {
        cStack_1a2 = '\0';
        cVar1 = FUN_00460908((char *)puStack_17c,&iStack_1a0);
        if (cVar1 == '\0') {
          if (cVar10 == '\0') {
            cStack_1a2 = '\x01';
          }
        }
        else {
          if (((cVar10 == '\0') || (iStack_198 < iStack_1a0)) ||
             ((iStack_1a0 == iStack_198 && (iStack_194 < iStack_19c)))) {
            if ((*(byte *)(iStack_154 + 0x4c) & 4) != 0) {
              uVar12 = 4;
              FUN_00403518((int *)&puStack_308,(int)puStack_17c);
              FUN_00403600((int *)&puStack_308,(undefined4 *)(DelphiMetadata_00463258 + 8));
              FUN_00403600((int *)&puStack_308,DAT_0047ec70);
              in_stack_fffffca8 = (FILETIME *)0x462700;
              iVar3 = FUN_0042cd18((undefined *)puStack_308,(undefined *)0x0,
                                   CONCAT31((int3)((uint)extraout_ECX_01 >> 8),2),uVar12);
              if (iVar3 != 6) goto LAB_00462760;
            }
            goto LAB_00462e8f;
          }
          if (((iStack_1a0 == iStack_198) && (iStack_19c == iStack_194)) &&
             ((*(byte *)(iStack_154 + 0x4b) & 8) == 0)) {
            if ((*(byte *)(iStack_154 + 0x4a) & 0x80) == 0) goto LAB_00462e8f;
            cStack_1a2 = '\x01';
          }
        }
      }
      else {
        cStack_1a2 = '\x01';
      }
LAB_00462760:
      if ((cStack_1a2 == '\0') || ((*(byte *)(iStack_154 + 0x4a) & 0x80) == 0)) goto LAB_00462831;
      if ((cStack_1a1 != '\0') &&
         (uVar2 = FUN_00455b2c((undefined *)puStack_17c,&FStack_1b8.dwLowDateTime),
         (char)uVar2 != '\0')) {
        in_stack_fffffca8 = &FStack_1b8;
        uStack_35c = 0x4627b6;
        LVar4 = CompareFileTime(in_stack_fffffca8,&_Stack_1b0);
        if (LVar4 != 0) {
          in_stack_fffffca8 = &FStack_1b8;
          uStack_35c = 0x4627d1;
          LVar4 = CompareFileTime(in_stack_fffffca8,&_Stack_1b0);
          if (LVar4 < 1) {
LAB_00462831:
            if ((*(byte *)(iStack_154 + 0x4a) & 1) != 0) {
              uVar12 = 4;
              FUN_00403518((int *)&puStack_308,(int)puStack_17c);
              FUN_00403600((int *)&puStack_308,(undefined4 *)(DelphiMetadata_00463258 + 8));
              FUN_00403600((int *)&puStack_308,DAT_0047ec88);
              in_stack_fffffca8 = (FILETIME *)0x462880;
              iVar3 = FUN_0042cd18((undefined *)puStack_308,(undefined *)0x0,
                                   CONCAT31((int3)((uint)extraout_ECX_03 >> 8),1),uVar12);
              if (iVar3 != 6) goto LAB_00462e8f;
            }
            while( true ) {
              pCVar5 = FUN_004037bc((undefined *)puStack_17c);
              in_stack_fffffca8 = (FILETIME *)0x46289a;
              DVar6 = GetFileAttributesA(pCVar5);
              if ((DVar6 == 0xffffffff) || ((DVar6 & 1) == 0)) break;
              if (((*(byte *)(iStack_154 + 0x4b) & 4) == 0) &&
                 (cVar10 = FUN_00460b90((int)puStack_17c,DAT_0047ec74), cVar10 != '\0'))
              goto LAB_00462e8f;
              FUN_00403518(&iStack_170,DAT_0047ec0c);
              dwFileAttributes = DVar6 & 0xfffffffe;
              pCVar5 = FUN_004037bc((undefined *)puStack_17c);
              uStack_35c = 0x4628f1;
              SetFileAttributesA(pCVar5,dwFileAttributes);
            }
LAB_0046290c:
            FUN_00403518((int *)&pcStack_178,(int)pcStack_158);
            if ((pcStack_178 == (char *)0x0) &&
               ((**(code **)(*param_5 + 0xc))
                          (param_5,*(undefined4 *)(iStack_154 + 0x38),&puStack_308),
               puStack_308 != (uint *)0x0)) {
              (**(code **)(*param_5 + 0xc))(param_5,*(undefined4 *)(iStack_154 + 0x38),&pCStack_30c)
              ;
              uVar2 = FUN_0042ceec(pCStack_30c);
              if ((char)uVar2 != '\0') {
                (**(code **)(*param_5 + 0xc))
                          (param_5,*(undefined4 *)(iStack_154 + 0x38),&pcStack_178);
              }
            }
            uStack_189 = pcStack_178 == (char *)0x0;
            FUN_00403518(&iStack_170,DAT_0047ec18);
            FUN_00407538((undefined *)puStack_17c,(int *)&pCStack_30c);
            FUN_0042545c(pCStack_30c,(int *)&puStack_308);
            FUN_00454e08((LPCSTR)puStack_308,0x463270,(int *)&pCStack_180);
            FUN_0042545c(pCStack_180,(int *)&puStack_308);
            FUN_00461b8c(puStack_308,0,extraout_ECX_04,param_6);
            FUN_00404cb9(auStack_150,pCStack_180);
            DAT_0047e033 = 0x11;
            FUN_004052fc(auStack_150,1);
            FUN_00402710();
            uStack_35c = *in_FS_OFFSET;
            *in_FS_OFFSET = &uStack_35c;
            cStack_188 = 1;
            pcStack_364 = thunk_FUN_00402ef4;
            uStack_368 = *in_FS_OFFSET;
            *in_FS_OFFSET = &uStack_368;
            uStack_161 = 1;
            puStack_360 = &stack0xfffffffc;
            uVar2 = FUN_00403518(&iStack_170,DAT_0047ec3c);
            if (pcStack_178 != (char *)0x0) {
              FUN_00404cb9(auStack_304,pcStack_178);
              DAT_0047e033 = 0x20;
              FUN_004052e5(auStack_304,1);
              FUN_00402710();
              pcStackY_370 = thunk_FUN_004030e8;
              uStackY_374 = *in_FS_OFFSET;
              *in_FS_OFFSET = &uStackY_374;
              FUN_00403518(&iStack_170,DAT_0047ec10);
              if ((*(int *)(iStack_154 + 0x40) == 0) && (*(int *)(iStack_154 + 0x44) == 0)) {
                cVar10 = '\0';
              }
              else {
                cVar10 = '\x01';
              }
              FUN_00460c24(auStack_304,auStack_150,cVar10);
              *in_FS_OFFSET = uStackY_374;
              pcStackY_370 = (code *)0x462b46;
              FUN_00404e24((undefined *)auStack_304);
              pcStackY_370 = (code *)0x462b4b;
              FUN_00402710();
              return;
            }
            puVar7 = (undefined4 *)FUN_00459bdc(uVar2,extraout_EDX_01);
            FUN_0045a164(puVar7,piStack_174);
            uVar2 = FUN_00403518(&iStack_170,DAT_0047ec10);
            pcVar11 = FUN_00460b84;
            pcStackY_370 = (code *)0x462a9d;
            iVar3 = FUN_00459bdc(uVar2,extraout_EDX_02);
            pcStackY_370 = (code *)0x462aae;
            FUN_0045a330(iVar3,(int)piStack_174,auStack_150,pcVar11);
            FUN_00462b53();
            return;
          }
          if ((*(byte *)(iStack_154 + 0x4c) & 4) != 0) {
            uVar12 = 4;
            FUN_00403518((int *)&puStack_308,(int)puStack_17c);
            FUN_00403600((int *)&puStack_308,(undefined4 *)(DelphiMetadata_00463258 + 8));
            FUN_00403600((int *)&puStack_308,DAT_0047ec70);
            in_stack_fffffca8 = (FILETIME *)0x462828;
            iVar3 = FUN_0042cd18((undefined *)puStack_308,(undefined *)0x0,
                                 CONCAT31((int3)((uint)extraout_ECX_02 >> 8),2),uVar12);
            if (iVar3 != 6) goto LAB_00462831;
          }
        }
      }
    }
  }
LAB_00462e8f:
  if ((((*(byte *)(iStack_154 + 0x4a) & 0x10) != 0) || ((*(byte *)(iStack_154 + 0x4a) & 0x20) != 0))
     && (uVar2 = FUN_0042ceec((LPCSTR)puStack_17c), (char)uVar2 != '\0')) {
    FUN_00403484(&iStack_170);
    piVar8 = FUN_00403c8c(8,"\x0e\x15TRegisterFilesListRec\b");
    FUN_004034d4(piVar8,puStack_17c);
    *(bool *)(piVar8 + 1) = (*(byte *)(iStack_154 + 0x4a) & 0x20) != 0;
    *(bool *)((int)piVar8 + 5) = (*(byte *)(iStack_154 + 0x4b) & 0x40) != 0;
    FUN_0040b8b8(*(int **)(param_6 + -0xc),piVar8);
  }
  if ((*(byte *)(iStack_154 + 0x4a) & 0x40) != 0) {
    FUN_00403484(&iStack_170);
    FUN_004555a0((undefined *)puStack_17c,cStack_186);
    if ((*(byte *)(iStack_154 + 0x4a) & 2) == 0) {
      in_stack_fffffca8 = (FILETIME *)((uint)pFStack_1a8 | 8);
      puStack_31c = puStack_17c;
      pCStack_318 = pCStack_180;
      uStack_314 = *(undefined4 *)(iStack_154 + 8);
      iStack_310 = iStack_184;
      uStack_35c = 0x462f9c;
      pFStack_1a8 = in_stack_fffffca8;
      FUN_00457b44(*(int *)(param_6 + -4),0x82,(int *)&puStack_31c,(int)in_stack_fffffca8,3);
    }
    else {
      in_stack_fffffca8 = (FILETIME *)0x0;
      puStack_320 = puStack_17c;
      uStack_35c = 0x462fc3;
      FUN_00457b44(*(int *)(param_6 + -4),0x8a,(int *)&puStack_320,0,0);
    }
  }
  if (pCStack_180 == (LPCSTR)0x0) {
    uStack_35c = 0x462ff8;
    FUN_004622bc((undefined *)puStack_17c,(int)*(short *)(iStack_154 + 0x48));
  }
  else {
    uStack_35c = 0x462fe1;
    FUN_004622bc(pCStack_180,(int)*(short *)(iStack_154 + 0x48));
  }
LAB_00462ff8:
  uStack_35c = 0x463003;
  FUN_00403484(&iStack_190);
  *in_FS_OFFSET = in_stack_fffffca8;
  FUN_00463042();
  return;
}


