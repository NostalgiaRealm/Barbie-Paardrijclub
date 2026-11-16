
/* ==== FUN_00401046 @ 00401046 ==== 
 * signature: undefined __register FUN_00401046(byte * param_1, LPSECURITY_ATTRIBUTES param_2, LPSECURITY_ATTRIBUTES param_3, LPCSTR param_4, PEXCEPTION_RECORD param_5, LPSECURITY_ATTRIBUTES param_6, LPSECURITY_ATTRIBUTES param_7, LPSECURITY_ATTRIBUTES param_8, LPSECURITY_ATTRIBUTES param_9, LPSECURITY_ATTRIBUTES param_10, char * param_11, int param_12, int param_13, LPSECURITY_ATTRIBUTES param_14, LPSECURITY_ATTRIBUTES param_15, LPSECURITY_ATTRIBUTES param_16, byte * param_17, char * param_18, undefined4 * param_19, int param_20, undefined4 param_21, undefined4 param_22, undefined4 param_23, byte * param_24, uint param_25, undefined4 * param_26)
 * body: 00401046-00401047
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x004011e3) overlaps instruction at (ram,0x004011e2)
    */
/* WARNING: Removing unreachable block (ram,0x00401106) */
/* WARNING: Removing unreachable block (ram,0x00401109) */
/* WARNING: Removing unreachable block (ram,0x00401189) */
/* WARNING: Removing unreachable block (ram,0x00401116) */
/* WARNING: Removing unreachable block (ram,0x00401126) */
/* WARNING: Removing unreachable block (ram,0x0040112d) */
/* WARNING: Removing unreachable block (ram,0x004011f1) */
/* WARNING: Removing unreachable block (ram,0x00401197) */
/* WARNING: Removing unreachable block (ram,0x004011a2) */
/* WARNING: Removing unreachable block (ram,0x0040113c) */
/* WARNING: Removing unreachable block (ram,0x0040113f) */
/* WARNING: Removing unreachable block (ram,0x004011bb) */
/* WARNING: Removing unreachable block (ram,0x00401234) */
/* WARNING: Removing unreachable block (ram,0x004011c8) */
/* WARNING: Removing unreachable block (ram,0x0040114f) */
/* WARNING: Removing unreachable block (ram,0x0040114a) */
/* WARNING: Removing unreachable block (ram,0x00401159) */
/* WARNING: Removing unreachable block (ram,0x004011cd) */
/* WARNING: Removing unreachable block (ram,0x004011ca) */
/* WARNING: Removing unreachable block (ram,0x004011d1) */
/* WARNING: Removing unreachable block (ram,0x00401224) */
/* WARNING: Removing unreachable block (ram,0x004011db) */
/* WARNING: Removing unreachable block (ram,0x00401252) */
/* WARNING: Removing unreachable block (ram,0x004011de) */
/* WARNING: Removing unreachable block (ram,0x004011e3) */
/* WARNING: Removing unreachable block (ram,0x004011ab) */
/* WARNING: Removing unreachable block (ram,0x00401173) */

void FUN_00401046(byte *param_1,LPSECURITY_ATTRIBUTES param_2,LPSECURITY_ATTRIBUTES param_3,
                 LPCSTR param_4,PEXCEPTION_RECORD param_5,LPSECURITY_ATTRIBUTES param_6,
                 LPSECURITY_ATTRIBUTES param_7,LPSECURITY_ATTRIBUTES param_8,
                 LPSECURITY_ATTRIBUTES param_9,LPSECURITY_ATTRIBUTES param_10,char *param_11,
                 int param_12,int param_13,LPSECURITY_ATTRIBUTES param_14,
                 LPSECURITY_ATTRIBUTES param_15,LPSECURITY_ATTRIBUTES param_16,byte *param_17,
                 char *param_18,undefined4 *param_19,int param_20,undefined4 param_21,
                 undefined4 param_22,undefined4 param_23,byte *param_24,uint param_25,
                 undefined4 *param_26)

