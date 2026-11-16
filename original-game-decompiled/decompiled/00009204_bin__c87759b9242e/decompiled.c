/* Ghidra 12.1.4 generated C-like pseudocode for 00009204.bin.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== entry @ 00418fa0 ==== 
 * signature: undefined __register entry(void)
 * body: 00418fa0-00418fb1;00418fb8-0041905a;0041905c-004190f3
 */

/* WARNING: Control flow encountered bad instruction data */

void entry(void)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;
  HMODULE hModule;
  FARPROC pFVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  UINT unaff_EDI;
  undefined4 *puVar15;
  char *pcVar16;
  byte *lpProcName;
  byte *pbVar17;
  byte *pbVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  
  puVar14 = &DAT_00412000;
  puVar15 = (undefined4 *)&DAT_00401000;
  uVar13 = 0xffffffff;
  do {
    uVar11 = *puVar14;
    bVar19 = puVar14 < (uint *)0xfffffffc;
    puVar14 = puVar14 + 1;
    bVar20 = CARRY4(uVar11,uVar11) || CARRY4(uVar11 * 2,(uint)bVar19);
    uVar11 = uVar11 * 2 + (uint)bVar19;
    do {
      if (bVar20) {
        uVar6 = *puVar14;
        puVar14 = (uint *)((int)puVar14 + 1);
        *(char *)puVar15 = (char)uVar6;
        puVar15 = (undefined4 *)((int)puVar15 + 1);
      }
      else {
        uVar6 = 1;
        do {
          do {
            bVar19 = CARRY4(uVar11,uVar11);
            uVar12 = uVar11 * 2;
            if (uVar12 == 0) {
              uVar11 = *puVar14;
              bVar20 = puVar14 < (uint *)0xfffffffc;
              puVar14 = puVar14 + 1;
              bVar19 = CARRY4(uVar11,uVar11) || CARRY4(uVar11 * 2,(uint)bVar20);
              uVar12 = uVar11 * 2 + (uint)bVar20;
            }
            uVar6 = uVar6 * 2 + (uint)bVar19;
            uVar11 = uVar12 * 2;
          } while (!CARRY4(uVar12,uVar12));
          if (uVar11 != 0) break;
          uVar12 = *puVar14;
          bVar19 = puVar14 < (uint *)0xfffffffc;
          puVar14 = puVar14 + 1;
          uVar11 = uVar12 * 2 + (uint)bVar19;
        } while (!CARRY4(uVar12,uVar12) && !CARRY4(uVar12 * 2,(uint)bVar19));
        if (2 < uVar6) {
          uVar13 = *puVar14;
          puVar14 = (uint *)((int)puVar14 + 1);
          uVar13 = CONCAT31((int3)uVar6 + -3,(char)uVar13) ^ 0xffffffff;
          if (uVar13 == 0) {
            pcVar16 = &DAT_00401000;
            iVar8 = 0x6d0;
            do {
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
              while (((byte)(cVar3 + 0x18U) < 2 && (*pcVar16 == '\x06'))) {
                uVar5 = *(undefined4 *)pcVar16;
                cVar3 = pcVar16[4];
                *(undefined1 **)pcVar16 =
                     &DAT_00401000 +
                     (CONCAT31(CONCAT21((ushort)uVar5 >> 8,(char)((uint)uVar5 >> 0x10)),
                               (char)((uint)uVar5 >> 0x18)) - (int)pcVar16);
                pcVar16 = pcVar16 + 5;
                iVar8 = iVar8 + -1;
                if (iVar8 == 0) {
                  lpProcName = Rsrc_StringTable_ff9_0.opaque_data + 0x164b;
                  do {
                    if (*(int *)lpProcName == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
                    puVar15 = (undefined4 *)(&DAT_00401000 + *(int *)(lpProcName + 4));
                    pbVar18 = lpProcName + 8;
                    hModule = LoadLibraryA((LPCSTR)((int)&DWORD_0041bc74 + *(int *)lpProcName));
                    while( true ) {
                      bVar4 = *pbVar18;
                      lpProcName = pbVar18 + 1;
                      if (bVar4 == 0) break;
                      pbVar9 = lpProcName;
                      pbVar17 = lpProcName;
                      do {
                        pbVar18 = pbVar17;
                        if (pbVar9 == (byte *)0x0) break;
                        pbVar9 = pbVar9 + -1;
                        pbVar18 = pbVar17 + 1;
                        bVar1 = *pbVar17;
                        pbVar17 = pbVar18;
                      } while ((byte)(bVar4 - 1) != bVar1);
                      pFVar7 = GetProcAddress(hModule,(LPCSTR)lpProcName);
                      if (pFVar7 == (FARPROC)0x0) {
                    /* WARNING: Subroutine does not return */
                        ExitProcess(unaff_EDI);
                      }
                      *puVar15 = pFVar7;
                      puVar15 = puVar15 + 1;
                    }
                  } while( true );
                }
              }
            } while( true );
          }
        }
        bVar19 = CARRY4(uVar11,uVar11);
        uVar11 = uVar11 * 2;
        if (uVar11 == 0) {
          uVar11 = *puVar14;
          bVar20 = puVar14 < (uint *)0xfffffffc;
          puVar14 = puVar14 + 1;
          bVar19 = CARRY4(uVar11,uVar11) || CARRY4(uVar11 * 2,(uint)bVar20);
          uVar11 = uVar11 * 2 + (uint)bVar20;
        }
        bVar20 = CARRY4(uVar11,uVar11);
        uVar11 = uVar11 * 2;
        if (uVar11 == 0) {
          uVar11 = *puVar14;
          bVar21 = puVar14 < (uint *)0xfffffffc;
          puVar14 = puVar14 + 1;
          bVar20 = CARRY4(uVar11,uVar11) || CARRY4(uVar11 * 2,(uint)bVar21);
          uVar11 = uVar11 * 2 + (uint)bVar21;
        }
        iVar8 = (uint)bVar19 * 2 + (uint)bVar20;
        if (iVar8 == 0) {
          iVar8 = 1;
          do {
            do {
              bVar19 = CARRY4(uVar11,uVar11);
              uVar6 = uVar11 * 2;
              if (uVar6 == 0) {
                uVar11 = *puVar14;
                bVar20 = puVar14 < (uint *)0xfffffffc;
                puVar14 = puVar14 + 1;
                bVar19 = CARRY4(uVar11,uVar11) || CARRY4(uVar11 * 2,(uint)bVar20);
                uVar6 = uVar11 * 2 + (uint)bVar20;
              }
              iVar8 = iVar8 * 2 + (uint)bVar19;
              uVar11 = uVar6 * 2;
            } while (!CARRY4(uVar6,uVar6));
            if (uVar11 != 0) break;
            uVar6 = *puVar14;
            bVar19 = puVar14 < (uint *)0xfffffffc;
            puVar14 = puVar14 + 1;
            uVar11 = uVar6 * 2 + (uint)bVar19;
          } while (!CARRY4(uVar6,uVar6) && !CARRY4(uVar6 * 2,(uint)bVar19));
          iVar8 = iVar8 + 2;
        }
        uVar6 = iVar8 + 1 + (uint)(uVar13 < 0xfffff300);
        puVar10 = (undefined4 *)((int)puVar15 + uVar13);
        if (uVar13 < 0xfffffffd) {
          do {
            uVar5 = *puVar10;
            puVar10 = puVar10 + 1;
            *puVar15 = uVar5;
            puVar15 = puVar15 + 1;
            bVar19 = 3 < uVar6;
            uVar6 = uVar6 - 4;
          } while (bVar19 && uVar6 != 0);
          puVar15 = (undefined4 *)((int)puVar15 + uVar6);
        }
        else {
          do {
            uVar2 = *(undefined1 *)puVar10;
            puVar10 = (undefined4 *)((int)puVar10 + 1);
            *(undefined1 *)puVar15 = uVar2;
            puVar15 = (undefined4 *)((int)puVar15 + 1);
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
      }
      bVar20 = CARRY4(uVar11,uVar11);
      uVar11 = uVar11 * 2;
    } while (uVar11 != 0);
  } while( true );
}


