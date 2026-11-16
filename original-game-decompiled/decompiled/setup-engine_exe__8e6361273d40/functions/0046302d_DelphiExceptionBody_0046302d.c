
/* ==== DelphiExceptionBody_0046302d @ 0046302d ==== 
 * signature: undefined __register DelphiExceptionBody_0046302d(int param_1)
 * body: 0046302d-00463041
 * note: Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table following referenced handler0046300d; bounded native reader00402fb8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table
   following referenced handler0046300d; bounded native reader00402fb8 */

void DelphiExceptionBody_0046302d(int param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  LONG LVar5;
  LPCSTR pCVar6;
  DWORD DVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar10;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint dwFileAttributes;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  char cVar11;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  undefined4 uStackY_30;
  code *pcStackY_2c;
  code *pcVar12;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined4 uStack_18;
  FILETIME *in_stack_ffffffec;
  ushort uVar13;
  undefined4 uStack_c;
  code *pcStack_8;
  
  FUN_00403518((int *)(unaff_EBP + -0x18c),*(int *)(param_1 + 4));
  FUN_00403210();
  if (*(char *)(unaff_EBP + -0x184) != '\0') {
    FUN_00407430(*(undefined **)(unaff_EBP + -0x17c));
    *(undefined1 *)(unaff_EBP + -0x184) = 0;
    FUN_00403484((int *)(unaff_EBP + -0x17c));
  }
  if (*(int *)(unaff_EBP + -0x18c) == 0) {
LAB_00463192:
    if (*(char *)(unaff_EBP + -0x15d) == '\0') {
      if (*(int *)(unaff_EBP + -0x170) == 0) {
        FUN_00460b48(*(uint **)(unaff_EBP + 8));
      }
      else {
        FUN_00460b48((uint *)(*(int *)(unaff_EBP + -0x170) + 0x14));
      }
    }
    FUN_00460b5c();
    FUN_0046098c((uint *)0x0,'\0');
    *in_FS_OFFSET = in_stack_00000000;
    pcStack00000008 = FUN_004631f3;
    if (*(char *)(unaff_EBP + -0x184) != '\0') {
      uStack00000004 = 0x4631eb;
      FUN_00407430(*(undefined **)(unaff_EBP + -0x17c));
    }
    return;
  }
  if ((*(char *)(*(int *)(unaff_EBP + -0x150) + 0x4e) == '\x01') &&
     (*(int *)(*(int *)(unaff_EBP + 0x10) + -0x10) != 0)) {
    FUN_00407430(*(undefined **)(*(int *)(unaff_EBP + 0x10) + -0x10));
    FUN_00403484((int *)(*(int *)(unaff_EBP + 0x10) + -0x10));
    *(undefined1 *)(*(int *)(unaff_EBP + 0x10) + -0x11) = 0;
  }
  if ((DAT_0047f080 == '\0') || (0x13 < *(int *)(unaff_EBP + -0x15c))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    if (*(char *)(unaff_EBP + -0x15d) != '\0') {
      FUN_00460b1c((undefined4 *)(unaff_EBP + -0x168));
    }
    *(int *)(unaff_EBP + -0x15c) = *(int *)(unaff_EBP + -0x15c) + 1;
    pcStack_8 = (code *)0x4630e7;
    Sleep(0xfa);
    FUN_00460b5c();
  }
  else {
    if (*(int *)(unaff_EBP + -0x16c) != 0) {
      FUN_00403600((int *)(unaff_EBP + -0x16c),(undefined4 *)(DelphiKnownData_00463257 + 0x55));
    }
    FUN_00403518((int *)(unaff_EBP + -0x304),*(int *)(unaff_EBP + -0x178));
    FUN_00403600((int *)(unaff_EBP + -0x304),(undefined4 *)(DelphiKnownData_00463257 + 9));
    FUN_00403600((int *)(unaff_EBP + -0x304),*(undefined4 **)(unaff_EBP + -0x16c));
    piVar9 = (int *)(unaff_EBP + -0x304);
    pcStack_8 = (code *)0x463154;
    FUN_0042e5d8(*(int *)(unaff_EBP + -0x18c),(int *)(unaff_EBP + -0x308));
    FUN_00403600(piVar9,*(undefined4 **)(unaff_EBP + -0x308));
    cVar11 = FUN_00460b90(*(int *)(unaff_EBP + -0x304),DAT_0047ec80);
    if (cVar11 != '\0') goto LAB_00463192;
    if (*(char *)(unaff_EBP + -0x15d) != '\0') {
      FUN_00460b1c((undefined4 *)(unaff_EBP + -0x168));
    }
  }
  *(undefined1 *)(unaff_EBP + -0x15d) = 0;
  *(undefined4 *)(unaff_EBP + -0x168) = DAT_0047eedc;
  *(undefined4 *)(unaff_EBP + -0x164) = DAT_0047eee0;
  pcStack_8 = thunk_FUN_00402fb8;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  *(undefined1 *)(unaff_EBP + -0x186) = 0;
  *(undefined4 *)(unaff_EBP + -0x1a4) = 0;
  if ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4a) & 0x10) != 0) {
    *(uint *)(unaff_EBP + -0x1a4) = *(uint *)(unaff_EBP + -0x1a4) | 0x10;
  }
  if ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4a) & 0x20) != 0) {
    *(uint *)(unaff_EBP + -0x1a4) = *(uint *)(unaff_EBP + -0x1a4) | 0x40;
  }
  if ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4b) & 0x80) != 0) {
    *(uint *)(unaff_EBP + -0x1a4) = *(uint *)(unaff_EBP + -0x1a4) | 0x80;
  }
  if ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4c) & 0x10) != 0) {
    *(uint *)(unaff_EBP + -0x1a4) = *(uint *)(unaff_EBP + -0x1a4) | 0x100;
  }
  FUN_00403484((int *)(unaff_EBP + -0x16c));
  FUN_00403484((int *)(unaff_EBP + -0x180));
  uVar3 = extraout_ECX;
  uVar10 = extraout_EDX;
  if (*(char *)(unaff_EBP + -0x184) != '\0') {
    FUN_00407430(*(undefined **)(unaff_EBP + -0x17c));
    *(undefined1 *)(unaff_EBP + -0x184) = 0;
    FUN_00403484((int *)(unaff_EBP + -0x17c));
    uVar3 = extraout_ECX_00;
    uVar10 = extraout_EDX_00;
  }
  cVar11 = *(char *)(*(int *)(unaff_EBP + -0x150) + 0x4e);
  if (cVar11 == '\x01') {
    FUN_00403518((int *)(unaff_EBP + -0x178),DAT_0047ef90);
  }
  else if (cVar11 == '\x02') {
    if ((*(int *)(*(int *)(*(int *)(unaff_EBP + 0x10) + -0xc) + 8) == 0) || (DAT_0047f149 == '\0'))
    goto LAB_00462ff8;
    in_stack_ffffffec = (FILETIME *)0x4624f1;
    FUN_00461b18((int *)(unaff_EBP + -0x178),uVar10,uVar3,*(int *)(unaff_EBP + 0x10));
  }
  else if (*(int *)(unaff_EBP + -0x158) == 0) {
    FUN_00467f7c(*(int *)(*(int *)(unaff_EBP + -0x150) + 4),(int *)(unaff_EBP + -0x178));
  }
  else {
    FUN_00403518((int *)(unaff_EBP + -0x178),*(int *)(unaff_EBP + -0x158));
  }
  uVar3 = FUN_0042ceec(*(LPCSTR *)(unaff_EBP + -0x178));
  *(char *)(unaff_EBP + -0x181) = (char)uVar3;
  if (*(char *)(unaff_EBP + -0x183) == '\0') {
    *(undefined1 *)(unaff_EBP + -0x182) = *(undefined1 *)(unaff_EBP + -0x181);
    *(undefined1 *)(unaff_EBP + -0x183) = 1;
  }
  if (*(char *)(unaff_EBP + -0x182) != '\0') {
    *(uint *)(unaff_EBP + -0x1a4) = *(uint *)(unaff_EBP + -0x1a4) | 1;
  }
  if (*(int *)(unaff_EBP + -0x170) == 0) {
    uVar3 = FUN_00455b2c(*(undefined **)(unaff_EBP + -0x154),(DWORD *)(unaff_EBP + -0x1ac));
    *(char *)(unaff_EBP + -0x19d) = (char)uVar3;
    cVar11 = FUN_00460908(*(char **)(unaff_EBP + -0x154),(undefined4 *)(unaff_EBP + -0x194));
  }
  else {
    if ((*(byte *)(*(int *)(unaff_EBP + -0x170) + 0x38) & 4) == 0) {
      in_stack_ffffffec = (FILETIME *)(*(int *)(unaff_EBP + -0x170) + 0x28);
      uStack_18 = 0x4625a6;
      LocalFileTimeToFileTime(in_stack_ffffffec,(LPFILETIME)(unaff_EBP + -0x1ac));
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x1ac) = *(undefined4 *)(*(int *)(unaff_EBP + -0x170) + 0x28);
      *(undefined4 *)(unaff_EBP + -0x1a8) = *(undefined4 *)(*(int *)(unaff_EBP + -0x170) + 0x2c);
    }
    *(undefined1 *)(unaff_EBP + -0x19d) = 1;
    cVar11 = (*(byte *)(*(int *)(unaff_EBP + -0x170) + 0x38) & 1) != 0;
    *(undefined4 *)(unaff_EBP + -0x194) = *(undefined4 *)(*(int *)(unaff_EBP + -0x170) + 0x30);
    *(undefined4 *)(unaff_EBP + -400) = *(undefined4 *)(*(int *)(unaff_EBP + -0x170) + 0x34);
  }
  FUN_0046098c(*(uint **)(unaff_EBP + -0x178),'\x01');
  if ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4c) & 8) == 0) {
    if (*(char *)(unaff_EBP + -0x181) == '\0') {
      if (((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4b) & 0x20) == 0) ||
         (*(char *)(unaff_EBP + -0x182) != '\0')) goto LAB_0046290c;
    }
    else if ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4c) & 1) == 0) {
      FUN_00403518((int *)(unaff_EBP + -0x16c),DAT_0047ec38);
      if ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4c) & 2) == 0) {
        *(undefined1 *)(unaff_EBP + -0x19e) = 0;
        cVar2 = FUN_00460908(*(char **)(unaff_EBP + -0x178),(undefined4 *)(unaff_EBP + -0x19c));
        if (cVar2 == '\0') {
          if (cVar11 == '\0') {
            *(undefined1 *)(unaff_EBP + -0x19e) = 1;
          }
        }
        else {
          if (((cVar11 == '\0') || (*(int *)(unaff_EBP + -0x194) < *(int *)(unaff_EBP + -0x19c))) ||
             ((*(int *)(unaff_EBP + -0x19c) == *(int *)(unaff_EBP + -0x194) &&
              (*(int *)(unaff_EBP + -400) < *(int *)(unaff_EBP + -0x198))))) {
            if ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4c) & 4) != 0) {
              uVar13 = 4;
              FUN_00403518((int *)(unaff_EBP + -0x304),*(int *)(unaff_EBP + -0x178));
              FUN_00403600((int *)(unaff_EBP + -0x304),(undefined4 *)(DelphiKnownData_00463257 + 9))
              ;
              FUN_00403600((int *)(unaff_EBP + -0x304),DAT_0047ec70);
              in_stack_ffffffec = (FILETIME *)0x462700;
              iVar4 = FUN_0042cd18(*(undefined **)(unaff_EBP + -0x304),(undefined *)0x0,
                                   CONCAT31((int3)((uint)extraout_ECX_01 >> 8),2),uVar13);
              if (iVar4 != 6) goto LAB_00462760;
            }
            goto LAB_00462e8f;
          }
          if (((*(int *)(unaff_EBP + -0x19c) == *(int *)(unaff_EBP + -0x194)) &&
              (*(int *)(unaff_EBP + -0x198) == *(int *)(unaff_EBP + -400))) &&
             ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4b) & 8) == 0)) {
            if ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4a) & 0x80) == 0) goto LAB_00462e8f;
            *(undefined1 *)(unaff_EBP + -0x19e) = 1;
          }
        }
      }
      else {
        *(undefined1 *)(unaff_EBP + -0x19e) = 1;
      }