{
  ushort *puVar1;
  DWORD *pDVar2;
  undefined4 uVar3;
  DWORD DVar4;
  short sVar5;
  longlong lVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  undefined3 uVar18;
  LPSECURITY_ATTRIBUTES p_Var11;
  uint *puVar12;
  byte *pbVar13;
  int *piVar14;
  int iVar15;
  byte *pbVar16;
  char *pcVar17;
  char extraout_CL;
  undefined2 uVar19;
  LPSECURITY_ATTRIBUTES extraout_EDX;
  undefined1 uVar20;
  LPSECURITY_ATTRIBUTES unaff_EBX;
  undefined2 uVar21;
  int unaff_EBP;
  char *unaff_ESI;
  LPCSTR pCVar22;
  LPCSTR pCVar23;
  undefined4 *puVar24;
  char *pcVar25;
  LPSECURITY_ATTRIBUTES unaff_EDI;
  undefined2 in_ES;
  undefined2 in_SS;
  undefined2 in_GS;
  int in_GS_OFFSET;
  bool bVar26;
  bool bVar27;
  byte bVar28;
  HWND in_stack_00000000;
  undefined4 in_stack_ffffffb8;
  undefined2 uVar30;
  undefined1 *puVar29;
  undefined4 *in_stack_ffffffbc;
  PLONG in_stack_ffffffc0;
  DWORD in_stack_ffffffc4;
  ushort auStack_38 [4];
  undefined2 uStack_30;
  undefined4 uStack_28;
  byte *pbStack_4;
  
  uVar30 = (undefined2)((uint)in_stack_ffffffb8 >> 0x10);
  bVar28 = 0;
  do {
    piVar14 = (int *)((int)&param_2->nLength + (int)param_1 * 2);
    *piVar14 = (int)(param_1 + *piVar14);
    uVar19 = SUB42(param_8,0);
    bVar7 = (byte)param_17;
    if (-1 < *piVar14) {
      puVar12 = (uint *)(param_1 + -*(int *)param_1);
      *puVar12 = (uint)((int)puVar12 + (uint)(param_1 < *(byte **)param_1) + *puVar12);
      iVar15 = ((uint)puVar12 | *puVar12) + 1;
      pbVar13 = (byte *)(unaff_ESI + iVar15 * 2);
      bVar26 = CARRY1(*pbVar13,(byte)iVar15);
      *pbVar13 = *pbVar13 + (byte)iVar15;
code_r0x004010ce:
      if (bVar26) {
        uStack_28 = 0x614e646f;
        uVar3 = in(uStack_30);
        *in_stack_ffffffbc = uVar3;
        bVar26 = (longlong)(int)&pbStack_4 !=
                 (longlong)*(int *)(in_stack_ffffffc4 + 0x6c) * 0x64644164;
      }
      else {
        pbStack_4 = DelphiMetadata_00401094 + 0x44;
        cVar10 = func_0x0c405103(iVar15 + *(int *)(in_GS_OFFSET + iVar15));
        out(*unaff_ESI,(short)extraout_EDX);
        puVar1 = (ushort *)(unaff_EBP + 0x16);
        *puVar1 = *puVar1 + (ushort)(0 < (short)-(*puVar1 & 3)) * -(*puVar1 & 3);
        (&stack0x00000000)[unaff_EBP] = (&stack0x00000000)[unaff_EBP] + cVar10;
        bVar26 = CARRY1((byte)unaff_EDI->nLength,extraout_CL - 1U);
        *(byte *)&unaff_EDI->nLength = (char)unaff_EDI->nLength + (extraout_CL - 1U);
        param_2 = extraout_EDX;
code_r0x004010eb:
        uVar20 = in((short)param_2);
        *(undefined1 *)&unaff_EDI->nLength = uVar20;
        pCVar22 = param_4 + (uint)bVar28 * -2 + 1;
        out(*param_4,uVar19);
        p_Var11 = param_10;
        if (unaff_EBX == (LPSECURITY_ATTRIBUTES)0xffffffff) {
          param_3 = (LPSECURITY_ATTRIBUTES)((int)&param_9[-1].bInheritHandle + 3);
          pCVar23 = pCVar22 + (uint)bVar28 * -2 + 1;
          out(*pCVar22,uVar19);
          param_2 = param_8;
          unaff_EBX = param_7;
code_r0x004010f4:
          bVar27 = false;
          uVar21 = (short)param_2;
          if (bVar26) {
            out(*param_4,uVar19);
            pDVar2 = &param_5->NumberParameters;
            sVar5 = -((ushort)*pDVar2 & 3);
            *(ushort *)pDVar2 = (short)*pDVar2 + (ushort)(0 < sVar5) * sVar5;
            *(char *)&param_10->nLength = (char)param_10->nLength + (char)((uint)param_10 >> 8);
            param_7[9].nLength = param_7[9].nLength | (int)param_10 - param_10->nLength;
            *param_18 = *param_18 + bVar7;
            lVar6 = (longlong)(int)param_15[9].lpSecurityDescriptor * 0x68637461;
            puVar24 = (undefined4 *)lVar6;
            cVar10 = (char)param_18 + ((int)puVar24 != lVar6);
            pcVar17 = (char *)CONCAT31((int3)((uint)param_18 >> 8),cVar10);
            bVar26 = CARRY1(bRam6874654d,bVar7);
            bRam6874654d = bRam6874654d + bVar7;
            pcVar25 = (char *)(puVar24 + (uint)bVar28 * -2 + 1);
            out(*puVar24,(short)param_16);
            if (bVar26) {
              puVar1 = (ushort *)(in_GS_OFFSET + param_13 + 0x40 + (int)(param_17 + 1) * 4);
              sVar5 = ((ushort)pcVar25 & 3) - (*puVar1 & 3);
              *puVar1 = *puVar1 + (ushort)(0 < sVar5) * sVar5;
              *param_11 = *param_11 + cVar10;
              puVar29 = &stack0xffffffbc;
              param_11 = param_11 + -1;
              puVar1 = auStack_38 + (int)pcVar17 * 4;
              sVar5 = ((ushort)pcVar25 & 3) - (*puVar1 & 3);
              *puVar1 = *puVar1 + (ushort)(0 < sVar5) * sVar5;
              pcVar17 = pcVar17 + 1;
              cVar10 = (char)pcVar17;
              *pcVar17 = *pcVar17 + cVar10;
              *pcVar17 = *pcVar17 + cVar10;
              *pcVar17 = *pcVar17 + cVar10;
            }
            else {
              *pcVar17 = *pcVar17 + cVar10 + bVar26;
              *pcVar17 = *pcVar17 + cVar10;
              *pcVar17 = *pcVar17 + cVar10;
              *pcVar17 = *pcVar17 + cVar10;
              puVar29 = (undefined1 *)CONCAT22(uVar30,in_ES);
            }
            *pcVar25 = *pcVar25 + (char)pcVar17;
            if (-1 < *pcVar25) {
                    /* WARNING: Could not recover jumptable at 0x00401290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              GetCommandLineA();
              return;
            }
            if (*pcVar25 != '\0') {
              uVar3 = in((short)param_16);
              *(undefined4 *)param_11 = uVar3;
              *pcVar17 = *pcVar17 + (char)pcVar17;
              return;
            }
                    /* WARNING: Could not recover jumptable at 0x00401280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            SetFilePointer(puVar29,(LONG)in_stack_ffffffbc,in_stack_ffffffc0,in_stack_ffffffc4);
            return;
          }
        }
        else {
          pbVar13 = &stack0x490c0060 + (int)param_5;
          bVar27 = CARRY1(*pbVar13,(byte)param_7);
          *pbVar13 = *pbVar13 + (byte)param_7;
          pCVar23 = pCVar22 + (uint)bVar28 * -2 + 1;
          out(*pCVar22,uVar19);
          param_3 = param_9;
          unaff_EBX = param_7;
          uVar21 = uVar19;
        }
        pbStack_4 = (byte *)0x74697265;
        bVar26 = false;
        if (bVar27) {
          DVar4 = p_Var11->nLength;
          *(undefined2 *)&unaff_EBX->nLength = in_GS;
          pbVar16 = (byte *)((int)&p_Var11->nLength + DVar4 + 2);
          pbVar13 = (byte *)(pCVar23 + (int)pbVar16 * 2);
          bVar28 = *pbVar13;
          *pbVar13 = *pbVar13 + (byte)param_3;
          pbStack_4 = (byte *)0x74697265;
          if (!CARRY1(bVar28,(byte)param_3)) {
            puVar29 = (undefined1 *)((int)&param_3[-1].bInheritHandle + 3);
            out(*pCVar23,uVar21);
            *(char *)&unaff_EBX[-0x7a78006].bInheritHandle =
                 (char)unaff_EBX[-0x7a78006].bInheritHandle + (char)puVar29;
            *(undefined1 **)pbVar16 = puVar29 + *(int *)pbVar16;
                    /* WARNING: Could not recover jumptable at 0x00401270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            RtlUnwind(in_stack_00000000,param_4,param_5,param_6);
            return;
          }
          pbStack_4 = (byte *)0x74697265;
                    /* WARNING: Could not recover jumptable at 0x00401258. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          MessageBoxA(in_stack_00000000,param_4,(LPCSTR)param_5,(UINT)param_6);
          return;
        }
      }
      if (bVar26) {
                    /* WARNING: Could not recover jumptable at 0x00401228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        CreateFileA((LPCSTR)in_stack_00000000,(DWORD)param_4,(DWORD)param_5,param_6,(DWORD)param_7,
                    (DWORD)param_8,param_9);
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00401230. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
      ExitProcess((UINT)in_stack_00000000);
      return;
    }
    *(byte **)(param_1 + in_GS_OFFSET) = param_1 + *(int *)(param_1 + in_GS_OFFSET);
    *param_1 = *param_1 + (char)param_1;
    cVar10 = (char)((uint)unaff_EBX >> 8);
    uVar21 = (undefined2)((uint)unaff_EBX >> 0x10);
    uVar20 = SUB41(unaff_EBX,0);
    unaff_EBX = (LPSECURITY_ATTRIBUTES)CONCAT22(uVar21,CONCAT11(cVar10 * '\x02',uVar20));
    *param_1 = *param_1 + (char)param_1;
    pbVar13 = param_1 + 0x6f570401;
    bVar9 = *pbVar13;
    bVar8 = (byte)param_2;
    *pbVar13 = *pbVar13 + bVar8;
    if (CARRY1(bVar9,bVar8)) {
code_r0x004010c2:
      pbVar13 = param_1 + 1;
      *(char *)&param_3->nLength = (char)param_3->nLength + (char)param_2;
      *(char *)&unaff_EBX->nLength = (char)unaff_EBX->nLength + (char)param_3;
      piVar14 = (int *)CONCAT22((short)((uint)pbVar13 >> 0x10),
                                CONCAT11((char)((uint)pbVar13 >> 8) + (char)unaff_EBX,(char)pbVar13)
                               );
      iVar15 = (int)piVar14 - *piVar14;
      bVar9 = (byte)iVar15;
      bVar26 = 0xb9 < bVar9;
      iVar15 = CONCAT31((int3)((uint)iVar15 >> 8),bVar9 + 0x46);
      goto code_r0x004010ce;
    }
    p_Var11 = (LPSECURITY_ATTRIBUTES)(param_1 + *(int *)param_1);
    *(byte *)&p_Var11->nLength = (byte)p_Var11->nLength + (byte)p_Var11;
    unaff_EBX = (LPSECURITY_ATTRIBUTES)CONCAT22(uVar21,CONCAT11(cVar10 << 2,uVar20));
    p_Var11->nLength = p_Var11->nLength + 1;
    pcVar17 = (char *)((int)&p_Var11[0x94655ea].bInheritHandle + 1);
    *pcVar17 = *pcVar17 + bVar8;
    pCVar23 = unaff_ESI + 1;
    out(*unaff_ESI,(short)param_2);
    segment(in_SS,(short)unaff_EBP + 0x74);
    piVar14 = (int *)((int)&unaff_EDI[-10].nLength + 3);
    *piVar14 = *piVar14 + 1;
    *(byte *)&param_2->nLength = (byte)param_2->nLength >> 6 | (char)param_2->nLength << 2;
    bVar26 = (char)param_2->nLength < '\0';
    if (!bVar26) goto code_r0x004010f4;
    if (bVar26) goto code_r0x004010eb;
    out(*pCVar23,(short)param_2);
    pbStack_4 = (byte *)(unaff_ESI + 2);
    unaff_ESI = param_11 + 1;
    out(*param_11,(short)param_15);
    param_3 = param_16;
    param_2 = param_15;
    unaff_EBP = param_12;
    unaff_EDI = param_10;
    if ((byte)((byte)p_Var11 | 7) != 0) {
      param_1 = param_17 + 1;
      cVar10 = (char)param_1;
      *param_1 = *param_1 + cVar10;
      *param_1 = *param_1 + cVar10;
      *param_1 = *param_1 + cVar10;
code_r0x00401095:
      cVar10 = (char)param_1;
      *param_1 = *param_1 + cVar10;
      *param_1 = *param_1 + cVar10;
      *param_1 = *param_1 + cVar10;
      *param_1 = *param_1 + cVar10;
      *param_1 = *param_1 + cVar10;
      unaff_EBX = param_14;
code_r0x0040109f:
      bVar8 = (byte)param_1;
      bVar9 = (byte)((uint)param_1 >> 8);
      pbVar13 = (byte *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar9 + bVar8,bVar8));
      *pbVar13 = *pbVar13 + bVar8 + CARRY1(bVar9,bVar8);
      *pbVar13 = *pbVar13 + bVar8;
      bVar9 = *pbVar13;
      *pbVar13 = *pbVar13 + bVar8;
      *(byte **)pbVar13 = pbVar13 + (uint)!CARRY1(bVar9,bVar8) + *(int *)pbVar13;
      uVar18 = (undefined3)((uint)pbVar13 >> 8);
      pcVar17 = (char *)CONCAT31(uVar18,bVar8);
      *pcVar17 = *pcVar17 + bVar8;
      *pcVar17 = *pcVar17 + bVar8;
      *pcVar17 = *pcVar17 + bVar8;
      param_1 = (byte *)(CONCAT31(uVar18,0x2c) + 1);
      pcVar17 = (char *)((int)&unaff_EBX[5].lpSecurityDescriptor + param_12);
      *pcVar17 = *pcVar17 + (char)((uint)param_1 >> 8);
      pcVar17 = (char *)((int)&unaff_EBX[0x3a6aab0].nLength + param_12);
      *pcVar17 = *pcVar17 + (char)param_16;
      goto code_r0x004010c2;
    }
    uVar18 = (undefined3)((uint)param_17 >> 8);
    param_1 = (byte *)CONCAT31(uVar18,bVar7 + 0x54);
    if (0xab < bVar7) goto code_r0x00401095;
    cVar10 = bVar7 + 0x54 + *(char *)((int)&param_14->nLength + (int)param_1 * 2);
    param_1 = (byte *)CONCAT31(uVar18,cVar10);
    in_stack_00000000 = (HWND)0x17261;
    *param_1 = *param_1 + cVar10;
    unaff_EBX = (LPSECURITY_ATTRIBUTES)
                CONCAT22((short)((uint)param_14 >> 0x10),
                         CONCAT11((char)((uint)param_14 >> 8) * '\x02',(char)param_14));
    *param_1 = *param_1 + cVar10;
    pbVar13 = param_1 + 0x6e490701;
    bVar9 = *pbVar13;
    *pbVar13 = *pbVar13 + (byte)param_15;
    if (*pbVar13 == 0) goto code_r0x0040109f;
    if (CARRY1(bVar9,(byte)param_15)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *param_1 = *param_1 + cVar10;
    param_1[0x7fffffff] = param_1[0x7fffffff] + cVar10;
  } while( true );
}


