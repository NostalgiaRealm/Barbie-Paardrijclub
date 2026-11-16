
/* ==== DelphiExceptionBody_00464231 @ 00464231 ==== 
 * signature: undefined __register DelphiExceptionBody_00464231(int param_1)
 * body: 00464231-00464265
 * note: Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table following referenced handler00464220; bounded native reader00402fb8
 */

/* Independently verified entry; input bytes unchanged. Evidence: Original SEH class-dispatch table
   following referenced handler00464220; bounded native reader00402fb8 */

void DelphiExceptionBody_00464231(int param_1)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  LPCSTR pCVar4;
  LSTATUS LVar5;
  PHKEY ppHVar6;
  int iVar7;
  DWORD DVar8;
  BYTE *pBVar9;
  HKEY pHVar10;
  undefined4 uVar11;
  uint extraout_ECX;
  int unaff_EBP;
  DWORD *in_FS_OFFSET;
  byte *in_stack_00000000;
  DWORD Reserved;
  LPDWORD lpReserved;
  LPDWORD lpType;
  LPSTR lpClass;
  LPBYTE lpData;
  LPDWORD lpcbData;
  HKEY in_stack_ffffffe0;
  DWORD DVar12;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  REGSAM RVar13;
  PHKEY in_stack_fffffff0;
  DWORD DStack_c;
  
  FUN_00403518((int *)(unaff_EBP + -0x48),*(int *)(param_1 + 4));
  FUN_00403600((int *)(unaff_EBP + -0x48),(undefined4 *)(DelphiKnownData_00464396 + 0x4a));
  cVar3 = FUN_00460b90(*(int *)(unaff_EBP + -0x48),DAT_0047ec08);
  if (cVar3 == '\0') {
    *(undefined1 *)(unaff_EBP + -0x21) = 1;
  }
  FUN_00403210();
  if (*(char *)(unaff_EBP + -0x21) == '\0') {
    if (((*(byte *)(*(int *)(unaff_EBP + -0x2c) + 0x3f) & 8) != 0) &&
       (uVar11 = FUN_00463ca8(*(undefined **)(unaff_EBP + -0x1c)), (char)uVar11 != '\0')) {
      iVar7 = *(int *)(*(int *)(unaff_EBP + -0x2c) + 0x38);
      *(undefined4 *)(unaff_EBP + -0x4c) = *(undefined4 *)(unaff_EBP + -0x1c);
      DStack_c = 0x4642a6;
      FUN_00457b44(*(int *)(*(int *)(unaff_EBP + 8) + -4),0x86,(int *)(unaff_EBP + -0x4c),iVar7,0);
    }
    if (((*(byte *)(*(int *)(unaff_EBP + -0x2c) + 0x3f) & 0x10) != 0) &&
       (uVar11 = FUN_00463ca8(*(undefined **)(unaff_EBP + -0x1c)), (char)uVar11 != '\0')) {
      iVar7 = *(int *)(*(int *)(unaff_EBP + -0x2c) + 0x38);
      *(undefined4 *)(unaff_EBP + -0x4c) = *(undefined4 *)(unaff_EBP + -0x1c);
      DStack_c = 0x4642dc;
      FUN_00457b44(*(int *)(*(int *)(unaff_EBP + 8) + -4),0x88,(int *)(unaff_EBP + -0x4c),iVar7,0);
    }
    if ((*(byte *)(*(int *)(unaff_EBP + -0x2c) + 0x3f) & 2) != 0) {
      iVar7 = *(int *)(*(int *)(unaff_EBP + -0x2c) + 0x38);
      *(undefined4 *)(unaff_EBP + -0x34) = *(undefined4 *)(unaff_EBP + -0x1c);
      *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0xc);
      DStack_c = 0x46430c;
      FUN_00457b44(*(int *)(*(int *)(unaff_EBP + 8) + -4),0x89,(int *)(unaff_EBP + -0x34),iVar7,1);
    }
    if ((*(byte *)(*(int *)(unaff_EBP + -0x2c) + 0x3f) & 4) != 0) {
      iVar7 = *(int *)(*(int *)(unaff_EBP + -0x2c) + 0x38);
      *(undefined4 *)(unaff_EBP + -0x34) = *(undefined4 *)(unaff_EBP + -0x1c);
      *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0xc);
      DStack_c = 0x46433c;
      FUN_00457b44(*(int *)(*(int *)(unaff_EBP + 8) + -4),0x87,(int *)(unaff_EBP + -0x34),iVar7,1);
    }
    FUN_004662b4(*(byte **)(*(int *)(unaff_EBP + -0x2c) + 0x1c));
    do {
      *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + 1;
      piVar1 = (int *)(unaff_EBP + -0x28);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00460b34(1000);
        *in_FS_OFFSET = (DWORD)in_stack_00000000;
        FUN_00403484((int *)(unaff_EBP + -0x48));
        FUN_00403484((int *)(unaff_EBP + -0x1c));
        FUN_004034a4((int *)(unaff_EBP + -0x14),3);
        return;
      }
      uVar11 = FUN_0040b954(DAT_0047f0f0,*(int *)(unaff_EBP + -0x20));
      *(undefined4 *)(unaff_EBP + -0x2c) = uVar11;
      in_stack_00000000 = *(byte **)(*(int *)(unaff_EBP + -0x2c) + 0x18);
      cVar3 = FUN_00466340(DAT_0047f138,DAT_0047f13c,
                           *(undefined **)(*(int *)(unaff_EBP + -0x2c) + 0xc),in_stack_00000000,
                           *(undefined **)(*(int *)(unaff_EBP + -0x2c) + 0x14),
                           *(undefined **)(*(int *)(unaff_EBP + -0x2c) + 0x10));
    } while (cVar3 == '\0');
    FUN_004688ac(10,*(int *)(unaff_EBP + -0x20),extraout_ECX);
    FUN_004662ac(*(byte **)(*(int *)(unaff_EBP + -0x2c) + 0x20));
    FUN_00467f7c(**(int **)(unaff_EBP + -0x2c),(int *)(unaff_EBP + -0x1c));
    in_stack_fffffff0 = (PHKEY)0x463dbf;
    FUN_00467f7c(*(int *)(*(int *)(unaff_EBP + -0x2c) + 4),(int *)(unaff_EBP + -0xc));
  }
  *(undefined1 *)(unaff_EBP + -0x21) = 0;
  DStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = (DWORD)&DStack_c;
  if ((*(byte *)(*(int *)(unaff_EBP + -0x2c) + 0x3f) & 0x40) != 0) {
    in_stack_fffffff0 = (PHKEY)0x463de2;
    uVar11 = FUN_00463ca8(*(undefined **)(unaff_EBP + -0x1c));
    if ((char)uVar11 != '\0') {
      pCVar4 = FUN_004037bc(*(undefined **)(unaff_EBP + -0x1c));
      in_stack_fffffff0 = (PHKEY)0x463dfb;
      FUN_0042dd54(*(HKEY *)(*(int *)(unaff_EBP + -0x2c) + 0x38),pCVar4);
    }
  }
  if (((*(byte *)(*(int *)(unaff_EBP + -0x2c) + 0x3f) & 0x40) != 0) &&
     (*(char *)(*(int *)(unaff_EBP + -0x2c) + 0x3e) == '\0')) {
code_r0x00464216:
    *in_FS_OFFSET = (DWORD)in_stack_fffffff0;
    FUN_00464266();
    return;
  }
  if (((*(byte *)(*(int *)(unaff_EBP + -0x2c) + 0x3f) & 0x80) != 0) &&
     (*(char *)(*(int *)(unaff_EBP + -0x2c) + 0x3e) == '\0')) {
    in_stack_fffffff0 = (PHKEY)(unaff_EBP + -4);
    RVar13 = 2;
    DVar12 = 0;
    pCVar4 = FUN_004037bc(*(undefined **)(unaff_EBP + -0x1c));
    LVar5 = RegOpenKeyExA(*(HKEY *)(*(int *)(unaff_EBP + -0x2c) + 0x38),pCVar4,DVar12,RVar13,
                          in_stack_fffffff0);
    if (LVar5 == 0) {
      pCVar4 = FUN_004037bc(*(undefined **)(unaff_EBP + -0xc));
      RegDeleteValueA(*(HKEY *)(unaff_EBP + -4),pCVar4);
      RegCloseKey(*(HKEY *)(unaff_EBP + -4));
      FUN_00464216();
      return;
    }
    goto code_r0x00464216;
  }
  in_stack_fffffff0 = (PHKEY)0x463e7d;
  FUN_00463ccc(*(int *)(*(int *)(unaff_EBP + -0x2c) + 0x38),*(undefined4 *)(unaff_EBP + -0x1c),
               (int)*(short *)(*(int *)(unaff_EBP + -0x2c) + 0x3c));
  if ((*(byte *)(*(int *)(unaff_EBP + -0x2c) + 0x40) & 2) == 0) {
    in_stack_fffffff0 = (PHKEY)(unaff_EBP + -8);
    ppHVar6 = (PHKEY)(unaff_EBP + -4);
    lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
    RVar13 = 3;
    in_stack_ffffffe0 = (HKEY)0x0;
    lpClass = (LPSTR)0x0;
    DVar12 = 0;
    pCVar4 = FUN_004037bc(*(undefined **)(unaff_EBP + -0x1c));
    ppHVar6 = (PHKEY)RegCreateKeyExA(*(HKEY *)(*(int *)(unaff_EBP + -0x2c) + 0x38),pCVar4,DVar12,
                                     lpClass,(DWORD)in_stack_ffffffe0,RVar13,lpSecurityAttributes,
                                     ppHVar6,(LPDWORD)in_stack_fffffff0);
    if (ppHVar6 == (PHKEY)0x0) {
      if (*(int *)(unaff_EBP + -8) == 1) {
        in_stack_fffffff0 = (PHKEY)0x463ed2;
        FUN_00463ccc(*(int *)(*(int *)(unaff_EBP + -0x2c) + 0x38),*(undefined4 *)(unaff_EBP + -0x1c)
                     ,(int)*(short *)(*(int *)(unaff_EBP + -0x2c) + 0x3c));
      }
    }
    else if ((*(byte *)(*(int *)(unaff_EBP + -0x2c) + 0x40) & 1) == 0) {
      in_stack_fffffff0 = ppHVar6;
      FUN_00461074(CONCAT31((int3)((uint)*(int *)(unaff_EBP + -0x2c) >> 8),1),
                   *(int *)(*(int *)(unaff_EBP + -0x2c) + 0x38),*(undefined4 *)(unaff_EBP + -0x1c),
                   (DWORD)ppHVar6);
    }
  }
  else if (*(char *)(*(int *)(unaff_EBP + -0x2c) + 0x3e) == '\0') {
    ppHVar6 = (PHKEY)0x2;
  }
  else {
    in_stack_fffffff0 = (PHKEY)(unaff_EBP + -4);
    RVar13 = 3;
    DVar12 = 0;
    pCVar4 = FUN_004037bc(*(undefined **)(unaff_EBP + -0x1c));
    in_stack_ffffffe0 = *(HKEY *)(*(int *)(unaff_EBP + -0x2c) + 0x38);
    ppHVar6 = (PHKEY)RegOpenKeyExA(in_stack_ffffffe0,pCVar4,DVar12,RVar13,in_stack_fffffff0);
    if (((ppHVar6 != (PHKEY)0x0) && (ppHVar6 != (PHKEY)0x2)) &&
       ((*(byte *)(*(int *)(unaff_EBP + -0x2c) + 0x40) & 1) == 0)) {
      in_stack_fffffff0 = ppHVar6;
      FUN_00461074(CONCAT31((int3)((uint)*(int *)(unaff_EBP + -0x2c) >> 8),2),
                   *(int *)(*(int *)(unaff_EBP + -0x2c) + 0x38),*(undefined4 *)(unaff_EBP + -0x1c),
                   (DWORD)ppHVar6);
    }
  }
  if (ppHVar6 != (PHKEY)0x0) goto code_r0x00464216;
  *in_FS_OFFSET = (DWORD)&stack0xffffffe4;
  if ((*(byte *)(*(int *)(unaff_EBP + -0x2c) + 0x3f) & 0x80) != 0) {
    in_stack_ffffffe0 = (HKEY)FUN_004037bc(*(undefined **)(unaff_EBP + -0xc));
    RegDeleteValueA(*(HKEY *)(unaff_EBP + -4),(LPCSTR)in_stack_ffffffe0);
  }
  if (*(char *)(*(int *)(unaff_EBP + -0x2c) + 0x3e) == '\0') goto LAB_004641f8;
  if ((*(byte *)(*(int *)(unaff_EBP + -0x2c) + 0x3f) & 1) != 0) {
    pCVar4 = FUN_004037bc(*(undefined **)(unaff_EBP + -0xc));
    in_stack_ffffffe0 = (HKEY)0x463f9b;
    bVar2 = FUN_0042dcd4(*(HKEY *)(unaff_EBP + -4),pCVar4);
    if (bVar2) goto LAB_004641f8;
  }
  cVar3 = *(char *)(*(int *)(unaff_EBP + -0x2c) + 0x3e);
  if (1 < (byte)(cVar3 - 1U)) {
    if (cVar3 == '\x03') {
      in_stack_ffffffe0 = (HKEY)0x4;
      pBVar9 = *(BYTE **)(*(int *)(unaff_EBP + -0x2c) + 8);
      DVar8 = 4;
      DVar12 = 0;
      pCVar4 = FUN_004037bc(*(undefined **)(unaff_EBP + -0xc));
      pHVar10 = (HKEY)RegSetValueExA(*(HKEY *)(unaff_EBP + -4),pCVar4,DVar12,DVar8,pBVar9,
                                     (DWORD)in_stack_ffffffe0);
      if ((pHVar10 != (HKEY)0x0) && ((*(byte *)(*(int *)(unaff_EBP + -0x2c) + 0x40) & 1) == 0)) {
        FUN_00461074(0,*(int *)(*(int *)(unaff_EBP + -0x2c) + 0x38),
                     *(undefined4 *)(unaff_EBP + -0x1c),(DWORD)pHVar10);
        in_stack_ffffffe0 = pHVar10;
      }
      goto LAB_004641f8;
    }
    if (cVar3 == '\x04') {
      in_stack_ffffffe0 = (HKEY)FUN_004035f8(*(int *)(*(int *)(unaff_EBP + -0x2c) + 8));
      pBVar9 = FUN_004037bc(*(undefined **)(*(int *)(unaff_EBP + -0x2c) + 8));
      DVar8 = 3;
      DVar12 = 0;
      pCVar4 = FUN_004037bc(*(undefined **)(unaff_EBP + -0xc));
      pHVar10 = (HKEY)RegSetValueExA(*(HKEY *)(unaff_EBP + -4),pCVar4,DVar12,DVar8,pBVar9,
                                     (DWORD)in_stack_ffffffe0);
      if ((pHVar10 != (HKEY)0x0) && ((*(byte *)(*(int *)(unaff_EBP + -0x2c) + 0x40) & 1) == 0)) {
        FUN_00461074(0,*(int *)(*(int *)(unaff_EBP + -0x2c) + 0x38),
                     *(undefined4 *)(unaff_EBP + -0x1c),(DWORD)pHVar10);
        in_stack_ffffffe0 = pHVar10;
      }
      goto LAB_004641f8;
    }
    if (cVar3 != '\x05') goto LAB_004641f8;
  }
  DVar12 = 1;
  if (cVar3 == '\x02') {
    DVar12 = 2;
  }
  else if (cVar3 == '\x05') {
    DVar12 = 7;
  }
  if (cVar3 == '\x05') {
    iVar7 = FUN_004038e0((char *)(DelphiKnownData_00464396 + 10),
                         *(char **)(*(int *)(unaff_EBP + -0x2c) + 8));
    if (iVar7 == 0) {
LAB_004640b2:
      FUN_00403484((int *)(unaff_EBP + -0x14));
    }
    else {
      pCVar4 = FUN_004037bc(*(undefined **)(unaff_EBP + -0xc));
      cVar3 = FUN_0042dcc8(*(HKEY *)(unaff_EBP + -4),pCVar4,(int *)(unaff_EBP + -0x14));
      if (cVar3 == '\0') goto LAB_004640b2;
    }
    in_stack_ffffffe0 = (HKEY)(unaff_EBP + -0x10);
    *(undefined4 *)(unaff_EBP + -0x44) = 0x4643b4;
    *(undefined4 *)(unaff_EBP + -0x40) = *(undefined4 *)(unaff_EBP + -0x14);
    *(undefined4 *)(unaff_EBP + -0x3c) = 0x4643c4;
    *(undefined4 *)(unaff_EBP + -0x38) = 0x4643d4;
    FUN_00467f9c(*(int *)(*(int *)(unaff_EBP + -0x2c) + 8),unaff_EBP + -0x44,3,
                 (int *)in_stack_ffffffe0);
    if ((*(int *)(unaff_EBP + -0x10) == 0) ||
       (iVar7 = FUN_004035f8(*(int *)(unaff_EBP + -0x10)),
       *(char *)(*(int *)(unaff_EBP + -0x10) + -1 + iVar7) != '\0')) {
      FUN_00403600((int *)(unaff_EBP + -0x10),(undefined4 *)(DelphiKnownData_00464396 + 0x3e));
    }
  }
  else {
    iVar7 = FUN_004038e0((char *)(DelphiKnownData_00464396 + 10),
                         *(char **)(*(int *)(unaff_EBP + -0x2c) + 8));
    if (iVar7 == 0) {
LAB_0046401b:
      FUN_00403484((int *)(unaff_EBP + -0x14));
    }
    else {
      pCVar4 = FUN_004037bc(*(undefined **)(unaff_EBP + -0xc));
      cVar3 = FUN_0042dcbc(*(HKEY *)(unaff_EBP + -4),pCVar4,(int *)(unaff_EBP + -0x14));
      if (cVar3 == '\0') goto LAB_0046401b;
    }
    if ((*(byte *)(*(int *)(unaff_EBP + -0x2c) + 0x3f) & 0x20) != 0) {
      lpcbData = (LPDWORD)0x0;
      lpData = (LPBYTE)0x0;
      lpType = (LPDWORD)(unaff_EBP + -0x18);
      lpReserved = (LPDWORD)0x0;
      pCVar4 = FUN_004037bc(*(undefined **)(unaff_EBP + -0xc));
      LVar5 = RegQueryValueExA(*(HKEY *)(unaff_EBP + -4),pCVar4,lpReserved,lpType,lpData,lpcbData);
      if ((LVar5 == 0) && ((*(int *)(unaff_EBP + -0x18) == 1 || (*(int *)(unaff_EBP + -0x18) == 2)))
         ) {
        DVar12 = *(DWORD *)(unaff_EBP + -0x18);
      }
    }
    in_stack_ffffffe0 = (HKEY)(unaff_EBP + -0x10);
    *(undefined4 *)(unaff_EBP + -0x34) = 0x4643b4;
    *(undefined4 *)(unaff_EBP + -0x30) = *(undefined4 *)(unaff_EBP + -0x14);
    FUN_00467f9c(*(int *)(*(int *)(unaff_EBP + -0x2c) + 8),unaff_EBP + -0x34,1,
                 (int *)in_stack_ffffffe0);
  }
  iVar7 = FUN_004035f8(*(int *)(unaff_EBP + -0x10));
  DVar8 = iVar7 + 1;
  pBVar9 = FUN_004037bc(*(undefined **)(unaff_EBP + -0x10));
  Reserved = 0;
  pCVar4 = FUN_004037bc(*(undefined **)(unaff_EBP + -0xc));
  DVar12 = RegSetValueExA(*(HKEY *)(unaff_EBP + -4),pCVar4,Reserved,DVar12,pBVar9,DVar8);
  if ((DVar12 != 0) && ((*(byte *)(*(int *)(unaff_EBP + -0x2c) + 0x40) & 1) == 0)) {
    FUN_00461074(0,*(int *)(*(int *)(unaff_EBP + -0x2c) + 0x38),*(undefined4 *)(unaff_EBP + -0x1c),
                 DVar12);
  }
LAB_004641f8:
  *in_FS_OFFSET = (DWORD)in_stack_ffffffe0;
  RegCloseKey(*(HKEY *)(unaff_EBP + -4));
  return;
}


