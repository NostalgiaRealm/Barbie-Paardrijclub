/* Ghidra 12.1.4 generated C-like pseudocode for setup-engine-packed.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== OriginalUPXEntry @ 004a0390 ==== 
 * signature: undefined OriginalUPXEntry(void)
 * body: 004a0390-004a03ab;004a03b0-004a0466;004a0468-004a04ff
 * note: Independently verified entry; input bytes unchanged. Evidence: Original PEentry and retained stub.asm; final transfer004a04fb enters restored code00479e34 in separate unpacked-module analysis
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00479ea0) overlaps instruction at (ram,0x00479e9f)
    */
/* Independently verified entry; input bytes unchanged. Evidence: Original PEentry and retained
   stub.asm; final transfer004a04fb enters restored code00479e34 in separate unpacked-module
   analysis */

void OriginalUPXEntry(int param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  char *pcVar3;
  byte bVar4;
  undefined4 uVar5;
  ushort uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  HMODULE hModule;
  FARPROC pFVar10;
  int extraout_ECX;
  byte *pbVar11;
  byte *pbVar12;
  char *unaff_EBX;
  uint uVar13;
  uint uVar14;
  int unaff_EBP;
  uint uVar15;
  int unaff_ESI;
  byte *pbVar16;
  uint unaff_EDI;
  byte *pbVar17;
  byte *pbVar18;
  undefined2 in_SS;
  undefined2 in_DS;
  int in_FS_OFFSET;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  byte in_AF;
  byte bVar22;
  int in_stack_00000000;
  
  bVar22 = 0;
  pbVar16 = VerifiedUPXCompressedStream;
  pbVar17 = ReservedUnpackWorkspace;
  VerifiedUPXCompressedStream[0x113d0] = 0xed;
  VerifiedUPXCompressedStream[0x113d1] = 0x8c;
  VerifiedUPXCompressedStream[0x113d2] = 0x8d;
  VerifiedUPXCompressedStream[0x113d3] = 0x7d;
  uVar15 = 0xffffffff;
LAB_004a03ba:
  uVar13 = *(uint *)pbVar16;
  bVar19 = pbVar16 < (uint *)0xfffffffc;
  pbVar16 = (byte *)((int)pbVar16 + 4);
  bVar20 = CARRY4(uVar13,uVar13) || CARRY4(uVar13 * 2,(uint)bVar19);
  uVar13 = uVar13 * 2 + (uint)bVar19;
LAB_004a03c1:
  if (!bVar20) {
    iVar8 = 1;
    do {
      bVar19 = CARRY4(uVar13,uVar13);
      uVar13 = uVar13 * 2;
      if (uVar13 == 0) {
        uVar13 = *(uint *)pbVar16;
        bVar20 = pbVar16 < (uint *)0xfffffffc;
        pbVar16 = (byte *)((int)pbVar16 + 4);
        bVar19 = CARRY4(uVar13,uVar13) || CARRY4(uVar13 * 2,(uint)bVar20);
        uVar13 = uVar13 * 2 + (uint)bVar20;
      }
      uVar9 = iVar8 * 2 + (uint)bVar19;
      uVar14 = uVar13 * 2;
      if (CARRY4(uVar13,uVar13)) {
        if (uVar14 != 0) goto LAB_004a03f4;
        uVar13 = *(uint *)pbVar16;
        bVar19 = pbVar16 < (uint *)0xfffffffc;
        pbVar16 = (byte *)((int)pbVar16 + 4);
        uVar14 = uVar13 * 2 + (uint)bVar19;
        if (CARRY4(uVar13,uVar13) || CARRY4(uVar13 * 2,(uint)bVar19)) goto LAB_004a03f4;
      }
      bVar19 = CARRY4(uVar14,uVar14);
      uVar13 = uVar14 * 2;
      if (uVar13 == 0) {
        uVar13 = *(uint *)pbVar16;
        bVar20 = pbVar16 < (uint *)0xfffffffc;
        pbVar16 = (byte *)((int)pbVar16 + 4);
        bVar19 = CARRY4(uVar13,uVar13) || CARRY4(uVar13 * 2,(uint)bVar20);
        uVar13 = uVar13 * 2 + (uint)bVar20;
      }
      iVar8 = (uVar9 - 1) * 2 + (uint)bVar19;
    } while( true );
  }
  uVar14 = *(uint *)pbVar16;
  pbVar16 = (byte *)((int)pbVar16 + 1);
  *pbVar17 = (byte)uVar14;
  pbVar17 = pbVar17 + 1;
  goto LAB_004a03b6;
LAB_004a03f4:
  if (uVar9 < 3) {
    bVar19 = CARRY4(uVar14,uVar14);
    uVar14 = uVar14 * 2;
    if (uVar14 == 0) {
      uVar13 = *(uint *)pbVar16;
      bVar20 = pbVar16 < (uint *)0xfffffffc;
      pbVar16 = (byte *)((int)pbVar16 + 4);
      bVar19 = CARRY4(uVar13,uVar13) || CARRY4(uVar13 * 2,(uint)bVar20);
      uVar14 = uVar13 * 2 + (uint)bVar20;
    }
  }
  else {
    uVar15 = *(uint *)pbVar16;
    pbVar16 = (byte *)((int)pbVar16 + 1);
    uVar15 = CONCAT31((int3)uVar9 + -3,(byte)uVar15) ^ 0xffffffff;
    if (uVar15 == 0) {
      pbVar17 = ReservedUnpackWorkspace;
      iVar8 = 0x44fb;
      do {
        bVar7 = *pbVar17;
        pbVar17 = pbVar17 + 1;
        while (((byte)(bVar7 + 0x18) < 2 && (*pbVar17 == 0x1d))) {
          uVar5 = *(undefined4 *)pbVar17;
          bVar7 = pbVar17[4];
          *(byte **)pbVar17 =
               ReservedUnpackWorkspace +
               (CONCAT31(CONCAT21((ushort)uVar5 >> 8,(char)((uint)uVar5 >> 0x10)),
                         (char)((uint)uVar5 >> 0x18)) - (int)pbVar17);
          pbVar17 = pbVar17 + 5;
          iVar8 = iVar8 + -1;
          if (iVar8 == 0) {
            pbVar17 = VerifiedUPXCompressedStream + 0x31000;
            do {
              if (*(int *)pbVar17 == 0) {
                iVar8 = unaff_ESI;
                if (param_3 + -1 == 0) {
                  param_2 = CONCAT31((int3)((uint)param_2 >> 8),(char)param_2 + cRamc0c9a5f4);
                  *(int *)(unaff_EDI - 0x5f) = param_1;
                  unaff_EBX = unaff_EBX + -1;
                  puVar1 = (uint *)(param_1 + 0x38);
                  uVar15 = *puVar1;
                  *puVar1 = *puVar1 + unaff_EDI;
                  in_stack_00000000 = param_1;
                  iVar8 = unaff_ESI + 1;
                  if (!CARRY4(uVar15,unaff_EDI) && unaff_ESI + 1 != 0) {
                    func_0x1c44f2f9(param_1,param_2,0,0x138d08c7,in_SS);
                    pbVar17 = (byte *)(in_FS_OFFSET + extraout_ECX + 100);
                    bVar7 = (byte)((uint)unaff_EBX >> 8);
                    *pbVar17 = *pbVar17 | bVar7;
                    *(char *)(extraout_ECX + -9) = *(char *)(extraout_ECX + -9) + bVar7;
                    uVar6 = *(byte *)(unaff_EBP + 0x2e7c2f41) | 0x100;
                    *(byte *)(unaff_EBP + 0x2e7c2f41) = (byte)(uVar6 << 7) | (byte)(uVar6 >> 2);
                    piVar2 = (int *)(unaff_ESI + (uint)bVar22 * -8 + 0x82);
                    *piVar2 = -*piVar2;
                    do {
                    /* WARNING: Do nothing block with infinite loop */
                    } while( true );
                  }
                }
                bVar22 = 9 < ((byte)in_stack_00000000 & 0xf) | in_AF;
                bVar7 = (byte)in_stack_00000000 + bVar22 * '\x06' & 0xf;
                pcVar3 = (char *)segment(in_DS,(short)unaff_EBX + (short)unaff_EDI + -0x12);
                *pcVar3 = (*pcVar3 - (char)((uint)param_2 >> 8)) -
                          (bVar7 < 0x88 || (byte)(bVar7 + 0x78) < bVar22);
                puVar1 = (uint *)(iVar8 + 0x28);
                *puVar1 = *puVar1 ^ (uint)unaff_EBX;
                if (*puVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                *unaff_EBX = *unaff_EBX + (char)(param_3 + -1);
                *(char *)(iVar8 + -1) = *(char *)(iVar8 + -1) << 1;
                return;
              }
              pbVar12 = ReservedUnpackWorkspace + *(int *)(pbVar17 + 4);
              pbVar16 = pbVar17 + 8;
              hModule = LoadLibraryA((LPCSTR)((int)&DWORD_004a38fc + *(int *)pbVar17));
              while( true ) {
                bVar7 = *pbVar16;
                pbVar17 = pbVar16 + 1;
                if (bVar7 == 0) break;
                pbVar11 = pbVar17;
                pbVar18 = pbVar17;
                do {
                  pbVar16 = pbVar18;
                  if (pbVar11 == (byte *)0x0) break;
                  pbVar11 = pbVar11 + -1;
                  pbVar16 = pbVar18 + 1;
                  bVar4 = *pbVar18;
                  pbVar18 = pbVar16;
                } while ((byte)(bVar7 - 1) != bVar4);
                pFVar10 = GetProcAddress(hModule,(LPCSTR)pbVar17);
                if (pFVar10 == (FARPROC)0x0) {
                    /* WARNING: Subroutine does not return */
                  ExitProcess(unaff_EDI);
                }
                *(FARPROC *)pbVar12 = pFVar10;
                pbVar12 = pbVar12 + 4;
              }
            } while( true );
          }
        }
      } while( true );
    }
    bVar19 = (uVar15 & 1) != 0;
    uVar15 = (int)uVar15 >> 1;
  }
  bVar20 = CARRY4(uVar14,uVar14);
  uVar13 = uVar14 * 2;
  if (uVar13 == 0) {
    uVar13 = *(uint *)pbVar16;
    bVar21 = pbVar16 < (uint *)0xfffffffc;
    pbVar16 = (byte *)((int)pbVar16 + 4);
    bVar20 = CARRY4(uVar13,uVar13) || CARRY4(uVar13 * 2,(uint)bVar21);
    uVar13 = uVar13 * 2 + (uint)bVar21;
  }
  iVar8 = (uint)bVar19 * 2 + (uint)bVar20;
  if (iVar8 == 0) {
    iVar8 = 1;
    do {
      do {
        bVar19 = CARRY4(uVar13,uVar13);
        uVar14 = uVar13 * 2;
        if (uVar14 == 0) {
          uVar13 = *(uint *)pbVar16;
          bVar20 = pbVar16 < (uint *)0xfffffffc;
          pbVar16 = (byte *)((int)pbVar16 + 4);
          bVar19 = CARRY4(uVar13,uVar13) || CARRY4(uVar13 * 2,(uint)bVar20);
          uVar14 = uVar13 * 2 + (uint)bVar20;
        }
        iVar8 = iVar8 * 2 + (uint)bVar19;
        uVar13 = uVar14 * 2;
      } while (!CARRY4(uVar14,uVar14));
      if (uVar13 != 0) break;
      uVar14 = *(uint *)pbVar16;
      bVar19 = pbVar16 < (uint *)0xfffffffc;
      pbVar16 = (byte *)((int)pbVar16 + 4);
      uVar13 = uVar14 * 2 + (uint)bVar19;
    } while (!CARRY4(uVar14,uVar14) && !CARRY4(uVar14 * 2,(uint)bVar19));
    iVar8 = iVar8 + 2;
  }
  uVar14 = iVar8 + 1 + (uint)(uVar15 < 0xfffffb00);
  pbVar12 = pbVar17 + uVar15;
  if (uVar15 < 0xfffffffd) {
    do {
      uVar5 = *(undefined4 *)pbVar12;
      pbVar12 = pbVar12 + 4;
      *(undefined4 *)pbVar17 = uVar5;
      pbVar17 = pbVar17 + 4;
      bVar19 = 3 < uVar14;
      uVar14 = uVar14 - 4;
    } while (bVar19 && uVar14 != 0);
    pbVar17 = pbVar17 + uVar14;
  }
  else {
    do {
      bVar7 = *pbVar12;
      pbVar12 = pbVar12 + 1;
      *pbVar17 = bVar7;
      pbVar17 = pbVar17 + 1;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
LAB_004a03b6:
  bVar20 = CARRY4(uVar13,uVar13);
  uVar13 = uVar13 * 2;
  if (uVar13 == 0) goto LAB_004a03ba;
  goto LAB_004a03c1;
}


