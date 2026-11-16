/* Supplemental reconstructed pseudocode for FUN_60002fda at 60002fda.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[60002fda, 6000303f]]
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_60002fda(void)

{
  undefined4 uVar1;
  code *pcVar2;
  LSTATUS LVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  puVar6 = *(undefined1 **)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x28) = 0x8877005a;
  do {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    puVar8 = puVar6;
    do {
      do {
        do {
          *(undefined4 *)(puVar8 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
          puVar10 = puVar8 + -8;
          *(undefined4 *)(puVar8 + -8) = 0x60002ffc;
          RegCloseKey(*(HKEY *)(puVar8 + -4));
          do {
            iVar4 = DAT_6000a3f0;
            *(undefined4 *)(unaff_EBP + -0x34) = 0x104;
            *(undefined4 *)(unaff_EBP + -0x30) = 0x104;
            *(undefined4 *)(unaff_EBP + -0x2c) = 0x104;
            if (0x1f < iVar4) {
              *(undefined4 *)(unaff_EBP + -0x1c) = 0;
            }
            puVar6 = puVar10;
            if (*(int *)(unaff_EBP + -0x1c) == 0) {
LAB_60003026:
              *(undefined4 *)(puVar6 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
              *(undefined4 *)(puVar6 + -8) = 0x60003030;
              RegCloseKey(*(HKEY *)(puVar6 + -4));
              uVar5 = *(undefined4 *)(unaff_EBP + -0x28);
              if (*(int *)(unaff_EBP + 8) == 0) {
                uVar5 = 0x80070057;
              }
              *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
              return uVar5;
            }
            *(int *)(puVar10 + -4) = unaff_EBP + -0x48;
            *(undefined4 *)(puVar10 + -8) = 0;
            *(undefined4 *)(puVar10 + -0xc) = 0;
            *(undefined4 *)(puVar10 + -0x10) = 0;
            *(int *)(puVar10 + -0x14) = unaff_EBP + -0x34;
            uVar5 = *(undefined4 *)(unaff_EBP + -0x3c);
            uVar1 = *(undefined4 *)(unaff_EBP + -0x20);
            *(undefined **)(puVar10 + -0x18) = &DAT_60004010 + iVar4 * 0x31c;
            *(undefined4 *)(puVar10 + -0x1c) = uVar5;
            *(undefined4 *)(puVar10 + -0x20) = uVar1;
            puVar6 = puVar10 + -0x24;
            *(undefined4 *)(puVar10 + -0x24) = 0x60002e5e;
            LVar3 = RegEnumKeyExA(*(HKEY *)(puVar10 + -0x20),*(DWORD *)(puVar10 + -0x1c),
                                  *(LPSTR *)(puVar10 + -0x18),*(LPDWORD *)(puVar10 + -0x14),
                                  *(LPDWORD *)(puVar10 + -0x10),*(LPSTR *)(puVar10 + -0xc),
                                  *(LPDWORD *)(puVar10 + -8),*(PFILETIME *)(puVar10 + -4));
            iVar4 = DAT_6000a3f0;
            if (LVar3 != 0) goto LAB_60003026;
            *(int *)(puVar6 + -4) = unaff_EBP + -0x24;
            *(int *)(unaff_EBP + -0x3c) = *(int *)(unaff_EBP + -0x3c) + 1;
            *(undefined4 *)(puVar6 + -8) = 0x20019;
            *(undefined4 *)(puVar6 + -0xc) = 0;
            uVar5 = *(undefined4 *)(unaff_EBP + -0x20);
            *(undefined **)(puVar6 + -0x10) = &DAT_60004010 + iVar4 * 0x31c;
            *(undefined4 *)(puVar6 + -0x14) = uVar5;
            puVar10 = puVar6 + -0x18;
            *(undefined4 *)(puVar6 + -0x18) = 0x60002e97;
            LVar3 = RegOpenKeyExA(*(HKEY *)(puVar6 + -0x14),*(LPCSTR *)(puVar6 + -0x10),
                                  *(DWORD *)(puVar6 + -0xc),*(REGSAM *)(puVar6 + -8),
                                  *(PHKEY *)(puVar6 + -4));
            iVar4 = DAT_6000a3f0;
          } while (LVar3 != 0);
          *(int *)(puVar10 + -4) = unaff_EBP + -0x30;
          uVar5 = *(undefined4 *)(unaff_EBP + -0x24);
          *(undefined **)(puVar10 + -8) = &DAT_60004114 + iVar4 * 0x31c;
          *(int *)(puVar10 + -0xc) = unaff_EBP + -0x40;
          *(undefined4 *)(puVar10 + -0x10) = 0;
          *(undefined **)(puVar10 + -0x14) = &DAT_6000a404;
          *(undefined4 *)(puVar10 + -0x18) = uVar5;
          puVar7 = puVar10 + -0x1c;
          *(undefined4 *)(puVar10 + -0x1c) = 0x60002ed1;
          LVar3 = RegQueryValueExA(*(HKEY *)(puVar10 + -0x18),*(LPCSTR *)(puVar10 + -0x14),
                                   *(LPDWORD *)(puVar10 + -0x10),*(LPDWORD *)(puVar10 + -0xc),
                                   *(LPBYTE *)(puVar10 + -8),*(LPDWORD *)(puVar10 + -4));
          iVar4 = DAT_6000a3f0;
          puVar8 = puVar7;
        } while (LVar3 != 0);
        *(int *)(puVar7 + -4) = unaff_EBP + -0x2c;
        uVar5 = *(undefined4 *)(unaff_EBP + -0x24);
        *(undefined **)(puVar7 + -8) = &DAT_60004218 + iVar4 * 0x31c;
        *(undefined4 *)(puVar7 + -0xc) = 0;
        *(undefined4 *)(puVar7 + -0x10) = 0;
        *(char **)(puVar7 + -0x14) = s_Description_6000a3f8;
        *(undefined4 *)(puVar7 + -0x18) = uVar5;
        puVar8 = puVar7 + -0x1c;
        *(undefined4 *)(puVar7 + -0x1c) = 0x60002f09;
        LVar3 = RegQueryValueExA(*(HKEY *)(puVar7 + -0x18),*(LPCSTR *)(puVar7 + -0x14),
                                 *(LPDWORD *)(puVar7 + -0x10),*(LPDWORD *)(puVar7 + -0xc),
                                 *(LPBYTE *)(puVar7 + -8),*(LPDWORD *)(puVar7 + -4));
      } while (LVar3 != 0);
      if (*(int *)(unaff_EBP + -0x40) == 2) {
        *(undefined **)(puVar8 + -4) = &DAT_60004114 + DAT_6000a3f0 * 0x31c;
        *(int *)(puVar8 + -8) = unaff_EBP + -0x14c;
        puVar9 = puVar8 + -0xc;
        *(undefined4 *)(puVar8 + -0xc) = 0x60002f3d;
        lstrcpyA(*(LPSTR *)(puVar8 + -8),*(LPCSTR *)(puVar8 + -4));
        *(undefined4 *)(puVar9 + -4) = 0x104;
        *(undefined **)(puVar9 + -8) = &DAT_60004114 + DAT_6000a3f0 * 0x31c;
        *(int *)(puVar9 + -0xc) = unaff_EBP + -0x14c;
        puVar8 = puVar9 + -0x10;
        *(undefined4 *)(puVar9 + -0x10) = 0x60002f67;
        ExpandEnvironmentStringsA
                  (*(LPCSTR *)(puVar9 + -0xc),*(LPSTR *)(puVar9 + -8),*(DWORD *)(puVar9 + -4));
      }
      iVar4 = DAT_6000a3f0 * 0x31c;
      *(undefined1 **)(puVar8 + -4) = &DAT_60004000 + iVar4;
      *(undefined **)(puVar8 + -8) = &DAT_60004010 + iVar4;
      *(undefined4 *)(puVar8 + -0xc) = 0x60002f8d;
      FUN_60002d00(*(int *)(puVar8 + -8),*(int *)(puVar8 + -4));
      iVar4 = DAT_6000a3f0 + 1;
      DAT_6000a3f0 = iVar4;
    } while (*(int *)(unaff_EBP + 8) == 0);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(undefined4 *)(puVar8 + -4) = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined4 *)(puVar8 + -8) = 1;
    *(undefined4 *)(puVar8 + -0xc) = 1;
    *(int *)(puVar8 + -0x10) = iVar4 * 0x31c + 0x60003efc;
    *(int *)(puVar8 + -0x14) = iVar4 * 0x31c + 0x60003ce4;
    pcVar2 = *(code **)(unaff_EBP + 8);
    puVar6 = puVar8 + -0x18;
    *(undefined4 *)(puVar8 + -0x18) = 0x60002fcf;
    uVar5 = (*pcVar2)();
    *(undefined4 *)(unaff_EBP + -0x1c) = uVar5;
  } while( true );
}

