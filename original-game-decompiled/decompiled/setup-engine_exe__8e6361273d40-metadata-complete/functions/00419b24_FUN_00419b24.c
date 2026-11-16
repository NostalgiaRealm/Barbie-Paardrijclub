
/* ==== FUN_00419b24 @ 00419b24 ==== 
 * signature: undefined __register FUN_00419b24(byte * param_1, char * param_2, char * param_3, byte * param_4, int param_5, undefined4 param_6, undefined2 * param_7, char * param_8, char * param_9, byte * param_10)
 * body: 00419b24-00419b27
 */

/* WARNING: Instruction at (ram,0x00419bde) overlaps instruction at (ram,0x00419bdc)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x00419ac4) */
/* WARNING: Removing unreachable block (ram,0x00419aca) */
/* WARNING: Removing unreachable block (ram,0x00419acc) */
/* WARNING: Removing unreachable block (ram,0x00419b34) */
/* WARNING: Removing unreachable block (ram,0x00419bb6) */

void FUN_00419b24(byte *param_1,char *param_2,char *param_3,byte *param_4,int param_5,
                 undefined4 param_6,undefined2 *param_7,char *param_8,char *param_9,byte *param_10)

{
  char *pcVar1;
  code *pcVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  byte bVar10;
  byte bVar11;
  char cVar12;
  undefined3 uVar13;
  int *piVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  short sVar14;
  undefined2 uVar15;
  byte bVar16;
  char *pcVar17;
  char *pcVar18;
  int extraout_ECX;
  char *extraout_ECX_00;
  byte bVar19;
  int iVar20;
  int extraout_EDX;
  int extraout_EDX_00;
  char cVar23;
  undefined2 *unaff_EBX;
  undefined2 *puVar21;
  int iVar22;
  int iVar24;
  undefined4 *puVar25;
  undefined1 *puVar26;
  int unaff_EBP;
  uint *puVar27;
  byte *unaff_ESI;
  undefined1 *puVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  byte *pbVar31;
  byte *unaff_EDI;
  undefined1 *puVar32;
  undefined2 in_CS;
  undefined2 in_GS;
  bool bVar33;
  byte in_AF;
  bool bVar34;
  byte in_TF;
  byte in_IF;
  byte bVar35;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 *in_stack_00000000;
  
  bVar35 = 0;
  while( true ) {
    cVar12 = (char)param_1;
    *param_1 = *param_1 + cVar12;
    *param_1 = *param_1 + cVar12;
    *param_1 = *param_1 + cVar12;
    *param_1 = *param_1 + cVar12;
    pbVar31 = unaff_EDI;
    if (-1 < (char)*param_1) break;
    if (*param_1 != 0) goto code_r0x00419b3e;
    param_1 = (byte *)(int)(short)param_1;
    param_3 = param_3 + 1;
    *param_2 = *param_2 + cVar12;
    bVar5 = *param_1;
    *param_1 = *param_1 + (byte)param_3;
    bVar33 = SCARRY4((int)unaff_EDI,1);
    pbVar31 = unaff_EDI + 1;
    pbVar9 = param_1;
    pcVar17 = param_3;
    pcVar8 = param_2;
    puVar21 = unaff_EBX;
    iVar20 = unaff_EBP;
    pbVar7 = unaff_ESI;
    pbVar3 = pbVar31;
    if (CARRY1(bVar5,(byte)param_3)) goto code_r0x00419b3b;
    while( true ) {
      pbVar31 = pbVar3;
      unaff_EBP = iVar20;
      unaff_EBX = puVar21;
      if (bVar33) goto code_r0x00419b44;
      cVar23 = (char)((uint)unaff_EBX >> 8);
      pbVar9[-0x55] = pbVar9[-0x55] + cVar23;
      cVar12 = (char)pbVar9;
      pbVar9[0x10041ab] = pbVar9[0x10041ab] + cVar12;
      *pbVar9 = *pbVar9 + cVar12;
      *pbVar9 = *pbVar9 + cVar12;
      *pbVar9 = *pbVar9 + cVar12;
      *(int *)pbVar9 = *(int *)pbVar9 + 1;
      *pbVar9 = *pbVar9 + cVar12;
      unaff_EDI = pbVar9 + 0x6f6c6f43;
      if (pbVar9 < (byte *)0x909390bd) break;
      cVar12 = (char)unaff_EDI;
      *unaff_EDI = *unaff_EDI + cVar12;
      *unaff_EDI = *unaff_EDI + cVar12;
      *unaff_EDI = *unaff_EDI + cVar12;
      *unaff_EDI = *unaff_EDI + cVar12;
      *unaff_EDI = *unaff_EDI + cVar12;
      *unaff_EDI = *unaff_EDI + cVar12;
      pcVar8[(int)unaff_EBX * 4 + 0x100041] = pcVar8[(int)unaff_EBX * 4 + 0x100041] + cVar23;
      *unaff_EDI = *unaff_EDI + cVar12;
      pbVar9[-0x63e3907c] = pbVar9[-0x63e3907c] - (char)unaff_EBX;
      pcVar18 = (char *)((int)unaff_EBX + unaff_EBP + 0x40);
      *pcVar18 = *pcVar18 + (char)((uint)(pbVar9 + 0x6f6c6f44) >> 8);
      pcVar18 = (char *)((int)unaff_EBX + unaff_EBP + -0x550fffc0);
      *pcVar18 = *pcVar18 + (char)pcVar17 + '\x03';
      pcVar18 = (char *)(unaff_EBP + -0x4273ffc0 + (int)pbVar31 * 4);
      *pcVar18 = *pcVar18 + (char)(pbVar9 + 0x6f6c6f44);
      param_1 = pbVar9 + 0x6f6c6f45;
      *(char *)(unaff_EBX + unaff_EBP * 2) = *(char *)(unaff_EBX + unaff_EBP * 2) + (char)pcVar8;
      param_3 = pcVar17 + 5;
      bVar5 = *pbVar7;
      bVar11 = (byte)param_1;
      *pbVar7 = *pbVar7 + bVar11;
      param_2 = pcVar8 + 1;
      in_stack_00000000 = (undefined4 *)register0x00000010;
      if (!CARRY1(bVar5,bVar11)) {
        pbVar9[0x6f6c6ee0] = pbVar9[0x6f6c6ee0] + cVar23;
        goto code_r0x00419b2e;
      }
      *param_1 = *param_1 + bVar11;
      *param_1 = *param_1 + bVar11;
      bVar33 = SCARRY1(*param_1,bVar11);
      *param_1 = *param_1 + bVar11;
      pbVar9 = param_10;
      pcVar17 = param_9;
      pcVar8 = param_8;
      puVar21 = param_7;
      iVar20 = param_5;
      pbVar7 = param_4;
      pbVar3 = (byte *)register0x00000010;
      if (!bVar33) goto code_r0x00419b3e;
    }
    *pbVar31 = *pbVar31 + (char)((uint)pcVar8 >> 8);
    uVar13 = (undefined3)((uint)pbVar31 >> 8);
    pcVar18 = (char *)CONCAT31(uVar13,*pbVar7);
    *pcVar18 = *pcVar18 + cVar23;
    unaff_ESI = pbVar7 + 2;
    bVar5 = pbVar7[1];
    piVar6 = (int *)CONCAT31(uVar13,bVar5);
    param_3 = pcVar17 + 5;
    *param_3 = *param_3 + bVar5;
    *(byte *)piVar6 = (char)*piVar6 + bVar5;
    *(byte *)piVar6 = (char)*piVar6 + bVar5;
    *(byte *)piVar6 = (char)*piVar6 + bVar5;
    *(char *)piVar6 = (char)*piVar6;
    *(byte *)piVar6 = (char)*piVar6 + bVar5;
    *piVar6 = (int)(*piVar6 + (int)piVar6);
    param_1 = (byte *)((int)piVar6 + 0x6c797453);
    param_2 = pcVar8;
  }
code_r0x00419b2e:
  param_3 = param_3 + 1;
  cVar12 = (char)param_1;
  *param_1 = *param_1 + cVar12;
  *param_1 = *param_1 + cVar12;
  *param_1 = *param_1 + cVar12;
  *param_1 = *param_1 + cVar12;
  *param_1 = *param_1 + cVar12;
  *param_1 = *param_1 + cVar12;
code_r0x00419b3b:
  param_1[-0x65] = param_1[-0x65] + (char)((uint)param_2 >> 8);
code_r0x00419b3e:
  pcVar17 = param_3 + 1;
  *(char *)((int)param_1 * 2) = *(char *)((int)param_1 * 2) + (char)((uint)param_2 >> 8);
  *param_1 = *param_1 + (char)param_1;
  pbVar9 = param_1;
  pcVar8 = param_2;
code_r0x00419b44:
  *pbVar31 = (byte)pbVar9;
  pbVar7 = pbVar9 + 1;
  pbVar9[0x6400402d] = pbVar9[0x6400402d] + (char)((uint)pcVar8 >> 8);
  iVar20 = *(int *)pbVar7;
  *unaff_EBX = in_GS;
  pcVar8 = (char *)(unaff_EBP * 4 + -0x427bffbf);
  *pcVar8 = *pcVar8 + (char)pcVar17;
  pcVar8 = (char *)(unaff_EBP + -0x435fffc0 + (int)(pbVar31 + 1) * 4);
  *pcVar8 = *pcVar8 + (char)pcVar17;
  pbVar7[-0x7bffbe47 - iVar20] = pbVar7[-0x7bffbe47 - iVar20] + (char)unaff_EBX;
  pbVar7 = pbVar7 + (0x70041b8 - iVar20);
  bVar5 = (byte)((uint)pcVar17 >> 8);
  bVar33 = CARRY1(*pbVar7,bVar5);
  *pbVar7 = *pbVar7 + bVar5;
  in_stack_00000000[-1] = in_stack_00000000;
  puVar32 = (undefined1 *)in_stack_00000000[-1];
  puVar27 = (uint *)in_stack_00000000[1];
  puVar21 = (undefined2 *)in_stack_00000000[3];
  iVar20 = in_stack_00000000[4];
  pcVar18 = (char *)in_stack_00000000[5];
  pcVar8 = (char *)in_stack_00000000[6];
  puVar30 = (undefined4 *)((undefined1 *)*in_stack_00000000 + 1);
  out(*(undefined1 *)*in_stack_00000000,(short)iVar20);
  pcVar17 = pcVar8;
  if (bVar33 || unaff_EBX == (undefined2 *)0xffffffff) goto code_r0x00419bde;
  puVar29 = in_stack_00000000 + 7;
  if (bVar33) {
    in_stack_00000000[7] = in_stack_00000000 + 8;
    bVar34 = puVar21 != (undefined2 *)0xffffffff;
    puVar32 = (undefined1 *)in_stack_00000000[7];
    puVar27 = (uint *)in_stack_00000000[9];
    puVar21 = (undefined2 *)in_stack_00000000[0xb];
    iVar20 = in_stack_00000000[0xc];
    pcVar18 = (char *)in_stack_00000000[0xd];
    pcVar8 = (char *)in_stack_00000000[0xe];
    puVar25 = in_stack_00000000 + 0xf;
    puVar30 = (undefined4 *)((undefined1 *)in_stack_00000000[8] + 1);
    out(*(undefined1 *)in_stack_00000000[8],(short)iVar20);
    puVar29 = in_stack_00000000 + 0xf;
    if (!bVar33 && bVar34) goto code_r0x00419b80;
code_r0x00419be1:
    while( true ) {
      *(char **)((int)puVar25 + -4) = pcVar8;
      sVar14 = (short)((uint)pcVar8 >> 0x10);
      cVar12 = (char)pcVar8;
      pcVar17 = (char *)CONCAT22(sVar14,CONCAT11(0x41,cVar12));
      *pcVar18 = *pcVar18 + cVar12;
      *pcVar17 = *pcVar17 + cVar12;
      *pcVar17 = *pcVar17 + cVar12;
      *pcVar17 = *pcVar17 + cVar12;
      *pcVar17 = *pcVar17;
      pcVar1 = pcVar17 + 0x46040002;
      *pcVar1 = *pcVar1 + cVar12;
      puVar29 = puVar30 + (uint)bVar35 * -2 + 1;
      out(*puVar30,(short)iVar20);
      puVar30 = (undefined4 *)((int)puVar29 + (uint)bVar35 * -2 + 1);
      out(*(undefined1 *)puVar29,(short)iVar20);
      if (*pcVar1 != '\0') break;
code_r0x00419bde:
      *pcVar17 = *pcVar17 + (char)pcVar17;
      puVar25 = (undefined4 *)0xc004194;
      uRam0c004194 = 0x419be3;
      pcVar8 = (char *)(**(code **)(pcVar17 + -0x4c))();
      pcVar18 = (char *)(extraout_ECX + 1);
      iVar20 = extraout_EDX;
    }
    *pcVar17 = *pcVar17 + (char)((int)pcVar8 >> 0x1f);
    *pcVar17 = *pcVar17 + cVar12;
    *(undefined2 *)((int)puVar25 + -8) = in_CS;
    puVar26 = (undefined1 *)((int)puVar25 + -0xc);
    *(undefined4 *)((int)puVar25 + -0xc) = 0x419c03;
    pbVar9 = (byte *)(*(code *)((int)puVar25 + (int)puVar30 * 4 + 0x3d))
                               (pcVar17,(int)sVar14 >> 0xf,pcVar18 + 1);
    cVar12 = (char)pbVar9;
    *extraout_ECX_00 = *extraout_ECX_00 + cVar12;
    *pbVar9 = *pbVar9 + cVar12;
    *pbVar9 = *pbVar9 + cVar12;
    *pbVar9 = *pbVar9 + cVar12;
    *pbVar9 = *pbVar9;
    pbVar9[0x50030003] = pbVar9[0x50030003] + cVar12;
    puVar28 = (undefined1 *)((int)puVar30 + (uint)bVar35 * -2 + 1);
    out(*(undefined1 *)puVar30,(short)extraout_EDX_00);
    *pbVar9 = *pbVar9 + cVar12;
    *pbVar9 = *pbVar9 + cVar12;
    *pbVar9 = *pbVar9 + cVar12;
    pcVar17 = extraout_ECX_00;
    iVar20 = extraout_EDX_00;
  }
  else {
code_r0x00419b80:
    puVar25 = puVar29;
    if (!bVar33) {
      pcVar8 = (char *)(int)(short)pcVar8;
      pcVar18 = pcVar18 + 1;
      *(char *)((int)pcVar8 * 2) = *(char *)((int)pcVar8 * 2) + (char)pcVar18;
      puVar21 = (undefined2 *)
                CONCAT22((short)((uint)puVar21 >> 0x10),
                         CONCAT11((char)((uint)puVar21 >> 8) * '\x02',(char)puVar21));
      goto code_r0x00419be1;
    }
    pcVar17 = (char *)(iVar20 + 0x40 + (int)puVar27 * 4);
    *pcVar17 = *pcVar17 + (char)((uint)iVar20 >> 8);
    *(char *)((int)pcVar8 * 2) = *(char *)((int)pcVar8 * 2) + (byte)pcVar8;
    puVar32[0x72] = puVar32[0x72] | (byte)pcVar8;
    puVar32 = (undefined1 *)*puVar25;
    puVar28 = (undefined1 *)puVar25[1];
    puVar27 = (uint *)puVar25[2];
    iVar22 = puVar25[4];
    iVar20 = puVar25[5];
    pbVar9 = (byte *)puVar25[7];
    iVar24 = *(int *)(iVar22 + 0x73) * -0x653bfffc;
    pcVar17 = (char *)(puVar25[6] + 1);
    *(char *)((int)pbVar9 * 2) = *(char *)((int)pbVar9 * 2) + (char)iVar20;
    puVar21 = (undefined2 *)
              CONCAT22((short)((uint)iVar22 >> 0x10),
                       CONCAT11((char)((uint)iVar22 >> 8) * '\x02',(char)iVar22));
    puVar26 = (undefined1 *)(iVar24 + -4);
    *(undefined4 *)(iVar24 + -4) = 0x10041b4;
    bVar11 = (byte)pbVar9;
    *pbVar9 = *pbVar9 + bVar11;
    *pbVar9 = *pbVar9 + bVar11;
    *pbVar9 = *pbVar9 + bVar11;
    *pbVar9 = *pbVar9;
    pbVar31 = pbVar9 + 0x42050000;
    bVar5 = *pbVar31;
    *pbVar31 = *pbVar31 + bVar11;
    if (CARRY1(bVar5,bVar11)) goto code_r0x00419c29;
  }
  bVar5 = *pbVar9;
  bVar4 = (byte)pbVar9;
  bVar11 = *pbVar9;
  *pbVar9 = *pbVar9 + bVar4;
  bVar10 = *pbVar9;
  bVar16 = *pbVar9;
  bVar19 = *pbVar9;
  *puVar32 = *puVar28;
  *(uint *)(puVar26 + -4) =
       (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar11,bVar4) * 0x800 | (uint)(bVar35 & 1) * 0x400
       | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((char)bVar10 < '\0') * 0x80
       | (uint)(bVar16 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(bVar19) & 1U) == 0) * 4 | (uint)CARRY1(bVar5,bVar4) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  pcVar17 = pcVar17 + 1;
  *pbVar9 = *pbVar9 + bVar4;
  *pbVar9 = *pbVar9 + bVar4;
  *pbVar9 = *pbVar9 + bVar4;