LAB_00462760:
      if ((*(char *)(unaff_EBP + -0x19e) == '\0') ||
         ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4a) & 0x80) == 0)) goto LAB_00462831;
      if ((*(char *)(unaff_EBP + -0x19d) != '\0') &&
         (uVar3 = FUN_00455b2c(*(undefined **)(unaff_EBP + -0x178),(DWORD *)(unaff_EBP + -0x1b4)),
         (char)uVar3 != '\0')) {
        in_stack_ffffffec = (FILETIME *)(unaff_EBP + -0x1b4);
        uStack_18 = 0x4627b6;
        LVar5 = CompareFileTime(in_stack_ffffffec,(FILETIME *)(unaff_EBP + -0x1ac));
        if (LVar5 != 0) {
          in_stack_ffffffec = (FILETIME *)(unaff_EBP + -0x1b4);
          uStack_18 = 0x4627d1;
          LVar5 = CompareFileTime(in_stack_ffffffec,(FILETIME *)(unaff_EBP + -0x1ac));
          if (LVar5 < 1) {
LAB_00462831:
            if ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4a) & 1) != 0) {
              uVar13 = 4;
              FUN_00403518((int *)(unaff_EBP + -0x304),*(int *)(unaff_EBP + -0x178));
              FUN_00403600((int *)(unaff_EBP + -0x304),(undefined4 *)(DelphiKnownData_00463257 + 9))
              ;
              FUN_00403600((int *)(unaff_EBP + -0x304),DAT_0047ec88);
              in_stack_ffffffec = (FILETIME *)0x462880;
              iVar4 = FUN_0042cd18(*(undefined **)(unaff_EBP + -0x304),(undefined *)0x0,
                                   CONCAT31((int3)((uint)extraout_ECX_03 >> 8),1),uVar13);
              if (iVar4 != 6) goto LAB_00462e8f;
            }
            while( true ) {
              pCVar6 = FUN_004037bc(*(undefined **)(unaff_EBP + -0x178));
              in_stack_ffffffec = (FILETIME *)0x46289a;
              DVar7 = GetFileAttributesA(pCVar6);
              if ((DVar7 == 0xffffffff) || ((DVar7 & 1) == 0)) break;
              if (((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4b) & 4) == 0) &&
                 (cVar11 = FUN_00460b90(*(int *)(unaff_EBP + -0x178),DAT_0047ec74), cVar11 != '\0'))
              goto LAB_00462e8f;
              FUN_00403518((int *)(unaff_EBP + -0x16c),DAT_0047ec0c);
              dwFileAttributes = DVar7 & 0xfffffffe;
              pCVar6 = FUN_004037bc(*(undefined **)(unaff_EBP + -0x178));
              uStack_18 = 0x4628f1;
              SetFileAttributesA(pCVar6,dwFileAttributes);
            }
