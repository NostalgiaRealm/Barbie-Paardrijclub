
/* ==== FUN_00419ac3 @ 00419ac3 ==== 
 * signature: undefined __register FUN_00419ac3(byte * param_1, char * param_2, char * param_3, uint * param_4, undefined4 param_5, undefined2 * param_6, char * param_7, char * param_8, byte * param_9, undefined1 * param_10, undefined1 * param_11, uint * param_12, undefined4 param_13, undefined2 * param_14, char * param_15, char * param_16, byte * param_17)
 * body: 00419ac3-00419ac3
 */

/* WARNING: Instruction at (ram,0x00419bde) overlaps instruction at (ram,0x00419bdc)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x00419bb6) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00419ac3(byte *param_1,char *param_2,char *param_3,uint *param_4,undefined4 param_5,
                 undefined2 *param_6,char *param_7,char *param_8,byte *param_9,undefined1 *param_10,
                 undefined1 *param_11,uint *param_12,undefined4 param_13,undefined2 *param_14,
                 char *param_15,char *param_16,byte *param_17)

{
  code *pcVar1;
  undefined1 **ppuVar2;
  undefined1 **ppuVar3;
  undefined1 **ppuVar4;
  byte bVar5;
  byte bVar6;
  byte bVar11;
  byte bVar12;
  char cVar13;
  char *pcVar7;
  int *piVar8;
  byte *pbVar9;
  byte *pbVar10;
  short sVar15;
  undefined2 uVar16;
  byte bVar17;
  char *pcVar18;
  int extraout_ECX;
  char *extraout_ECX_00;
  byte bVar19;
  char *pcVar20;
  int iVar21;
  char *extraout_EDX;
  int extraout_EDX_00;
  char cVar23;
  undefined2 *unaff_EBX;
  int iVar22;
  int iVar24;
  undefined4 *puVar25;
  undefined1 *puVar26;
  uint *unaff_EBP;
  byte *pbVar27;
  byte *pbVar28;
  byte *unaff_EDI;
  undefined1 **ppuVar29;
  undefined2 in_CS;
  undefined2 in_GS;
  bool in_CF;
  byte in_AF;
  bool bVar30;
  byte in_TF;
  byte in_IF;
  byte bVar31;
  bool bVar32;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  byte *in_stack_00000000;
  undefined3 uVar14;
  
  bVar31 = 0;
  pcVar20 = param_2 + 1;
  pbVar28 = param_1;
  pcVar18 = param_3;
  pbVar10 = unaff_EDI;
  if (!in_CF) {
    *param_1 = *param_1 + (char)param_1;
    while( true ) {
      cVar13 = (char)param_1;
      *param_1 = *param_1 + cVar13;
      *param_1 = *param_1 + cVar13;
      bVar32 = SCARRY1(*param_1,cVar13);
      *param_1 = *param_1 + cVar13;
      pbVar28 = param_9;
      pcVar18 = param_8;
      pbVar9 = in_stack_00000000;
      pbVar10 = (byte *)register0x00000010;
      if (!bVar32) break;
      while( true ) {
        pcVar20 = param_7;
        unaff_EBX = param_6;
        unaff_EBP = param_4;
        if (bVar32) goto code_r0x00419b44;
        pbVar27 = &stack0xfffffffc;
        cVar23 = (char)((uint)param_6 >> 8);
        pbVar28[-0x55] = pbVar28[-0x55] + cVar23;
        cVar13 = (char)pbVar28;
        pbVar28[0x10041ab] = pbVar28[0x10041ab] + cVar13;
        *pbVar28 = *pbVar28 + cVar13;
        *pbVar28 = *pbVar28 + cVar13;
        *pbVar28 = *pbVar28 + cVar13;
        *(int *)pbVar28 = *(int *)pbVar28 + 1;
        *pbVar28 = *pbVar28 + cVar13;
        unaff_EDI = pbVar28 + 0x6f6c6f43;
        if ((byte *)0x909390bc < pbVar28) break;
        *pbVar10 = *pbVar10 + (char)((uint)param_7 >> 8);
        uVar14 = (undefined3)((uint)pbVar10 >> 8);
        pcVar7 = (char *)CONCAT31(uVar14,*pbVar9);
        *pcVar7 = *pcVar7 + cVar23;
        bVar6 = pbVar9[1];
        piVar8 = (int *)CONCAT31(uVar14,bVar6);
        param_3 = pcVar18 + 5;
        *param_3 = *param_3 + bVar6;
        *(byte *)piVar8 = (char)*piVar8 + bVar6;
        *(byte *)piVar8 = (char)*piVar8 + bVar6;
        *(byte *)piVar8 = (char)*piVar8 + bVar6;
        *(char *)piVar8 = (char)*piVar8;
        *(byte *)piVar8 = (char)*piVar8 + bVar6;
        *piVar8 = (int)(*piVar8 + (int)piVar8);
        param_1 = (byte *)((int)piVar8 + 0x6c797453);
        cVar13 = (char)param_1;
        *param_1 = *param_1 + cVar13;
        *param_1 = *param_1 + cVar13;
        *param_1 = *param_1 + cVar13;
        *param_1 = *param_1 + cVar13;
        pbVar10 = unaff_EDI;
        pbVar27 = in_stack_00000000;
        if (-1 < (char)*param_1) goto code_r0x00419b2e;
        if (*param_1 != 0) goto code_r0x00419b3e;
        param_1 = (byte *)CONCAT31((int3)(char)((uint)param_1 >> 8),0x9a);
        param_3 = pcVar18 + 7;
        bVar12 = (byte)param_3;
        param_1[(int)param_6 * 4 + 0x41] = param_1[(int)param_6 * 4 + 0x41] + bVar12;
        *param_7 = *param_7 + -0x66;
        bVar6 = *param_1;
        *param_1 = *param_1 + bVar12;
        bVar32 = SCARRY4((int)unaff_EDI,1);
        unaff_EDI = pbVar28 + 0x6f6c6f44;
        pbVar28 = param_1;
        pcVar18 = param_3;
        pbVar9 = pbVar9 + 2;
        pbVar10 = unaff_EDI;
        if (CARRY1(bVar6,bVar12)) goto code_r0x00419b3b;
      }
      cVar13 = (char)unaff_EDI;
      *unaff_EDI = *unaff_EDI + cVar13;
      *unaff_EDI = *unaff_EDI + cVar13;
      *unaff_EDI = *unaff_EDI + cVar13;
      *unaff_EDI = *unaff_EDI + cVar13;
      *unaff_EDI = *unaff_EDI + cVar13;
      *unaff_EDI = *unaff_EDI + cVar13;
      param_7[(int)param_6 * 4 + 0x100041] = param_7[(int)param_6 * 4 + 0x100041] + cVar23;
      *unaff_EDI = *unaff_EDI + cVar13;
      pbVar28[-0x63e3907c] = pbVar28[-0x63e3907c] - (char)param_6;
      *(char *)((int)(param_6 + 0x20) + (int)param_4) =
           *(char *)((int)(param_6 + 0x20) + (int)param_4) +
           (char)((uint)(pbVar28 + 0x6f6c6f44) >> 8);
      *(char *)((int)(param_6 + -0x2a87ffe0) + (int)param_4) =
           *(char *)((int)(param_6 + -0x2a87ffe0) + (int)param_4) + (char)pcVar18 + '\x03';
      *(char *)(param_4 + (int)(pbVar10 + -0x109cfff0)) =
           (char)param_4[(int)(pbVar10 + -0x109cfff0)] + (char)(pbVar28 + 0x6f6c6f44);
      param_1 = pbVar28 + 0x6f6c6f45;
      *(char *)(param_6 + (int)param_4 * 2) = *(char *)(param_6 + (int)param_4 * 2) + (char)param_7;
      param_3 = pcVar18 + 5;
      bVar6 = *pbVar9;
      *pbVar9 = *pbVar9 + (byte)param_1;
      pcVar20 = param_7 + 1;
      unaff_EDI = pbVar10;
      in_stack_00000000 = &stack0xfffffffc;
      if (!CARRY1(bVar6,(byte)param_1)) goto code_r0x00419b2b;
    }
    goto code_r0x00419b3e;
  }
  goto code_r0x00419b3f;
code_r0x00419b2b:
  pbVar28[0x6f6c6ee0] = pbVar28[0x6f6c6ee0] + cVar23;
code_r0x00419b2e:
  param_3 = pcVar18 + 6;
  cVar13 = (char)param_1;
  *param_1 = *param_1 + cVar13;
  *param_1 = *param_1 + cVar13;
  *param_1 = *param_1 + cVar13;
  *param_1 = *param_1 + cVar13;
  *param_1 = *param_1 + cVar13;
  *param_1 = *param_1 + cVar13;
  unaff_EDI = pbVar10;
code_r0x00419b3b:
  param_1[-0x65] = param_1[-0x65] + (char)((uint)pcVar20 >> 8);
  in_stack_00000000 = pbVar27;
code_r0x00419b3e:
  pcVar18 = param_3 + 1;
  pbVar28 = param_1;
  pbVar10 = unaff_EDI;
code_r0x00419b3f:
  *(char *)((int)pbVar28 * 2) = *(char *)((int)pbVar28 * 2) + (char)((uint)pcVar20 >> 8);
  *pbVar28 = *pbVar28 + (char)pbVar28;
code_r0x00419b44:
  *pbVar10 = (byte)pbVar28;
  pbVar9 = pbVar28 + 1;
  pbVar28[0x6400402d] = pbVar28[0x6400402d] + (char)((uint)pcVar20 >> 8);
  iVar21 = *(int *)pbVar9;
  *unaff_EBX = in_GS;
  pcVar20 = (char *)((int)unaff_EBP * 4 + -0x427bffbf);
  *pcVar20 = *pcVar20 + (char)pcVar18;
  *(char *)(unaff_EBP + (int)(pbVar10 + 1 + -0x10d7fff0)) =
       (char)unaff_EBP[(int)(pbVar10 + 1 + -0x10d7fff0)] + (char)pcVar18;
  pbVar9[-0x7bffbe47 - iVar21] = pbVar9[-0x7bffbe47 - iVar21] + (char)unaff_EBX;
  pbVar9 = pbVar9 + (0x70041b8 - iVar21);
  bVar6 = (byte)((uint)pcVar18 >> 8);
  bVar32 = CARRY1(*pbVar9,bVar6);
  *pbVar9 = *pbVar9 + bVar6;
  pbVar28 = in_stack_00000000 + 1;
  out(*in_stack_00000000,(short)param_7);
  ppuVar29 = (undefined1 **)register0x00000010;
  if (bVar32 || unaff_EBX == (undefined2 *)0xffffffff) goto code_r0x00419bde;
  ppuVar2 = &param_10;
  ppuVar3 = (undefined1 **)register0x00000010;
  ppuVar4 = (undefined1 **)param_10;
  if (bVar32) {
    ppuVar29 = &param_11;
    param_10 = (undefined1 *)&param_11;
    bVar30 = param_6 != (undefined2 *)0xffffffff;
    puVar25 = (undefined4 *)&stack0x0000003c;
    pbVar28 = param_11 + 1;
    out(*param_11,(short)param_15);
    pbVar10 = param_17;
    param_9 = param_17;
    pcVar18 = param_16;
    param_8 = param_16;
    param_7 = param_15;
    param_6 = param_14;
    ppuVar2 = (undefined1 **)&stack0x0000003c;
    param_4 = param_12;
    ppuVar3 = &param_11;
    ppuVar4 = &param_11;
    if (!bVar32 && bVar30) goto code_r0x00419b80;
code_r0x00419be1:
    while( true ) {
      *(byte **)((int)puVar25 + -4) = pbVar10;
      sVar15 = (short)((uint)pbVar10 >> 0x10);
      cVar13 = (char)pbVar10;
      param_9 = (byte *)CONCAT22(sVar15,CONCAT11(0x41,cVar13));
      *pcVar18 = *pcVar18 + cVar13;
      *param_9 = *param_9 + cVar13;
      *param_9 = *param_9 + cVar13;
      *param_9 = *param_9 + cVar13;
      *param_9 = *param_9;
      pbVar9 = param_9 + 0x46040002;
      *pbVar9 = *pbVar9 + cVar13;
      pbVar27 = pbVar28 + (uint)bVar31 * -8 + 4;
      out(*(undefined4 *)pbVar28,(short)param_7);
      pbVar28 = pbVar27 + (uint)bVar31 * -2 + 1;
      out(*pbVar27,(short)param_7);
      if (*pbVar9 != 0) break;
code_r0x00419bde:
      *param_9 = *param_9 + (char)param_9;
      puVar25 = &uRam0c004194;
      uRam0c004194 = 0x419be3;
      pbVar10 = (byte *)(**(code **)(param_9 + -0x4c))();
      pcVar18 = (char *)(extraout_ECX + 1);
      param_7 = extraout_EDX;
    }
    *param_9 = *param_9 + (char)((int)pbVar10 >> 0x1f);
    *param_9 = *param_9 + cVar13;
    *(undefined2 *)((int)puVar25 + -8) = in_CS;
    puVar26 = (undefined1 *)((int)puVar25 + -0xc);
    *(undefined4 *)((int)puVar25 + -0xc) = 0x419c03;
    pbVar10 = (byte *)(*(code *)((int)puVar25 + (int)pbVar28 * 4 + 0x3d))
                                (param_9,(int)sVar15 >> 0xf,pcVar18 + 1);
    cVar13 = (char)pbVar10;
    *extraout_ECX_00 = *extraout_ECX_00 + cVar13;
    *pbVar10 = *pbVar10 + cVar13;
    *pbVar10 = *pbVar10 + cVar13;
    *pbVar10 = *pbVar10 + cVar13;
    *pbVar10 = *pbVar10;
    pbVar10[0x50030003] = pbVar10[0x50030003] + cVar13;
    pbVar9 = pbVar28 + (uint)bVar31 * -2 + 1;
    out(*pbVar28,(short)extraout_EDX_00);
    *pbVar10 = *pbVar10 + cVar13;
    *pbVar10 = *pbVar10 + cVar13;
    *pbVar10 = *pbVar10 + cVar13;
    pcVar18 = extraout_ECX_00;
    iVar21 = extraout_EDX_00;
  }
  else {
code_r0x00419b80:
    param_10 = (undefined1 *)ppuVar4;
    ppuVar29 = ppuVar3;
    puVar25 = ppuVar2;
    if (!bVar32) {
      pbVar10 = (byte *)(int)(short)param_9;
      pcVar18 = param_8 + 1;
      *(char *)((int)pbVar10 * 2) = *(char *)((int)pbVar10 * 2) + (char)pcVar18;
      param_6 = (undefined2 *)
                CONCAT22((short)((uint)param_6 >> 0x10),
                         CONCAT11((char)((uint)param_6 >> 8) * '\x02',(char)param_6));
      goto code_r0x00419be1;
    }
    param_7[(int)param_4 * 4 + 0x40] = param_7[(int)param_4 * 4 + 0x40] + (char)((uint)param_7 >> 8)
    ;
    *(char *)((int)param_9 * 2) = *(char *)((int)param_9 * 2) + (byte)param_9;
    *(byte *)((int)ppuVar29 + 0x72) = *(byte *)((int)ppuVar29 + 0x72) | (byte)param_9;
    ppuVar29 = (undefined1 **)*puVar25;
    pbVar9 = (byte *)puVar25[1];
    param_4 = (uint *)puVar25[2];
    iVar22 = puVar25[4];
    iVar21 = puVar25[5];
    pbVar10 = (byte *)puVar25[7];
    iVar24 = *(int *)(iVar22 + 0x73) * -0x653bfffc;
    pcVar18 = (char *)(puVar25[6] + 1);
    *(char *)((int)pbVar10 * 2) = *(char *)((int)pbVar10 * 2) + (char)iVar21;
    param_6 = (undefined2 *)
              CONCAT22((short)((uint)iVar22 >> 0x10),
                       CONCAT11((char)((uint)iVar22 >> 8) * '\x02',(char)iVar22));
    puVar26 = (undefined1 *)(iVar24 + -4);
    *(undefined4 *)(iVar24 + -4) = 0x10041b4;
    bVar12 = (byte)pbVar10;
    *pbVar10 = *pbVar10 + bVar12;
    *pbVar10 = *pbVar10 + bVar12;
    *pbVar10 = *pbVar10 + bVar12;
    *pbVar10 = *pbVar10;
    pbVar28 = pbVar10 + 0x42050000;
    bVar6 = *pbVar28;
    *pbVar28 = *pbVar28 + bVar12;
    if (CARRY1(bVar6,bVar12)) goto code_r0x00419c29;
  }
  bVar6 = *pbVar10;
  bVar5 = (byte)pbVar10;
  bVar12 = *pbVar10;
  *pbVar10 = *pbVar10 + bVar5;
  bVar11 = *pbVar10;
  bVar17 = *pbVar10;
  bVar19 = *pbVar10;
  *(byte *)ppuVar29 = *pbVar9;
  *(uint *)(puVar26 + -4) =
       (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar12,bVar5) * 0x800 | (uint)(bVar31 & 1) * 0x400
       | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((char)bVar11 < '\0') * 0x80
       | (uint)(bVar17 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(bVar19) & 1U) == 0) * 4 | (uint)CARRY1(bVar6,bVar5) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  pcVar18 = pcVar18 + 1;
  *pbVar10 = *pbVar10 + bVar5;
  *pbVar10 = *pbVar10 + bVar5;
  *pbVar10 = *pbVar10 + bVar5;
code_r0x00419c29:
  cVar13 = (char)pbVar10;
  *pbVar10 = *pbVar10 + cVar13;
  *pbVar10 = *pbVar10 + cVar13;
  *pbVar10 = *pbVar10 + cVar13;
  bVar5 = (byte)param_6;
  pbVar10[0x1000419c] = pbVar10[0x1000419c] + bVar5;
  *pbVar10 = *pbVar10 + cVar13;
  pcVar20 = (char *)(iVar21 + 0x40 + (int)param_4 * 4);
  *pcVar20 = *pcVar20 + bVar5;
  pbVar10[0x6400402c] = pbVar10[0x6400402c] + (char)((uint)iVar21 >> 8);
  iVar22 = *(int *)pbVar10;
  *param_6 = in_GS;
  bVar19 = (byte)iVar21;
  piVar8 = (int *)CONCAT31((int3)((uint)(pbVar10 + (1 - iVar22)) >> 8),
                           (char)(pbVar10 + (1 - iVar22)) + bVar19);
  iVar22 = (int)piVar8 - *piVar8;
  bVar12 = (byte)((uint)iVar22 >> 8);
  *(char *)(iVar22 + 0x140040bc) = *(char *)(iVar22 + 0x140040bc) + bVar12;
  bVar6 = (byte)iVar22;
  uVar16 = (undefined2)((uint)iVar22 >> 0x10);
  bVar11 = bVar12 + bVar6;
  *param_4 = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar12,bVar6) * 0x800 |
             (uint)(bVar31 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
             (uint)((char)bVar11 < '\0') * 0x80 | (uint)(bVar11 == 0) * 0x40 |
             (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(bVar11) & 1U) == 0) * 4 |
             (uint)CARRY1(bVar12,bVar6) | (uint)(in_ID & 1) * 0x200000 |
             (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
             (uint)(in_AC & 1) * 0x40000;
  pcVar20 = (char *)(CONCAT22(uVar16,CONCAT11(bVar11,bVar6)) + -0x36);
  *pcVar20 = *pcVar20 + bVar11;
  bVar17 = (char)pcVar18 + 4;
  bVar12 = bVar11 + bVar17;
  param_4[-1] = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar11,bVar17) * 0x800 |
                (uint)(bVar31 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)((char)bVar12 < '\0') * 0x80 | (uint)(bVar12 == 0) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(bVar12) & 1U) == 0) * 4 |
                (uint)CARRY1(bVar11,bVar17) | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
  bVar11 = bVar12 + bVar19;
  param_4[-2] = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar12,bVar19) * 0x800 |
                (uint)(bVar31 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)((char)bVar11 < '\0') * 0x80 | (uint)(bVar11 == 0) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(bVar11) & 1U) == 0) * 4 |
                (uint)CARRY1(bVar12,bVar19) | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
  cVar13 = bVar11 + bVar5;
  pcVar20 = (char *)CONCAT22(uVar16,CONCAT11(cVar13,bVar6));
  param_4[-3] = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar11,bVar5) * 0x800 |
                (uint)(bVar31 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)(cVar13 < '\0') * 0x80 | (uint)(cVar13 == '\0') * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(cVar13) & 1U) == 0) * 4 |
                (uint)CARRY1(bVar11,bVar5) | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
  *pcVar20 = *pcVar20 + cVar13;
  pcVar1 = (code *)swi(3);
  (*pcVar1)(pcVar20,iVar21,pcVar18 + 7);
  return;
}


