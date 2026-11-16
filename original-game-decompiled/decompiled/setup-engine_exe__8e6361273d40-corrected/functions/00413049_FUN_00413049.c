
/* ==== FUN_00413049 @ 00413049 ==== 
 * signature: undefined __register FUN_00413049(char param_1, undefined2 param_2, int param_3)
 * body: 00413049-0041304b
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0041338d) overlaps instruction at (ram,0x0041338b)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00413282) */
/* WARNING: Removing unreachable block (ram,0x00413163) */
/* WARNING: Removing unreachable block (ram,0x004131d3) */
/* WARNING: Removing unreachable block (ram,0x004131d6) */
/* WARNING: Removing unreachable block (ram,0x0041323b) */
/* WARNING: Removing unreachable block (ram,0x0041334e) */
/* WARNING: Removing unreachable block (ram,0x004130bc) */
/* WARNING: Removing unreachable block (ram,0x004130cc) */
/* WARNING: Removing unreachable block (ram,0x00413106) */
/* WARNING: Removing unreachable block (ram,0x00413180) */
/* WARNING: Removing unreachable block (ram,0x0041310d) */
/* WARNING: Removing unreachable block (ram,0x004130eb) */
/* WARNING: Removing unreachable block (ram,0x004130ff) */
/* WARNING: Removing unreachable block (ram,0x00413225) */
/* WARNING: Removing unreachable block (ram,0x00413305) */
/* WARNING: Removing unreachable block (ram,0x004130ce) */
/* WARNING: Removing unreachable block (ram,0x00413245) */
/* WARNING: Removing unreachable block (ram,0x004132c7) */
/* WARNING: Removing unreachable block (ram,0x00413267) */

void FUN_00413049(char param_1,undefined2 param_2,int param_3)

