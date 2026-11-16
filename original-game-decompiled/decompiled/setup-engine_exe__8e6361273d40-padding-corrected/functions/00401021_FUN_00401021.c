
/* ==== FUN_00401021 @ 00401021 ==== 
 * signature: undefined __register FUN_00401021(int * param_1, LPSECURITY_ATTRIBUTES param_2, LPSECURITY_ATTRIBUTES param_3, LPSECURITY_ATTRIBUTES param_4, LPSECURITY_ATTRIBUTES param_5, LPSECURITY_ATTRIBUTES param_6, LPSECURITY_ATTRIBUTES param_7, int * param_8, HWND param_9, LPCSTR param_10, PEXCEPTION_RECORD param_11, LPSECURITY_ATTRIBUTES param_12, LPSECURITY_ATTRIBUTES param_13, LPSECURITY_ATTRIBUTES param_14, LPSECURITY_ATTRIBUTES param_15, int * param_16, char * param_17, undefined4 param_18, int param_19, undefined4 param_20, int param_21, undefined2 param_22, byte * param_23, char * param_24, undefined4 * param_25, int param_26, undefined4 param_27, undefined4 param_28, undefined4 param_29, byte * param_30, uint param_31, undefined4 * param_32)
 * body: 00401021-00401023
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

void FUN_00401021(int *param_1,LPSECURITY_ATTRIBUTES param_2,LPSECURITY_ATTRIBUTES param_3,
                 LPSECURITY_ATTRIBUTES param_4,LPSECURITY_ATTRIBUTES param_5,
                 LPSECURITY_ATTRIBUTES param_6,LPSECURITY_ATTRIBUTES param_7,int *param_8,
                 HWND param_9,LPCSTR param_10,PEXCEPTION_RECORD param_11,
                 LPSECURITY_ATTRIBUTES param_12,LPSECURITY_ATTRIBUTES param_13,
                 LPSECURITY_ATTRIBUTES param_14,LPSECURITY_ATTRIBUTES param_15,int *param_16,
                 char *param_17,undefined4 param_18,int param_19,undefined4 param_20,int param_21,
                 undefined2 param_22,byte *param_23,char *param_24,undefined4 *param_25,int param_26
                 ,undefined4 param_27,undefined4 param_28,undefined4 param_29,byte *param_30,
                 uint param_31,undefined4 *param_32)

{
  DWORD *pDVar1;
  ushort *puVar2;
  undefined4 uVar3;
  short sVar4;
  longlong lVar5;
  LPSECURITY_ATTRIBUTES p_Var6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  int *piVar10;
  undefined3 uVar16;
  uint *puVar12;
  char *pcVar13;
  int *piVar14;
  int iVar15;
  char extraout_CL;
  undefined2 uVar17;
  LPSECURITY_ATTRIBUTES extraout_EDX;
  undefined1 uVar18;
  char cVar20;
  LPSECURITY_ATTRIBUTES unaff_EBX;
  PEXCEPTION_RECORD unaff_EBP;
  LPCSTR unaff_ESI;
  undefined1 *puVar21;
  LPCSTR pCVar22;
  undefined4 *puVar23;
  char *pcVar24;
  HWND unaff_EDI;
  char *pcVar25;
  undefined2 in_ES;
  undefined2 in_SS;
  undefined2 in_GS;
  int in_GS_OFFSET;
  bool bVar26;
  bool bVar27;
  byte bVar28;
  undefined1 in_stack_00000000;
  undefined2 in_stack_00000001;
  undefined1 in_stack_00000003;
  undefined2 in_stack_0000004e;
  undefined4 in_stack_ffffffd0;
  undefined2 uVar29;
  undefined4 *in_stack_ffffffd4;
  PLONG in_stack_ffffffd8;
  DWORD in_stack_ffffffdc;
  ushort auStack_20 [4];
  undefined2 uStack_18;
  undefined4 uStack_10;
  LPCSTR pCStack_8;
  undefined1 *puStack_4;
  byte *pbVar11;
  LPSECURITY_ATTRIBUTES p_Var19;
  
  uVar29 = (undefined2)((uint)in_stack_ffffffd0 >> 0x10);
  bVar28 = 0;
  while( true ) {
    cVar7 = (char)param_1 + *(char *)((int)&unaff_EBX->nLength + (int)param_1 * 2);
    param_1 = (int *)CONCAT31((int3)((uint)param_1 >> 8),cVar7);
    puStack_4 = (undefined1 *)0x17261;
    *(char *)param_1 = (char)*param_1 + cVar7;
    cVar20 = (char)((uint)unaff_EBX >> 8);
    uVar17 = (undefined2)((uint)unaff_EBX >> 0x10);
    uVar18 = SUB41(unaff_EBX,0);
    p_Var19 = (LPSECURITY_ATTRIBUTES)CONCAT22(uVar17,CONCAT11(cVar20 * '\x02',uVar18));
    *(char *)param_1 = (char)*param_1 + cVar7;
    pbVar11 = (byte *)((int)param_1 + 0x6e490701);
    bVar9 = *pbVar11;
    bVar8 = (byte)param_2;
    *pbVar11 = *pbVar11 + bVar8;
    if (*pbVar11 == 0) goto code_r0x0040109f;
    if (CARRY1(bVar9,bVar8)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(char *)param_1 = (char)*param_1 + cVar7;
    *(char *)((int)param_1 + 0x7fffffff) = *(char *)((int)param_1 + 0x7fffffff) + cVar7;
    piVar14 = (int *)((int)&param_2->nLength + (int)param_1 * 2);
    *piVar14 = (int)(*piVar14 + (int)param_1);
    if (-1 < *piVar14) {
      puVar12 = (uint *)((int)param_1 - *param_1);
      *puVar12 = (int)puVar12 + (uint)(param_1 < (int *)*param_1) + *puVar12;
      iVar15 = ((uint)puVar12 | *puVar12) + 1;
      pbVar11 = (byte *)(unaff_ESI + iVar15 * 2);
      bVar26 = CARRY1(*pbVar11,(byte)iVar15);
      *pbVar11 = *pbVar11 + (byte)iVar15;
      goto code_r0x004010ce;
    }
    *(int *)(in_GS_OFFSET + (int)param_1) =
         (int)(*(int *)(in_GS_OFFSET + (int)param_1) + (int)param_1);
    *(char *)param_1 = (char)*param_1 + cVar7;
    p_Var19 = (LPSECURITY_ATTRIBUTES)CONCAT22(uVar17,CONCAT11(cVar20 * '\x04',uVar18));
    *(char *)param_1 = (char)*param_1 + cVar7;
    pbVar11 = (byte *)((int)param_1 + 0x6f570401);
    bVar9 = *pbVar11;
    *pbVar11 = *pbVar11 + bVar8;
    if (CARRY1(bVar9,bVar8)) goto code_r0x004010c2;
    piVar10 = (int *)((int)param_1 + *param_1);
    *(byte *)piVar10 = (char)*piVar10 + (byte)piVar10;
    p_Var19 = (LPSECURITY_ATTRIBUTES)CONCAT22(uVar17,CONCAT11(cVar20 << 3,uVar18));
    *piVar10 = *piVar10 + 1;
    *(char *)((int)piVar10 + 0x6f4c0701) = *(char *)((int)piVar10 + 0x6f4c0701) + bVar8;
    pCVar22 = unaff_ESI + 1;
    out(*unaff_ESI,(short)param_2);
    segment(in_SS,(short)unaff_EBP + 0x74);
    piVar14 = (int *)((int)&unaff_EDI[-0x1e].unused + 3);
    *piVar14 = *piVar14 + 1;
    *(byte *)&param_2->nLength = (byte)param_2->nLength >> 6 | (char)param_2->nLength << 2;
    bVar26 = (char)param_2->nLength < '\0';
    p_Var6 = param_3;
    if (!bVar26) goto code_r0x004010f4;
    if (bVar26) goto code_r0x004010eb;
    out(*pCVar22,(short)param_2);
    pCStack_8 = unaff_ESI + 2;
    unaff_ESI = param_10 + 1;
    out(*param_10,(short)param_14);
    param_3 = param_15;
    param_2 = param_14;
    unaff_EBP = param_11;
    unaff_EDI = param_9;
    if ((byte)((byte)piVar10 | 7) != 0) break;
    param_1 = (int *)CONCAT31((int3)((uint)param_16 >> 8),(byte)param_16 + 0x54);
    unaff_EBX = param_13;
    if (0xab < (byte)param_16) {
code_r0x00401095:
      cVar7 = (char)param_1;
      *(char *)param_1 = (char)*param_1 + cVar7;
      *(char *)param_1 = (char)*param_1 + cVar7;
      *(char *)param_1 = (char)*param_1 + cVar7;
      *(char *)param_1 = (char)*param_1 + cVar7;
      *(char *)param_1 = (char)*param_1 + cVar7;
      p_Var19 = param_13;
code_r0x0040109f:
      bVar8 = (byte)param_1;
      bVar9 = (byte)((uint)param_1 >> 8);
      pbVar11 = (byte *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar9 + bVar8,bVar8));
      *pbVar11 = *pbVar11 + bVar8 + CARRY1(bVar9,bVar8);
      *pbVar11 = *pbVar11 + bVar8;
      bVar9 = *pbVar11;
      *pbVar11 = *pbVar11 + bVar8;
      *(byte **)pbVar11 = pbVar11 + (uint)!CARRY1(bVar9,bVar8) + *(int *)pbVar11;
      uVar16 = (undefined3)((uint)pbVar11 >> 8);
      pcVar13 = (char *)CONCAT31(uVar16,bVar8);
      *pcVar13 = *pcVar13 + bVar8;
      *pcVar13 = *pcVar13 + bVar8;
      *pcVar13 = *pcVar13 + bVar8;
      param_1 = (int *)(CONCAT31(uVar16,0x2c) + 1);
      pcVar13 = (char *)((int)&p_Var19[5].lpSecurityDescriptor + (int)unaff_EBP);
      *pcVar13 = *pcVar13 + (char)((uint)param_1 >> 8);
      pcVar13 = (char *)((int)unaff_EBP->ExceptionInformation +
                        (int)&(p_Var19 + 0x3a6aab0)[-2].lpSecurityDescriptor);
      *pcVar13 = *pcVar13 + (char)param_3;
code_r0x004010c2:
      pcVar13 = (char *)((int)param_1 + 1);
      *(char *)&param_3->nLength = (char)param_3->nLength + (char)param_2;
      *(char *)&p_Var19->nLength = (char)p_Var19->nLength + (char)param_3;
      piVar14 = (int *)CONCAT22((short)((uint)pcVar13 >> 0x10),
                                CONCAT11((char)((uint)pcVar13 >> 8) + (char)p_Var19,(char)pcVar13));
      iVar15 = (int)piVar14 - *piVar14;
      bVar9 = (byte)iVar15;
      bVar26 = 0xb9 < bVar9;
      iVar15 = CONCAT31((int3)((uint)iVar15 >> 8),bVar9 + 0x46);
code_r0x004010ce:
      if (bVar26) {
        uStack_10 = 0x614e646f;
        uVar3 = in(uStack_18);
        *in_stack_ffffffd4 = uVar3;
        bVar26 = (longlong)(int)&param_8 !=
                 (longlong)*(int *)(in_stack_ffffffdc + 0x6c) * 0x64644164;
      }
      else {
        cVar7 = func_0x0c405103(iVar15 + *(int *)(in_GS_OFFSET + iVar15));
        out(*unaff_ESI,(short)extraout_EDX);
        puVar2 = (ushort *)((int)unaff_EBP->ExceptionInformation + 2);
        *puVar2 = *puVar2 + (ushort)(0 < (short)-(*puVar2 & 3)) * -(*puVar2 & 3);
        *(char *)((int)&pCStack_8 + (int)unaff_EBP) =
             *(char *)((int)&pCStack_8 + (int)unaff_EBP) + cVar7;
        bVar26 = CARRY1((byte)unaff_EDI->unused,extraout_CL - 1U);
        *(byte *)&unaff_EDI->unused = (char)unaff_EDI->unused + (extraout_CL - 1U);
        param_2 = extraout_EDX;
code_r0x004010eb:
        uVar18 = in((short)param_2);
        *(undefined1 *)&unaff_EDI->unused = uVar18;
        puVar21 = puStack_4 + (uint)bVar28 * -2 + 1;
        uVar17 = SUB42(param_6,0);
        out(*puStack_4,uVar17);
        piVar10 = param_8;
        if (p_Var19 == (LPSECURITY_ATTRIBUTES)0xffffffff) {
          pCVar22 = puVar21 + (uint)bVar28 * -2 + 1;
          out(*puVar21,uVar17);
          p_Var6 = (LPSECURITY_ATTRIBUTES)((int)&param_7[-1].bInheritHandle + 3);
          param_2 = param_6;
          p_Var19 = param_5;
code_r0x004010f4:
          param_7 = p_Var6;
          uVar17 = SUB42(param_2,0);
          bVar27 = false;
          param_5 = p_Var19;
          if (bVar26) {
            out(*param_10,(short)param_14);
            pDVar1 = &param_11->NumberParameters;
            sVar4 = -((ushort)*pDVar1 & 3);
            *(ushort *)pDVar1 = (short)*pDVar1 + (ushort)(0 < sVar4) * sVar4;
            *(char *)param_16 = (char)*param_16 + (char)((uint)param_16 >> 8);
            param_13[9].nLength = param_13[9].nLength | (int)param_16 - *param_16;
            bVar9 = (byte)param_23;
            *param_24 = *param_24 + bVar9;
            lVar5 = (longlong)*(int *)(param_21 + 0x70) * 0x68637461;
            puVar23 = (undefined4 *)lVar5;
            cVar7 = (char)param_24 + ((int)puVar23 != lVar5);
            pcVar13 = (char *)CONCAT31((int3)((uint)param_24 >> 8),cVar7);
            bVar26 = CARRY1(bRam6874654d,bVar9);
            bRam6874654d = bRam6874654d + bVar9;
            pcVar24 = (char *)(puVar23 + (uint)bVar28 * -2 + 1);
            out(*puVar23,(short)_param_22);
            if (bVar26) {
              puVar2 = (ushort *)(in_GS_OFFSET + param_19 + 0x40 + (int)(param_23 + 1) * 4);
              sVar4 = ((ushort)pcVar24 & 3) - (*puVar2 & 3);
              *puVar2 = *puVar2 + (ushort)(0 < sVar4) * sVar4;
              *param_17 = *param_17 + cVar7;
              puVar21 = &stack0xffffffd4;
              puVar2 = auStack_20 + (int)pcVar13 * 4;
              sVar4 = ((ushort)pcVar24 & 3) - (*puVar2 & 3);
              *puVar2 = *puVar2 + (ushort)(0 < sVar4) * sVar4;
              pcVar13 = pcVar13 + 1;
              cVar7 = (char)pcVar13;
              *pcVar13 = *pcVar13 + cVar7;
              *pcVar13 = *pcVar13 + cVar7;
              *pcVar13 = *pcVar13 + cVar7;
              pcVar25 = param_17 + -1;
            }
            else {
              *pcVar13 = *pcVar13 + cVar7 + bVar26;
              *pcVar13 = *pcVar13 + cVar7;
              *pcVar13 = *pcVar13 + cVar7;
              *pcVar13 = *pcVar13 + cVar7;
              puVar21 = (undefined1 *)CONCAT22(uVar29,in_ES);
              pcVar25 = param_17;
            }
            *pcVar24 = *pcVar24 + (char)pcVar13;
            if (*pcVar24 < '\0') {
              if (*pcVar24 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x00401280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                SetFilePointer(puVar21,(LONG)in_stack_ffffffd4,in_stack_ffffffd8,in_stack_ffffffdc);
                return;
              }
              uVar3 = in((short)_param_22);
              *(undefined4 *)pcVar25 = uVar3;
              *pcVar13 = *pcVar13 + (char)pcVar13;
              return;
            }
                    /* WARNING: Could not recover jumptable at 0x00401290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            GetCommandLineA();
            return;
          }
        }
        else {
          pbVar11 = &stack0x490c0058 +
                    CONCAT13(in_stack_00000003,CONCAT21(in_stack_00000001,in_stack_00000000));
          bVar27 = CARRY1(*pbVar11,(byte)param_5);
          *pbVar11 = *pbVar11 + (byte)param_5;
          pCVar22 = puVar21 + (uint)bVar28 * -2 + 1;
          out(*puVar21,uVar17);
        }
        param_8 = (int *)0x74697265;
        bVar26 = false;
        if (bVar27) {
          iVar15 = *piVar10;
          *(undefined2 *)&param_5->nLength = in_GS;
          piVar10 = (int *)((int)piVar10 + iVar15 + 2);
          pbVar11 = (byte *)(pCVar22 + (int)piVar10 * 2);
          bVar28 = *pbVar11;
          *pbVar11 = *pbVar11 + (byte)param_7;
          param_8 = (int *)0x74697265;
          if (CARRY1(bVar28,(byte)param_7)) {
            param_8 = (int *)0x74697265;
                    /* WARNING: Could not recover jumptable at 0x00401258. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            MessageBoxA(param_9,param_10,(LPCSTR)param_11,(UINT)param_12);
            return;
          }
          puVar21 = (undefined1 *)((int)&param_7[-1].bInheritHandle + 3);
          out(*pCVar22,uVar17);
          *(char *)&param_5[-0x7a78006].bInheritHandle =
               (char)param_5[-0x7a78006].bInheritHandle + (char)puVar21;
          *piVar10 = (int)(puVar21 + *piVar10);
                    /* WARNING: Could not recover jumptable at 0x00401270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          RtlUnwind(param_9,param_10,param_11,param_12);
          return;
        }
      }
      if (!bVar26) {
                    /* WARNING: Could not recover jumptable at 0x00401230. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
        ExitProcess((UINT)param_9);
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00401228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      CreateFileA((LPCSTR)param_9,(DWORD)param_10,(DWORD)param_11,param_12,(DWORD)param_13,
                  (DWORD)param_14,param_15);
      return;
    }
  }
  param_1 = (int *)((int)param_16 + 1);
  cVar7 = (char)param_1;
  *(char *)param_1 = *(char *)param_1 + cVar7;
  *(char *)param_1 = *(char *)param_1 + cVar7;
  *(char *)param_1 = *(char *)param_1 + cVar7;
  goto code_r0x00401095;
}