LAB_0046290c:
            FUN_00403518((int *)(unaff_EBP + -0x174),*(int *)(unaff_EBP + -0x154));
            if ((*(int *)(unaff_EBP + -0x174) == 0) &&
               ((**(code **)(**(int **)(unaff_EBP + 0xc) + 0xc))
                          (*(int **)(unaff_EBP + 0xc),
                           *(undefined4 *)(*(int *)(unaff_EBP + -0x150) + 0x38),unaff_EBP + -0x304),
               *(int *)(unaff_EBP + -0x304) != 0)) {
              (**(code **)(**(int **)(unaff_EBP + 0xc) + 0xc))
                        (*(int **)(unaff_EBP + 0xc),
                         *(undefined4 *)(*(int *)(unaff_EBP + -0x150) + 0x38),unaff_EBP + -0x308);
              uVar3 = FUN_0042ceec(*(LPCSTR *)(unaff_EBP + -0x308));
              if ((char)uVar3 != '\0') {
                (**(code **)(**(int **)(unaff_EBP + 0xc) + 0xc))
                          (*(int **)(unaff_EBP + 0xc),
                           *(undefined4 *)(*(int *)(unaff_EBP + -0x150) + 0x38),unaff_EBP + -0x174);
              }
            }
            *(bool *)(unaff_EBP + -0x185) = *(int *)(unaff_EBP + -0x174) == 0;
            FUN_00403518((int *)(unaff_EBP + -0x16c),DAT_0047ec18);
            FUN_00407538(*(undefined **)(unaff_EBP + -0x178),(int *)(unaff_EBP + -0x308));
            FUN_0042545c(*(LPCSTR *)(unaff_EBP + -0x308),(int *)(unaff_EBP + -0x304));
            FUN_00454e08(*(LPCSTR *)(unaff_EBP + -0x304),0x463270,(int *)(unaff_EBP + -0x17c));
            iVar4 = *(int *)(unaff_EBP + 0x10);
            FUN_0042545c(*(LPCSTR *)(unaff_EBP + -0x17c),(int *)(unaff_EBP + -0x304));
            FUN_00461b8c(*(uint **)(unaff_EBP + -0x304),0,extraout_ECX_04,iVar4);
            FUN_00404cb9((undefined4 *)(unaff_EBP + -0x14c),*(char **)(unaff_EBP + -0x17c));
            DAT_0047e033 = 0x11;
            FUN_004052fc((undefined4 *)(unaff_EBP + -0x14c),1);
            FUN_00402710();
            uStack_18 = *in_FS_OFFSET;
            *in_FS_OFFSET = &uStack_18;
            *(undefined1 *)(unaff_EBP + -0x184) = 1;
            pcStack_20 = thunk_FUN_00402ef4;
            uStack_24 = *in_FS_OFFSET;
            *in_FS_OFFSET = &uStack_24;
            *(undefined1 *)(unaff_EBP + -0x15d) = 1;
            uVar3 = FUN_00403518((int *)(unaff_EBP + -0x16c),DAT_0047ec3c);
            if (*(int *)(unaff_EBP + -0x174) != 0) {
              FUN_00404cb9((undefined4 *)(unaff_EBP + -0x300),*(char **)(unaff_EBP + -0x174));
              DAT_0047e033 = 0x20;
              FUN_004052e5((undefined4 *)(unaff_EBP + -0x300),1);
              FUN_00402710();
              pcStackY_2c = thunk_FUN_004030e8;
              uStackY_30 = *in_FS_OFFSET;
              *in_FS_OFFSET = &uStackY_30;
              FUN_00403518((int *)(unaff_EBP + -0x16c),DAT_0047ec10);
              if ((*(int *)(*(int *)(unaff_EBP + -0x150) + 0x40) == 0) &&
                 (*(int *)(*(int *)(unaff_EBP + -0x150) + 0x44) == 0)) {
                cVar11 = '\0';
              }
              else {
                cVar11 = '\x01';
              }
              FUN_00460c24((undefined4 *)(unaff_EBP + -0x300),(undefined4 *)(unaff_EBP + -0x14c),
                           cVar11);
              *in_FS_OFFSET = uStackY_30;
              pcStackY_2c = (code *)0x462b46;
              FUN_00404e24((undefined *)(unaff_EBP + -0x300));
              pcStackY_2c = (code *)0x462b4b;
              FUN_00402710();
              return;
            }
            puVar8 = (undefined4 *)FUN_00459bdc(uVar3,extraout_EDX_01);
            FUN_0045a164(puVar8,*(int **)(unaff_EBP + -0x170));
            uVar3 = FUN_00403518((int *)(unaff_EBP + -0x16c),DAT_0047ec10);
            pcVar12 = FUN_00460b84;
            pcStackY_2c = (code *)0x462a9d;
            iVar4 = FUN_00459bdc(uVar3,extraout_EDX_02);
            pcStackY_2c = (code *)0x462aae;
            FUN_0045a330(iVar4,*(int *)(unaff_EBP + -0x170),(undefined4 *)(unaff_EBP + -0x14c),
                         pcVar12);
            FUN_00462b53();
            return;
          }
          if ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4c) & 4) != 0) {
            uVar13 = 4;
            FUN_00403518((int *)(unaff_EBP + -0x304),*(int *)(unaff_EBP + -0x178));
            FUN_00403600((int *)(unaff_EBP + -0x304),(undefined4 *)(DelphiKnownData_00463257 + 9));
            FUN_00403600((int *)(unaff_EBP + -0x304),DAT_0047ec70);
            in_stack_ffffffec = (FILETIME *)0x462828;
            iVar4 = FUN_0042cd18(*(undefined **)(unaff_EBP + -0x304),(undefined *)0x0,
                                 CONCAT31((int3)((uint)extraout_ECX_02 >> 8),2),uVar13);
            if (iVar4 != 6) goto LAB_00462831;
          }
        }
      }
    }
  }
