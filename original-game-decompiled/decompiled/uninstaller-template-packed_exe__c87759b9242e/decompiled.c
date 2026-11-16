/* Ghidra 12.1.4 generated C-like pseudocode for uninstaller-template-packed.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== entry @ 00418fa0 ==== 
 * signature: undefined __register entry(void)
 * body: 00418fa0-00418fb1;00418fb8-0041905a;0041905c-004190f3
 * note: Independently verified entry; input bytes unchanged. Evidence: Original PEentry and retained stub.asm; final transfer004190ef enters restored code0040c518 in separate unpacked-module analysis
 */

/* WARNING: Control flow encountered bad instruction data */
/* Independently verified entry; input bytes unchanged. Evidence: Original PEentry and retained
   stub.asm; final transfer004190ef enters restored code0040c518 in separate unpacked-module
   analysis */

void entry(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  HMODULE hModule;
  FARPROC pFVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  UINT unaff_EDI;
  byte *pbVar13;
  byte *pbVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  
  pbVar12 = VerifiedUPXCompressedStream;
  pbVar13 = ReservedUnpackWorkspace;
  uVar11 = 0xffffffff;
  do {
    uVar9 = *(uint *)pbVar12;
    bVar15 = pbVar12 < (uint *)0xfffffffc;
    pbVar12 = (byte *)((int)pbVar12 + 4);
    bVar16 = CARRY4(uVar9,uVar9) || CARRY4(uVar9 * 2,(uint)bVar15);
    uVar9 = uVar9 * 2 + (uint)bVar15;
    do {
      if (bVar16) {
        uVar4 = *(uint *)pbVar12;
        pbVar12 = (byte *)((int)pbVar12 + 1);
        *pbVar13 = (byte)uVar4;
        pbVar13 = pbVar13 + 1;
      }
      else {
        uVar4 = 1;
        do {
          do {
            bVar15 = CARRY4(uVar9,uVar9);
            uVar10 = uVar9 * 2;
            if (uVar10 == 0) {
              uVar9 = *(uint *)pbVar12;
              bVar16 = pbVar12 < (uint *)0xfffffffc;
              pbVar12 = (byte *)((int)pbVar12 + 4);
              bVar15 = CARRY4(uVar9,uVar9) || CARRY4(uVar9 * 2,(uint)bVar16);
              uVar10 = uVar9 * 2 + (uint)bVar16;
            }
            uVar4 = uVar4 * 2 + (uint)bVar15;
            uVar9 = uVar10 * 2;
          } while (!CARRY4(uVar10,uVar10));
          if (uVar9 != 0) break;
          uVar10 = *(uint *)pbVar12;
          bVar15 = pbVar12 < (uint *)0xfffffffc;
          pbVar12 = (byte *)((int)pbVar12 + 4);
          uVar9 = uVar10 * 2 + (uint)bVar15;
        } while (!CARRY4(uVar10,uVar10) && !CARRY4(uVar10 * 2,(uint)bVar15));
        if (2 < uVar4) {
          uVar11 = *(uint *)pbVar12;
          pbVar12 = (byte *)((int)pbVar12 + 1);
          uVar11 = CONCAT31((int3)uVar4 + -3,(byte)uVar11) ^ 0xffffffff;
          if (uVar11 == 0) {
            pbVar13 = ReservedUnpackWorkspace;
            iVar6 = 0x6d0;
            do {
              bVar2 = *pbVar13;
              pbVar13 = pbVar13 + 1;
              while (((byte)(bVar2 + 0x18) < 2 && (*pbVar13 == 6))) {
                uVar3 = *(undefined4 *)pbVar13;
                bVar2 = pbVar13[4];
                *(byte **)pbVar13 =
                     ReservedUnpackWorkspace +
                     (CONCAT31(CONCAT21((ushort)uVar3 >> 8,(char)((uint)uVar3 >> 0x10)),
                               (char)((uint)uVar3 >> 0x18)) - (int)pbVar13);
                pbVar13 = pbVar13 + 5;
                iVar6 = iVar6 + -1;
                if (iVar6 == 0) {
                  pbVar13 = VerifiedUPXCompressedStream + 0x5000;
                  do {
                    if (*(int *)pbVar13 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
                    pbVar8 = ReservedUnpackWorkspace + *(int *)(pbVar13 + 4);
                    pbVar12 = pbVar13 + 8;
                    hModule = LoadLibraryA((LPCSTR)((int)&DWORD_0041bc74 + *(int *)pbVar13));
                    while( true ) {
                      bVar2 = *pbVar12;
                      pbVar13 = pbVar12 + 1;
                      if (bVar2 == 0) break;
                      pbVar7 = pbVar13;
                      pbVar14 = pbVar13;
                      do {
                        pbVar12 = pbVar14;
                        if (pbVar7 == (byte *)0x0) break;
                        pbVar7 = pbVar7 + -1;
                        pbVar12 = pbVar14 + 1;
                        bVar1 = *pbVar14;
                        pbVar14 = pbVar12;
                      } while ((byte)(bVar2 - 1) != bVar1);
                      pFVar5 = GetProcAddress(hModule,(LPCSTR)pbVar13);
                      if (pFVar5 == (FARPROC)0x0) {
                    /* WARNING: Subroutine does not return */
                        ExitProcess(unaff_EDI);
                      }
                      *(FARPROC *)pbVar8 = pFVar5;
                      pbVar8 = pbVar8 + 4;
                    }
                  } while( true );
                }
              }
            } while( true );
          }
        }
        bVar15 = CARRY4(uVar9,uVar9);
        uVar9 = uVar9 * 2;
        if (uVar9 == 0) {
          uVar9 = *(uint *)pbVar12;
          bVar16 = pbVar12 < (uint *)0xfffffffc;
          pbVar12 = (byte *)((int)pbVar12 + 4);
          bVar15 = CARRY4(uVar9,uVar9) || CARRY4(uVar9 * 2,(uint)bVar16);
          uVar9 = uVar9 * 2 + (uint)bVar16;
        }
        bVar16 = CARRY4(uVar9,uVar9);
        uVar9 = uVar9 * 2;
        if (uVar9 == 0) {
          uVar9 = *(uint *)pbVar12;
          bVar17 = pbVar12 < (uint *)0xfffffffc;
          pbVar12 = (byte *)((int)pbVar12 + 4);
          bVar16 = CARRY4(uVar9,uVar9) || CARRY4(uVar9 * 2,(uint)bVar17);
          uVar9 = uVar9 * 2 + (uint)bVar17;
        }
        iVar6 = (uint)bVar15 * 2 + (uint)bVar16;
        if (iVar6 == 0) {
          iVar6 = 1;
          do {
            do {
              bVar15 = CARRY4(uVar9,uVar9);
              uVar4 = uVar9 * 2;
              if (uVar4 == 0) {
                uVar9 = *(uint *)pbVar12;
                bVar16 = pbVar12 < (uint *)0xfffffffc;
                pbVar12 = (byte *)((int)pbVar12 + 4);
                bVar15 = CARRY4(uVar9,uVar9) || CARRY4(uVar9 * 2,(uint)bVar16);
                uVar4 = uVar9 * 2 + (uint)bVar16;
              }
              iVar6 = iVar6 * 2 + (uint)bVar15;
              uVar9 = uVar4 * 2;
            } while (!CARRY4(uVar4,uVar4));
            if (uVar9 != 0) break;
            uVar4 = *(uint *)pbVar12;
            bVar15 = pbVar12 < (uint *)0xfffffffc;
            pbVar12 = (byte *)((int)pbVar12 + 4);
            uVar9 = uVar4 * 2 + (uint)bVar15;
          } while (!CARRY4(uVar4,uVar4) && !CARRY4(uVar4 * 2,(uint)bVar15));
          iVar6 = iVar6 + 2;
        }
        uVar4 = iVar6 + 1 + (uint)(uVar11 < 0xfffff300);
        pbVar8 = pbVar13 + uVar11;
        if (uVar11 < 0xfffffffd) {
          do {
            uVar3 = *(undefined4 *)pbVar8;
            pbVar8 = pbVar8 + 4;
            *(undefined4 *)pbVar13 = uVar3;
            pbVar13 = pbVar13 + 4;
            bVar15 = 3 < uVar4;
            uVar4 = uVar4 - 4;
          } while (bVar15 && uVar4 != 0);
          pbVar13 = pbVar13 + uVar4;
        }
        else {
          do {
            bVar2 = *pbVar8;
            pbVar8 = pbVar8 + 1;
            *pbVar13 = bVar2;
            pbVar13 = pbVar13 + 1;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
      }
      bVar16 = CARRY4(uVar9,uVar9);
      uVar9 = uVar9 * 2;
    } while (uVar9 != 0);
  } while( true );
}