code_r0x00419c29:
  cVar12 = (char)pbVar9;
  *pbVar9 = *pbVar9 + cVar12;
  *pbVar9 = *pbVar9 + cVar12;
  *pbVar9 = *pbVar9 + cVar12;
  bVar4 = (byte)puVar21;
  pbVar9[0x1000419c] = pbVar9[0x1000419c] + bVar4;
  *pbVar9 = *pbVar9 + cVar12;
  pcVar8 = (char *)(iVar20 + 0x40 + (int)puVar27 * 4);
  *pcVar8 = *pcVar8 + bVar4;
  pbVar9[0x6400402c] = pbVar9[0x6400402c] + (char)((uint)iVar20 >> 8);
  iVar22 = *(int *)pbVar9;
  *puVar21 = in_GS;
  bVar19 = (byte)iVar20;
  piVar6 = (int *)CONCAT31((int3)((uint)(pbVar9 + (1 - iVar22)) >> 8),
                           (char)(pbVar9 + (1 - iVar22)) + bVar19);
  iVar22 = (int)piVar6 - *piVar6;
  bVar11 = (byte)((uint)iVar22 >> 8);
  *(char *)(iVar22 + 0x140040bc) = *(char *)(iVar22 + 0x140040bc) + bVar11;
  bVar5 = (byte)iVar22;
  uVar15 = (undefined2)((uint)iVar22 >> 0x10);
  bVar10 = bVar11 + bVar5;
  *puVar27 = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar11,bVar5) * 0x800 |
             (uint)(bVar35 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
             (uint)((char)bVar10 < '\0') * 0x80 | (uint)(bVar10 == 0) * 0x40 |
             (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(bVar10) & 1U) == 0) * 4 |
             (uint)CARRY1(bVar11,bVar5) | (uint)(in_ID & 1) * 0x200000 |
             (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
             (uint)(in_AC & 1) * 0x40000;
  pcVar8 = (char *)(CONCAT22(uVar15,CONCAT11(bVar10,bVar5)) + -0x36);
  *pcVar8 = *pcVar8 + bVar10;
  bVar16 = (char)pcVar17 + 4;
  bVar11 = bVar10 + bVar16;
  puVar27[-1] = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar10,bVar16) * 0x800 |
                (uint)(bVar35 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)((char)bVar11 < '\0') * 0x80 | (uint)(bVar11 == 0) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(bVar11) & 1U) == 0) * 4 |
                (uint)CARRY1(bVar10,bVar16) | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
  bVar10 = bVar11 + bVar19;
  puVar27[-2] = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar11,bVar19) * 0x800 |
                (uint)(bVar35 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)((char)bVar10 < '\0') * 0x80 | (uint)(bVar10 == 0) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(bVar10) & 1U) == 0) * 4 |
                (uint)CARRY1(bVar11,bVar19) | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
  cVar12 = bVar10 + bVar4;
  pcVar8 = (char *)CONCAT22(uVar15,CONCAT11(cVar12,bVar5));
  puVar27[-3] = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar10,bVar4) * 0x800 |
                (uint)(bVar35 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)(cVar12 < '\0') * 0x80 | (uint)(cVar12 == '\0') * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(cVar12) & 1U) == 0) * 4 |
                (uint)CARRY1(bVar10,bVar4) | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
  *pcVar8 = *pcVar8 + cVar12;
  pcVar2 = (code *)swi(3);
  (*pcVar2)(pcVar8,iVar20,pcVar17 + 7);
  return;
}