LAB_00462e8f:
  if ((((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4a) & 0x10) != 0) ||
      ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4a) & 0x20) != 0)) &&
     (uVar3 = FUN_0042ceec(*(LPCSTR *)(unaff_EBP + -0x178)), (char)uVar3 != '\0')) {
    FUN_00403484((int *)(unaff_EBP + -0x16c));
    piVar9 = FUN_00403c8c(8,(char *)(DelphiKnownData_00460d82 + 2));
    FUN_004034d4(piVar9,*(undefined4 **)(unaff_EBP + -0x178));
    *(bool *)(piVar9 + 1) = (*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4a) & 0x20) != 0;
    *(bool *)((int)piVar9 + 5) = (*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4b) & 0x40) != 0;
    FUN_0040b8b8(*(int **)(*(int *)(unaff_EBP + 0x10) + -0xc),piVar9);
  }
  if ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4a) & 0x40) != 0) {
    FUN_00403484((int *)(unaff_EBP + -0x16c));
    FUN_004555a0(*(undefined **)(unaff_EBP + -0x178),*(undefined1 *)(unaff_EBP + -0x182));
    if ((*(byte *)(*(int *)(unaff_EBP + -0x150) + 0x4a) & 2) == 0) {
      *(uint *)(unaff_EBP + -0x1a4) = *(uint *)(unaff_EBP + -0x1a4) | 8;
      in_stack_ffffffec = *(FILETIME **)(unaff_EBP + -0x1a4);
      *(undefined4 *)(unaff_EBP + -0x318) = *(undefined4 *)(unaff_EBP + -0x178);
      *(undefined4 *)(unaff_EBP + -0x314) = *(undefined4 *)(unaff_EBP + -0x17c);
      *(undefined4 *)(unaff_EBP + -0x310) = *(undefined4 *)(*(int *)(unaff_EBP + -0x150) + 8);
      *(undefined4 *)(unaff_EBP + -0x30c) = *(undefined4 *)(unaff_EBP + -0x180);
      uStack_18 = 0x462f9c;
      FUN_00457b44(*(int *)(*(int *)(unaff_EBP + 0x10) + -4),0x82,(int *)(unaff_EBP + -0x318),
                   (int)in_stack_ffffffec,3);
    }
    else {
      in_stack_ffffffec = (FILETIME *)0x0;
      *(undefined4 *)(unaff_EBP + -0x31c) = *(undefined4 *)(unaff_EBP + -0x178);
      uStack_18 = 0x462fc3;
      FUN_00457b44(*(int *)(*(int *)(unaff_EBP + 0x10) + -4),0x8a,(int *)(unaff_EBP + -0x31c),0,0);
    }
  }
  if (*(int *)(unaff_EBP + -0x17c) == 0) {
    uStack_18 = 0x462ff8;
    FUN_004622bc(*(undefined **)(unaff_EBP + -0x178),
                 (int)*(short *)(*(int *)(unaff_EBP + -0x150) + 0x48));
  }
  else {
    uStack_18 = 0x462fe1;
    FUN_004622bc(*(undefined **)(unaff_EBP + -0x17c),
                 (int)*(short *)(*(int *)(unaff_EBP + -0x150) + 0x48));
  }
LAB_00462ff8:
  uStack_18 = 0x463003;
  FUN_00403484((int *)(unaff_EBP + -0x18c));
  *in_FS_OFFSET = in_stack_ffffffec;
  FUN_00463042();
  return;
}