{
  ushort *puVar1;
  undefined1 uVar2;
  longlong lVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  uint *puVar16;
  byte *pbVar17;
  short sVar18;
  char cVar20;
  uint *puVar19;
  char cVar23;
  uint *puVar21;
  int iVar22;
  ushort uVar24;
  int *piVar25;
  int iVar26;
  int *piVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  undefined4 *puVar32;
  undefined4 *puVar33;
  undefined4 *puVar34;
  undefined2 *puVar36;
  undefined4 *puVar38;
  undefined2 *puVar39;
  int *piVar40;
  undefined2 *puVar41;
  undefined1 *puVar42;
  undefined4 *puVar43;
  undefined4 *unaff_ESI;
  int iVar45;
  undefined4 *puVar46;
  byte *pbVar47;
  uint *puVar48;
  uint *puVar49;
  uint *puVar50;
  undefined1 *unaff_EDI;
  undefined1 *puVar51;
  undefined4 *puVar52;
  undefined2 in_ES;
  undefined2 in_SS;
  int in_GS_OFFSET;
  bool bVar53;
  bool bVar54;
  char cVar14;
  undefined2 uVar15;
  undefined1 *puVar31;
  undefined4 *puVar35;
  undefined2 *puVar37;
  undefined4 *puVar44;
  
  bVar4 = param_1 + (char)*unaff_ESI;
  uVar2 = in(param_2);
  *unaff_EDI = uVar2;
  piVar40 = *(int **)(unaff_EDI + 0x6f);
  cRam4c000000 = cRam4c000000 + bVar4;
  *(byte *)(param_3 + 1) = *(byte *)(param_3 + 1) ^ bVar4;
  *(undefined2 *)(piVar40 + -1) = in_ES;
  iVar45 = *piVar40;
  iVar6 = piVar40[6];
  piVar25 = piVar40 + 7;
  uVar15 = (undefined2)piVar40[4];
  uVar2 = in(uVar15);
  *(undefined1 *)piVar40[-1] = uVar2;
  out(*(undefined4 *)(iVar45 + -1),uVar15);
  out(*(undefined1 *)(iVar45 + 3),uVar15);
  if (SCARRY4(iVar6,0x6f546c61)) {
code_r0x00413077:
    *(undefined2 *)((int)piVar25 + -4) = in_ES;
    iVar6 = *(int *)((int)piVar25 + 0x14);
    uVar8 = *(undefined4 *)((int)piVar25 + 0x18);
    uVar2 = in((short)*(undefined4 *)((int)piVar25 + 0x10));
    **(undefined1 **)((int)piVar25 + -4) = uVar2;
    if (piVar25 == (int *)0xffffffe5) {
      *(byte *)(iVar6 + 0x6c) = *(byte *)(iVar6 + 0x6c) | (byte)((uint)uVar8 >> 8);
    }
    puVar51 = *(undefined1 **)((int)piVar25 + 0x1b);
    pbVar47 = *(byte **)((int)piVar25 + 0x1f);
    iVar6 = *(int *)((int)piVar25 + 0x23);
    iVar22 = *(int *)((int)piVar25 + 0x2b);
    iVar45 = *(int *)((int)piVar25 + 0x2f);
    puVar16 = *(uint **)((int)piVar25 + 0x33);
    pcVar9 = *(char **)((int)piVar25 + 0x37);
    uVar15 = (undefined2)iVar45;
    uVar2 = in(uVar15);
    *puVar51 = uVar2;
    *(int *)((int)piVar25 + 0x37) = iVar45;
    puVar21 = (uint *)(iVar22 + 1);
    uVar2 = in(uVar15);
    puVar51[1] = uVar2;
    lVar3 = (longlong)*(int *)(iVar6 + 0x6e) * 0x9039074;
    iVar26 = (int)lVar3;
    *(int *)(iVar26 + -4) = iVar26;
    bVar4 = (byte)pcVar9;
    if (iVar26 != lVar3) {
      *(int *)(iVar26 + -3) = iVar26 + 1;
      puVar46 = (undefined4 *)(puVar51 + 1);
      puVar1 = (ushort *)((int)pcVar9 * 2 + 6);
      sVar18 = ((ushort)pbVar47 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar18) * sVar18;
      puVar19 = (uint *)(iVar45 + 1);
      bVar54 = true;
      puVar52 = (undefined4 *)(iVar26 + -3);
      if (puVar19 == (uint *)0x0) {
        pbVar17 = (byte *)(in_GS_OFFSET + (int)puVar16);
        bVar54 = CARRY1(*pbVar17,bVar4);
        *pbVar17 = *pbVar17 + bVar4;
        puVar52 = (undefined4 *)(iVar26 + -3);
      }
      goto code_r0x00413178;
    }
    out(*(undefined4 *)pbVar47,uVar15);
    *(char **)(pcVar9 + in_GS_OFFSET) = pcVar9 + *(int *)(pcVar9 + in_GS_OFFSET);
    *pcVar9 = *pcVar9 + bVar4;
    *(byte *)puVar16 = (byte)*puVar16 + bVar4;
    *pcVar9 = *pcVar9 + bVar4;
    pcVar9[0x8004130] = pcVar9[0x8004130] + (char)iVar45;
    uVar8 = in(uVar15);
    *(undefined4 *)(puVar51 + 2) = uVar8;
    bVar54 = iVar6 != 2;
    puVar46 = *(undefined4 **)(iVar26 + -3);
    puVar51 = *(undefined1 **)(iVar26 + 1);
    iVar6 = *(int *)(iVar26 + 5);
    puVar21 = *(uint **)(iVar26 + 0xd);
    puVar19 = *(uint **)(iVar26 + 0x11);
    puVar16 = *(uint **)(iVar26 + 0x15);
    puVar10 = *(uint **)(iVar26 + 0x19);
    puVar28 = (undefined4 *)(iVar26 + 0x1d);
    puVar50 = (uint *)(puVar51 + 1);
    uVar15 = SUB42(puVar19,0);
    out(*puVar51,uVar15);
    if (bVar54) {
      puVar49 = (uint *)(puVar51 + 2);
      out((byte)*puVar50,uVar15);
      cRam66696853 = cRam66696853 + (char)puVar10;
      puVar50 = puVar49;
      puVar52 = puVar46;
      if (cRam66696853 == '\0') {
code_r0x00413127:
        *(byte *)puVar16 = (byte)*puVar16 + (char)puVar10;
        puVar10 = (uint *)*puVar28;
        in_ES = *(undefined2 *)(puVar28 + 1);
        piVar27 = puVar28 + 2;
        goto code_r0x0041312b;
      }
      *(int *)(iVar26 + 0x19) = iVar26 + 0x1d;
      *(uint **)(iVar26 + 0x15) = puVar21;
      puVar28 = (undefined4 *)(iVar26 + 0x11);
      *(undefined4 *)(iVar26 + 0x11) = 0x53746669;
      bVar54 = false;
code_r0x00413125:
      puVar50 = puVar49;
      puVar52 = puVar46;
      if (!bVar54) goto code_r0x00413127;
      *(byte *)puVar16 = (byte)*puVar16 | (byte)puVar16;
      puVar29 = (undefined4 *)((int)puVar28 + -4);
      puVar33 = (undefined4 *)((int)puVar28 + -4);
      *(undefined4 **)((int)puVar28 + -4) = puVar28;
      puVar21 = (uint *)((int)puVar21 + -1);
      puVar7 = puVar10;
      puVar50 = puVar21;
      if (-1 < (int)puVar21) goto code_r0x004131d8;
code_r0x00413193:
      piVar27 = puVar29;
      if (puVar50 == (uint *)0x0) goto code_r0x004131fa;
code_r0x00413195:
      out((byte)*puVar49,(short)puVar19);
      puVar10 = puVar7;
      puVar52 = puVar46;
code_r0x00413196:
      bVar53 = CARRY4((uint)puVar10,*puVar10);
      puVar10 = (uint *)((int)puVar10 + *puVar10);
      *(undefined2 *)((int)piVar27 + -4) = in_ES;
      puVar30 = (undefined4 *)((int)piVar27 + -8);
      puVar31 = (undefined1 *)((int)piVar27 + -8);
      piVar27 = (int *)((int)piVar27 + -8);
      *puVar30 = puVar21;
      puVar48 = (uint *)((int)puVar49 + 2);
      out(*(byte *)((int)puVar49 + 1),(short)puVar19);
      bVar54 = false;
      puVar7 = puVar10;
      puVar51 = puVar31;
      if (bVar53) {
code_r0x004131a9:
        bVar54 = CARRY4(*puVar21,(uint)puVar10);
        *puVar21 = (uint)(*puVar21 + (int)puVar10);
        puVar7 = puVar10;
        puVar51 = (undefined1 *)piVar27;
      }
code_r0x004131a2:
      piVar27 = (int *)(puVar51 + -4);
      *(undefined1 **)(puVar51 + -4) = puVar51;
      puVar52 = (undefined4 *)((int)puVar52 + -1);
      puVar1 = (ushort *)((byte *)((int)puVar16 + 3) + (int)puVar7);
      sVar18 = ((ushort)puVar48 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar18) * sVar18;
      puVar21 = (uint *)((int)puVar21 + -1);
      puVar49 = puVar48;
      if (-1 < (int)puVar21) {
code_r0x004131b3:
        cRam66696853 = cRam66696853 + (char)puVar7;
        if (cRam66696853 != '\0') {
          *(int **)((int)piVar27 + -4) = piVar27;
          *(uint **)((int)piVar27 + -8) = puVar21;
          puVar32 = (undefined4 *)((int)piVar27 + -0xc);
          piVar27 = (int *)((int)piVar27 + -0xc);
          *puVar32 = 0x53746669;
        }
        goto DelphiMetadata_004131c8;
      }
      piVar27 = (int *)(puVar51 + -8);
      *(undefined4 **)(puVar51 + -8) = puVar52;
      puVar49 = puVar48 + 1;
      out(*puVar48,(short)puVar19);
      iVar45 = iVar6;
code_r0x004131b1:
      iVar6 = iVar45;
      if (!bVar54) goto code_r0x004131b3;
      puVar51 = (undefined1 *)((int)piVar27 + -4);
      *(undefined2 *)((int)piVar27 + -4) = in_ES;
      bVar54 = true;
      goto code_r0x0041320f;
    }
    puVar52 = (undefined4 *)((int)puVar46 + 1);
    uVar2 = in(uVar15);
    *(undefined1 *)puVar46 = uVar2;
    piVar27 = (int *)(iVar26 + 0x1dU | *(uint *)(iVar6 * 3 + 0x41));
    if (piVar27 == (int *)0x0) {
      out(*puVar50,uVar15);
      uVar8 = in(uVar15);
      *puVar52 = uVar8;
      puVar28 = (undefined4 *)0x20;
      bVar54 = true;
      puVar10 = puRam0000001c;
      puVar16 = puRam00000018;
      puVar19 = puRam00000014;
      puVar21 = puRam00000010;
      iVar6 = iRam00000008;
      puVar49 = puRam00000004;
      puVar46 = puRam00000000;
      goto code_r0x00413125;
    }
code_r0x0041312b:
    puVar49 = (uint *)((int)puVar50 + 1);
    uVar15 = SUB42(puVar19,0);
    out((byte)*puVar50,uVar15);
    if (puVar16 == (uint *)0x1) {
      out(*(byte *)puVar49,uVar15);
      puVar16 = (uint *)0x0;
      goto code_r0x00413196;
    }
    puVar7 = (uint *)((int)puVar16 + 6);
    uVar11 = *puVar7;
    *puVar7 = (uint)(*puVar7 + (int)puVar21);
    puVar16 = (uint *)((int)puVar16 + -2);
    puVar48 = (uint *)((int)puVar50 + 2);
    out(*(byte *)puVar49,uVar15);
    if (puVar16 == (uint *)0x0) {
      bVar54 = false;
      puVar7 = puVar10;
      puVar51 = (undefined1 *)piVar27;
      if (CARRY4(uVar11,(uint)puVar21)) goto code_r0x004131a9;
      goto code_r0x004131a2;
    }
    if (CARRY4(uVar11,(uint)puVar21)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar7 = (uint *)((int)puVar10 + 1);
    bVar54 = CARRY1(*(byte *)puVar7,(byte)puVar16);
    *(byte *)puVar7 = *(byte *)puVar7 + (byte)puVar16;
    if (*(byte *)puVar7 == 0) {
      puVar49 = (uint *)((int)puVar50 + 6);
      out(*puVar48,uVar15);
      iVar45 = iVar6 + -1;
      if (bVar54 || iVar6 + -1 == 0) goto code_r0x004131b1;
      if (!bVar54 && iVar6 != 0) {
        pbVar17 = (byte *)((int)puVar50 + 7);
        out(*(byte *)puVar49,uVar15);
        goto code_r0x00413150;
      }
      puVar7 = puVar10 + 0x199a5a15;
      goto code_r0x004131b3;
    }
    puVar19 = (uint *)((uint)puVar19 | *(uint *)((int)puVar21 + (int)puVar19 * 2 + 0x68));
    piVar27 = (int *)(*(int *)((int)puVar50 + 0x76) * 0x74617453);
    puVar49 = puVar48;
DelphiMetadata_004131c8:
    *(byte *)puVar49 = (byte)*puVar49 | (byte)puVar16;
    puVar36 = (undefined2 *)((int)piVar27 + -4);
    puVar37 = (undefined2 *)((int)piVar27 + -4);
    *(int **)((int)piVar27 + -4) = piVar27;
    puVar21 = (uint *)((int)puVar21 + -1);
    bVar54 = puVar21 == (uint *)0x0;
    puVar50 = puVar49;
    if (-1 < (int)puVar21) goto code_r0x0041321f;
code_r0x00413248:
    uVar24 = (short)puVar37 - 4;
    piVar40 = (int *)CONCAT22((short)((uint)puVar37 >> 0x10),uVar24);
    puVar46 = (undefined4 *)segment(in_SS,uVar24);
    *puVar46 = puVar21;
    if (!bVar54) {
      bVar54 = CARRY4(*puVar49,(uint)puVar7);
      *puVar49 = (uint)(*puVar49 + (int)puVar7);
      bVar53 = SCARRY4((int)puVar16,1);
      puVar16 = (uint *)((int)puVar16 + 1);
      puVar1 = (ushort *)((int)puVar21 + 0x65);
      sVar18 = (uVar24 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar18) * sVar18;
      if (bVar53) {
        puVar41 = (undefined2 *)piVar40;
        if (0 < sVar18) goto code_r0x004132cd;
        puVar7 = (uint *)CONCAT31((int3)((uint)puVar7 >> 8),
                                  (byte)puVar7 | *(byte *)((int)puVar19 + (int)puVar49 * 2 + 0x61));
        goto code_r0x004132d0;
      }
      in_ES = *(undefined2 *)piVar40;
      puVar38 = (undefined4 *)((int)piVar40 + 4);
      sVar18 = (short)puVar19 + 1;
      out(*puVar49,sVar18);
      out(puVar49[1],sVar18);
      uVar2 = in(sVar18);
      *(undefined1 *)puVar52 = uVar2;
code_r0x0041325b:
      puVar46 = (undefined4 *)*puVar38;
      iVar6 = puVar38[2];
      puVar21 = (uint *)puVar38[4];
      puVar19 = (uint *)puVar38[5];
      puVar16 = (uint *)puVar38[6];
      puVar7 = (uint *)puVar38[7];
      puVar49 = (uint *)((undefined1 *)puVar38[1] + 1);
      out(*(undefined1 *)puVar38[1],(short)puVar19);
      *(byte *)puVar49 = (byte)*puVar49 | (byte)puVar16;
      puVar29 = puVar38 + 7;
      puVar38[7] = puVar38 + 8;
code_r0x00413263:
      puVar52 = puVar46;
      piVar40 = (int *)((int)puVar29 + 2);
      bVar54 = false;
      if (SCARRY4((int)((int)puVar29 + 1),1)) goto code_r0x004132b1;
      if (puVar29 == (undefined4 *)0xfffffffe) {
        piVar40 = (int *)0xfffffffc;
        uRamfffffffc = 0x65;
        goto code_r0x004132d0;
      }
      uVar15 = SUB42(puVar19,0);
      out((byte)*puVar49,uVar15);
      *(undefined2 *)((int)puVar29 + -2) = in_ES;
      *(uint **)((int)puVar29 + -6) = puVar21;
      out(*(byte *)((int)puVar49 + 1),uVar15);
      bVar54 = false;
      *(undefined1 **)((int)puVar29 + -10) = (undefined1 *)((int)puVar29 + -6);
      puVar52 = (undefined4 *)((int)puVar52 + -1);
      puVar1 = (ushort *)((int)puVar7 * 2 + 6);
      sVar18 = ((ushort)(byte *)((int)puVar49 + 2) & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar18) * sVar18;
      puVar39 = (undefined2 *)((int)puVar29 + -0xe);
      puVar42 = (undefined1 *)((int)puVar29 + -0xe);
      *(uint **)((int)puVar29 + -0xe) = puVar21;
      puVar50 = (uint *)((int)puVar49 + 6);
      out(*(undefined4 *)((int)puVar49 + 2),uVar15);
      if (0 >= sVar18) goto code_r0x004132fa;
code_r0x00413288:
      puVar1 = (ushort *)(iVar6 + 7);
      sVar18 = ((ushort)puVar39 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar18) * sVar18;
      *(undefined2 **)(puVar39 + -2) = puVar39;
      puVar52 = (undefined4 *)((int)puVar52 + -1);
      puVar1 = (ushort *)((int)puVar7 * 2 + 1);
      sVar18 = ((ushort)puVar50 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar18) * sVar18;
      puVar7 = *(uint **)(puVar39 + -2);
      in_ES = *puVar39;
      piVar40 = (int *)(puVar39 + 2);
      puVar10 = puVar50;
code_r0x00413296:
      pbVar17 = (byte *)((int)puVar16 + -1);
      puVar50 = (uint *)((int)puVar10 + 1);
      out((byte)*puVar10,(short)puVar19);
      if (pbVar17 == (byte *)0x0) goto code_r0x004132ff;
      goto code_r0x0041329e;
    }
  }
  else {
    puVar46 = (undefined4 *)piVar40[8];
    iVar6 = piVar40[9];
    puVar21 = (uint *)piVar40[0xb];
    iVar45 = piVar40[0xc];
    puVar16 = (uint *)piVar40[0xd];
    puVar7 = (uint *)piVar40[0xe];
    piVar27 = piVar40 + 0xf;
    piVar25 = piVar40 + 0xf;
    puVar52 = (undefined4 *)((undefined1 *)piVar40[7] + 1);
    uVar2 = in((short)iVar45);
    *(undefined1 *)piVar40[7] = uVar2;
    iVar45 = iVar45 + 1;
    pbVar17 = (byte *)(puVar46 + 1);
    uVar15 = (undefined2)iVar45;
    out(*puVar46,uVar15);
    if (iVar45 != 0) {
      out(*(undefined4 *)pbVar17,uVar15);
      uVar8 = in(uVar15);
      *puVar52 = uVar8;
      goto code_r0x00413077;
    }
    puVar19 = (uint *)0x0;
code_r0x00413150:
    *(undefined2 *)((int)piVar27 + -4) = in_ES;
    *(uint **)((int)piVar27 + -8) = puVar21;
    pbVar47 = pbVar17 + 1;
    out(*pbVar17,(short)puVar19);
    bVar4 = (byte)puVar7;
    *(undefined1 **)((int)piVar27 + -0xc) = (undefined1 *)((int)piVar27 + -8);
    puVar46 = (undefined4 *)((int)puVar52 + -1);
    puVar1 = (ushort *)((int)puVar7 * 2 + 5);
    sVar18 = ((ushort)pbVar47 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar18) * sVar18;
    *(uint **)((int)piVar27 + -0x10) = puVar21;
    *(undefined4 *)((int)piVar27 + -0x14) = 0xb746669;
    *(undefined1 **)((int)piVar27 + -0x18) = (undefined1 *)((int)piVar27 + -0x14);
    *(uint **)((int)piVar27 + -0x1c) = puVar21;
    *(undefined4 *)((int)piVar27 + -0x20) = 0x53746669;
    if (0 < sVar18) {
      out(*pbVar47,(short)puVar19);
      puVar49 = (uint *)(pbVar17 + 2);
      bVar53 = CARRY1(bVar4,(byte)*puVar7);
      puVar7 = (uint *)CONCAT31((int3)((uint)puVar7 >> 8),bVar4 + (byte)*puVar7);
      puVar33 = (undefined4 *)((int)piVar27 + -0x24);
      *(undefined2 *)((int)piVar27 + -0x24) = in_ES;
code_r0x004131dc:
      *(uint **)((int)puVar33 + -4) = puVar21;
      puVar50 = (uint *)((int)puVar49 + 1);
      out((byte)*puVar49,(short)puVar19);
      bVar54 = false;
      puVar10 = puVar16;
      puVar34 = (undefined4 *)((int)puVar33 + -4);
      if (bVar53) {
        bVar54 = CARRY4(*puVar21,(uint)puVar7);
        *puVar21 = (uint)(*puVar21 + (int)puVar7);
        puVar34 = (undefined4 *)((int)puVar33 + -4);
      }
code_r0x004131e3:
      puVar35 = (undefined4 *)((int)puVar34 + -4);
      *(undefined4 **)((int)puVar34 + -4) = puVar34;
      puVar46 = (undefined4 *)((int)puVar46 + -1);
      puVar1 = (ushort *)((byte *)((int)puVar10 + 3) + (int)puVar7);
      sVar18 = ((ushort)puVar50 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar18) * sVar18;
      puVar21 = (uint *)((int)puVar21 + -1);
      bVar53 = -1 < (int)puVar21;
      puVar16 = puVar10;
      puVar49 = puVar50;
    }
    else {
      bVar54 = CARRY1((byte)*puVar16,bVar4);
      *(byte *)puVar16 = (byte)*puVar16 + bVar4;
      puVar52 = (undefined4 *)((int)piVar27 + -0x20);
code_r0x00413178:
      puVar7 = (uint *)*puVar52;
      in_ES = *(undefined2 *)(puVar52 + 1);
      puVar29 = puVar52 + 2;
      puVar33 = puVar52 + 2;
      puVar35 = puVar52 + 2;
      puVar50 = (uint *)(pbVar47 + 1);
      out(*pbVar47,(short)puVar19);
      puVar10 = (uint *)0x0;
      puVar34 = puVar52 + 2;
      if (puVar16 == (uint *)0x1) goto code_r0x004131e3;
      puVar10 = (uint *)((int)puVar16 + 6);
      bVar54 = CARRY4(*puVar10,(uint)puVar21);
      *puVar10 = (uint)(*puVar10 + (int)puVar21);
      puVar16 = (uint *)((int)puVar16 + -2);
      puVar49 = (uint *)(pbVar47 + 2);
      out((byte)*puVar50,(short)puVar19);
      if (puVar16 != (uint *)0x0) {
        piVar27 = puVar52 + 2;
        if (bVar54) goto code_r0x00413195;
        puVar10 = (uint *)((int)puVar21 + (int)puVar16 * 2 + 0x65);
        *puVar10 = *puVar10 | (uint)puVar19;
        puVar50 = (uint *)*puVar10;
        if ((int)*puVar10 < 0) goto code_r0x00413193;
code_r0x004131d8:
        bVar4 = (byte)puVar7;
        *(byte *)puVar19 = (char)*puVar19 + bVar4;
        bVar53 = CARRY1((byte)*puVar49,bVar4);
        *(byte *)puVar49 = (byte)*puVar49 + bVar4;
        goto code_r0x004131dc;
      }
      bVar53 = true;
    }
    if (bVar53) {
      bVar54 = false;
      *(byte *)puVar49 = (byte)*puVar49 | (byte)puVar16;
    }
    puVar21 = (uint *)((int)puVar21 + 1);
    *(undefined4 *)((int)puVar35 + -4) = 0xe087261;
    *(undefined1 **)((int)puVar35 + -8) = (undefined1 *)((int)puVar35 + -4);
    puVar29 = (undefined4 *)((int)puVar35 + -7);
    puVar38 = (undefined4 *)((int)puVar35 + -7);
    if (bVar54) goto code_r0x0041325b;
code_r0x004131fa:
    puVar52 = (undefined4 *)((int)puVar46 + -1);
    puVar46 = (undefined4 *)0x0;
    if (puVar52 == (undefined4 *)0x0) goto code_r0x00413263;
    pbVar17 = (byte *)((int)puVar49 + 1);
    out((byte)*puVar49,(short)puVar19);
    *(undefined2 *)((int)puVar29 + -4) = in_ES;
    bVar4 = *pbVar17;
    bVar5 = (byte)puVar7;
    *pbVar17 = *pbVar17 + bVar5;
    *(uint **)((int)puVar29 + -8) = puVar21;
    puVar49 = (uint *)((int)puVar49 + 2);
    out(*pbVar17,(short)puVar19);
    bVar54 = false;
    puVar51 = (undefined1 *)((int)puVar29 + -8);
    if (CARRY1(bVar4,bVar5)) {
      bVar54 = CARRY1(*(byte *)puVar49,bVar5);
      *(byte *)puVar49 = *(byte *)puVar49 + bVar5;
      puVar51 = (undefined1 *)((int)puVar29 + -8);
    }
code_r0x0041320f:
    *(undefined1 **)(puVar51 + -4) = puVar51;
    puVar52 = (undefined4 *)((int)puVar52 + -1);
    puVar1 = (ushort *)((int)puVar7 * 2 + 6);
    sVar18 = ((ushort)puVar49 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar18) * sVar18;
    puVar36 = (undefined2 *)(puVar51 + -8);
    *(uint **)(puVar51 + -8) = puVar21;
    puVar50 = puVar49 + 1;
    out(*puVar49,(short)puVar19);
    if (0 >= sVar18) {
      puVar39 = (undefined2 *)(puVar51 + -0xc);
      *(undefined4 *)(puVar51 + -0xc) = 0x65;
      goto code_r0x00413288;
    }
    puVar1 = (ushort *)(iVar6 + 7);
    sVar18 = ((ushort)(puVar51 + -8) & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar18) * sVar18;
code_r0x0041321f:
    *(undefined2 **)(puVar36 + -2) = puVar36;
    puVar52 = (undefined4 *)((int)puVar52 + -1);
    puVar1 = (ushort *)((int)puVar7 * 2 + 1);
    sVar18 = ((ushort)puVar50 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar18) * sVar18;
    puVar7 = *(uint **)(puVar36 + -2);
    in_ES = *puVar36;
    piVar40 = (int *)(puVar36 + 2);
    puVar10 = (uint *)((int)puVar50 + 1);
    out((byte)*puVar50,(short)puVar19);
    if (puVar16 == (uint *)0x1) {
      puVar16 = (uint *)((int)puVar7 + 7);
      bVar54 = CARRY4(*puVar16,(uint)puVar21);
      *puVar16 = (uint)(*puVar16 + (int)puVar21);
      puVar16 = (uint *)0x0;
      goto code_r0x00413296;
    }
    *(char **)((int)puVar16 + 6) = (char *)(*(int *)((int)puVar16 + 6) + (int)puVar21);
    puVar50 = (uint *)((int)puVar50 + 2);
    out(*(byte *)puVar10,(short)puVar19);
    pbVar17 = (byte *)0x0;
    piVar40 = (int *)(puVar36 + 2);
    if (puVar16 != (uint *)0x2) {
      bVar54 = (char)puVar19 == '\0' &&
               *(char *)((int)puVar36 + in_GS_OFFSET + (int)((int)puVar7 + 0x74617453) * 2 + 0x76)
               == '\0';
      puVar52 = *(undefined4 **)(puVar36 + 2);
      puVar49 = *(uint **)(puVar36 + 4);
      iVar6 = *(int *)(puVar36 + 6);
      puVar21 = *(uint **)(puVar36 + 10);
      puVar19 = *(uint **)(puVar36 + 0xc);
      puVar16 = *(uint **)(puVar36 + 0xe);
      puVar7 = *(uint **)(puVar36 + 0x10);
      puVar37 = puVar36 + 0x12;
      goto code_r0x00413248;
    }
code_r0x0041329e:
    puVar16 = (uint *)(pbVar17 + 7);
    uVar11 = *puVar16;
    *puVar16 = (uint)(*puVar16 + (int)puVar21);
    puVar16 = (uint *)(pbVar17 + -1);
    puVar49 = (uint *)((int)puVar50 + 1);
    out((byte)*puVar50,(short)puVar19);
    if (puVar16 == (uint *)0x0) goto code_r0x00413315;
    bVar54 = true;
    if (CARRY4(uVar11,(uint)puVar21)) goto code_r0x004132b1;
  }
  puVar52 = (undefined4 *)*piVar40;
  puVar49 = (uint *)piVar40[1];
  iVar6 = piVar40[2];
  puVar21 = (uint *)piVar40[4];
  puVar19 = (uint *)piVar40[5];
  puVar16 = (uint *)piVar40[6];
  puVar7 = (uint *)piVar40[7];
  piVar40 = (int *)((int)piVar40 + 0x21);
  bVar54 = false;
code_r0x004132b1:
  if (bVar54) {
    *(char **)((int)puVar7 + 7) = (char *)(*(int *)((int)puVar7 + 7) + (int)puVar21);
    puVar50 = puVar49;
    goto code_r0x00413319;
  }
  iVar6 = iVar6 + 1;
  if (iVar6 == 0) goto code_r0x00413321;
  puVar50 = (uint *)((int)puVar49 + 1);
  out((byte)*puVar49,(short)puVar19);
  bVar54 = CARRY1((byte)puVar7,(byte)*puVar7);
  puVar7 = (uint *)CONCAT31((int3)((uint)puVar7 >> 8),(byte)puVar7 + (byte)*puVar7);
  puVar10 = puVar16;
  do {
    puVar16 = puVar10;
    *(undefined2 *)((int)piVar40 + -4) = in_ES;
    *(uint **)((int)piVar40 + -8) = puVar21;
    puVar49 = (uint *)((int)puVar50 + 1);
    out((byte)*puVar50,(short)puVar19);
    if (bVar54) {
      bVar54 = CARRY4(*puVar19,(uint)puVar16);
      *puVar19 = (uint)(*puVar19 + (int)puVar16);
      puVar41 = (undefined2 *)((int)piVar40 + -8);
    }
    else {
      bVar54 = false;
      *(undefined1 **)((int)piVar40 + -0xc) = (undefined1 *)((int)piVar40 + -8);
      puVar52 = (undefined4 *)((int)puVar52 + -1);
      puVar1 = (ushort *)((byte *)((int)puVar16 + 10) + (int)puVar7);
      sVar18 = ((ushort)puVar49 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar18) * sVar18;
      puVar41 = (undefined2 *)((int)piVar40 + -0xc);
    }
code_r0x004132cd:
    piVar40 = (int *)((int)puVar41 + 1);
    puVar51 = (undefined1 *)((int)puVar41 + 1);
    if (bVar54) {
      pbVar47 = (byte *)((uint)puVar7 ^ *puVar16);
      pbVar17 = (byte *)((int)puVar16 + (int)pbVar47 * 2);
      *pbVar17 = *pbVar17 << 1;
      goto code_r0x00413337;
    }
code_r0x004132d0:
    puVar1 = (ushort *)((int)(puVar21 + 0x15) + (int)puVar16);
    sVar18 = ((ushort)puVar49 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar18) * sVar18;
    puVar52 = (undefined4 *)((int)puVar52 + -2);
    puVar50 = puVar7 + (int)((int)puVar19 + 2);
    sVar18 = ((ushort)puVar49 & 3) - ((ushort)*puVar50 & 3);
    *(ushort *)puVar50 = (ushort)*puVar50 + (ushort)(0 < sVar18) * sVar18;
    puVar7 = (uint *)((uint)puVar7 | 0x646e4554);
    puVar51 = (undefined1 *)((int)piVar40 + 2);
    if (iVar6 == -1) {
      pbVar47 = (byte *)((int)puVar7 + 1);
      iVar6 = 0;
      goto code_r0x0041333d;
    }
    out((byte)*puVar49,(short)puVar19);
    *(undefined2 *)((int)piVar40 + -2) = in_ES;
    puVar42 = (undefined1 *)((int)piVar40 + -6);
    *(uint **)((int)piVar40 + -6) = puVar21;
    puVar50 = (uint *)((int)puVar49 + 2);
    out(*(byte *)((int)puVar49 + 1),(short)puVar19);
code_r0x004132fa:
    bVar54 = false;
    piVar40 = (int *)(puVar42 + -4);
    *(undefined1 **)(puVar42 + -4) = puVar42;
code_r0x004132ff:
    puVar1 = (ushort *)((int)puVar7 * 2 + 6);
    sVar18 = ((ushort)puVar50 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar18) * sVar18;
    piVar40[-1] = (int)piVar40;
    puVar52 = (undefined4 *)piVar40[-1];
    puVar50 = (uint *)*piVar40;
    iVar6 = piVar40[1];
    puVar21 = (uint *)piVar40[3];
    puVar19 = (uint *)piVar40[4];
    puVar16 = (uint *)piVar40[5];
    puVar7 = (uint *)piVar40[6];
    puVar43 = piVar40 + 7;
    puVar44 = piVar40 + 7;
    piVar40 = piVar40 + 7;
    puVar10 = puVar7;
    puVar46 = puVar43;
    if (bVar54) goto code_r0x00413372;
    puVar46 = puVar44;
    puVar49 = puVar50;
    if (0 < sVar18) {
code_r0x00413315:
      *(byte *)puVar16 = (byte)*puVar16 + (char)puVar7;
      puVar46 = piVar40;
    }
    *(undefined4 **)((int)puVar46 + -4) = puVar46;
    puVar52 = (undefined4 *)((int)puVar52 + -1);
    puVar1 = (ushort *)((int)puVar7 * 2 + 1);
    sVar18 = ((ushort)puVar49 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar18) * sVar18;
    puVar7 = *(uint **)((int)puVar46 + -4);
    in_ES = *(undefined2 *)puVar46;
    piVar40 = (int *)((int)puVar46 + 4);
    puVar50 = puVar49;
code_r0x00413319:
    puVar16 = (uint *)((int)puVar16 + -1);
    puVar49 = (uint *)((int)puVar50 + 1);
    out((byte)*puVar50,(short)puVar19);
    pbVar17 = (byte *)0x0;
    puVar50 = puVar49;
    if (puVar16 == (uint *)0x0) goto code_r0x00413382;
code_r0x00413321:
    puVar50 = (uint *)((int)puVar16 + 7);
    uVar11 = *puVar50;
    *puVar50 = (uint)(*puVar50 + (int)puVar21);
    puVar50 = (uint *)((int)puVar49 + 1);
    out((byte)*puVar49,(short)puVar19);
    if ((uint *)((int)puVar16 + -1) == (uint *)0x0) {
      puVar21 = (uint *)((int)puVar21 + -1);
      pbVar17 = (byte *)0x0;
      goto code_r0x00413382;
    }
    bVar54 = true;
    puVar10 = (uint *)((int)puVar16 + -1);
  } while (CARRY4(uVar11,(uint)puVar21));
  cVar20 = (char)puVar7;
  *(byte *)puVar7 = (byte)*puVar7 + cVar20;
  *(byte *)puVar7 = (byte)*puVar7 + cVar20;
  pbVar47 = (byte *)(CONCAT31((int3)(CONCAT22((short)((uint)puVar7 >> 0x10),CONCAT11(0x33,cVar20))
                                    >> 8),cVar20 + (char)puVar19) ^ 0x41);
  puVar51 = (undefined1 *)piVar40;
code_r0x00413337:
  cVar20 = (char)pbVar47;
  *pbVar47 = *pbVar47 + cVar20;
  *pbVar47 = *pbVar47 + cVar20;
  *pbVar47 = *pbVar47 + cVar20;
code_r0x0041333d:
  *pbVar47 = *pbVar47 + (char)pbVar47;
  cVar20 = (char)((uint)puVar19 >> 8) + (char)pbVar47;
  puVar19 = (uint *)CONCAT22((short)((uint)puVar19 >> 0x10),CONCAT11(cVar20,(char)puVar19));
  uVar11 = (uint)pbVar47 ^ *puVar16;
  puVar50 = (uint *)*(undefined6 *)((int)puVar16 + uVar11 * 2);
  *(char *)(uVar11 + 0x58000000) = *(char *)(uVar11 + 0x58000000) + (char)((uint)puVar16 >> 8);
  cVar20 = cVar20 + '@';
  uVar12 = CONCAT31((int3)(uVar11 >> 8),cVar20);
  *(undefined4 **)(puVar51 + -4) = puVar52;
  pcVar9 = (char *)((int)puVar21 + iVar6 + 0x40);
  cVar14 = (char)(uVar11 >> 8);
  *pcVar9 = *pcVar9 + cVar14;
  pcVar9 = (char *)((int)puVar21 + iVar6 + 0x48380040);
  *pcVar9 = *pcVar9 + (char)puVar16 + '\x01';
  pcVar9 = (char *)(iVar6 + 0x58b80040 + (int)puVar52 * 4);
  *pcVar9 = *pcVar9 + cVar20;
  puVar16 = (uint *)((int)puVar16 + 3);
  pcVar9 = (char *)(uVar12 + 0x100040bc);
  *pcVar9 = *pcVar9 + cVar14;
  uVar12 = uVar12 | *puVar16;
  puVar10 = (uint *)CONCAT22((short)(uVar12 >> 0x10),CONCAT11(0x49,(char)uVar12));
  puVar46 = (undefined4 *)(puVar51 + -4);
code_r0x00413372:
  piVar40 = puVar46;
  pbVar17 = (byte *)((int)puVar16 + ((int)puVar16 + 1) * 2 + 0x42);
  *pbVar17 = *pbVar17 + (char)puVar10;
  puVar7 = (uint *)CONCAT31((int3)((uint)puVar10 >> 8),
                            (char)puVar10 + (char)((uint)((int)puVar16 + 1) >> 8));
  iVar6 = iVar6 + -1;
  pbVar17 = (byte *)((int)puVar21 + (int)puVar16 + 2);
  *pbVar17 = *pbVar17 + (char)((uint)((int)puVar16 + 2) >> 8);
  pbVar17 = (byte *)((int)puVar16 + 3);
  *(byte *)((int)puVar21 + (int)pbVar17) =
       *(byte *)((int)puVar21 + (int)pbVar17) + (char)((uint)puVar10 >> 8);
code_r0x00413382:
  cVar20 = (char)((uint)puVar19 >> 8);
  *(byte *)((int)puVar7 + 0x14004147) = *(byte *)((int)puVar7 + 0x14004147) + cVar20;
  cVar23 = (char)((uint)puVar21 >> 8);
  *(byte *)((int)puVar7 + 0x4b) = *(byte *)((int)puVar7 + 0x4b) + cVar23;
  pcVar9 = (char *)((int)puVar19 * 3 + 0x41);
  cVar14 = (char)((uint)puVar7 >> 8);
  *pcVar9 = *pcVar9 + cVar14;
  pbVar47 = (byte *)((int)puVar7 + (int)(pbVar17 + 3) * 2 + 0x41);
  *pbVar47 = *pbVar47 + cVar23;
  *(byte *)puVar7 = (byte)*puVar7 + cVar20;
  cVar20 = (char)puVar7 + (char)puVar19;
  pcVar9 = (char *)((int)puVar52 + (int)puVar19 * 2 + 0x41);
  *pcVar9 = *pcVar9 + cVar20;
  uVar15 = (undefined2)((uint)puVar7 >> 0x10);
  cVar14 = cVar14 + (char)puVar21;
  pcVar13 = (char *)CONCAT22(uVar15,CONCAT11(cVar14,cVar20));
  *(uint **)((int)piVar40 + -5) = puVar21;
  *pcVar13 = *pcVar13 + cVar23;
  *(undefined1 **)((int)piVar40 + -9) = (undefined1 *)((int)piVar40 + -5);
  pcVar9 = (char *)((int)puVar19 + (int)(pbVar17 + 6) * 2 + 0x41);
  *pcVar9 = *pcVar9 + cVar20;
  *(char *)((int)piVar40 + (int)puVar19 * 2 + -9) =
       *(char *)((int)piVar40 + (int)puVar19 * 2 + -9) + (char)puVar21;
  pbVar47 = pbVar17 + 7;
  *(byte *)((int)puVar50 + -1) = *(byte *)((int)puVar50 + -1) + (char)pbVar47;
  *pcVar13 = *pcVar13 + cVar20;
  *pcVar13 = *pcVar13 + cVar20;
  *pbVar47 = *pbVar47 + cVar20;
  *pcVar13 = *pcVar13 + cVar20;
  (pcVar13 + 0x40)[(int)puVar19] = (pcVar13 + 0x40)[(int)puVar19] + cVar23;
  *(char *)((int)pcVar13 * 2) = *(char *)((int)pcVar13 * 2) + (char)puVar19;
  *(char *)puVar19 = (char)*puVar19 + (char)((uint)pbVar47 >> 8);
  *pbVar47 = *pbVar47 + cVar20;
  bVar4 = pbVar17[0x7020407];
  cVar20 = (char)pbVar47 + *pbVar47;
  *(char *)puVar21 = (char)*puVar21 + cVar20;
  *(int *)((int)piVar40 + -0xd) = iVar6;
  *(undefined1 **)((int)piVar40 + -0x11) = (undefined1 *)((int)piVar40 + -0xd);
  *(uint **)((int)piVar40 + -0x15) = puVar21;
  *(uint **)((int)piVar40 + -0x19) = puVar19;
  *(uint *)((int)piVar40 + -0x1d) = CONCAT31((int3)((uint)pbVar47 >> 8),cVar20);
  *(uint *)((int)piVar40 + -0x21) = CONCAT31(CONCAT21(uVar15,cVar14 + bVar4),0xf6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


