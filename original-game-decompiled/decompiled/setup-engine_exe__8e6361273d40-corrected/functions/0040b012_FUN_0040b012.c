
/* ==== FUN_0040b012 @ 0040b012 ==== 
 * signature: undefined __register FUN_0040b012(uint param_1, int param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined2 * param_6, int param_7, int param_8, char * param_9)
 * body: 0040b012-0040b013
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0040b073) overlaps instruction at (ram,0x0040b071)
    */

void FUN_0040b012(uint param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined2 *param_6,int param_7,int param_8,char *param_9)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 *puVar3;
  byte *pbVar4;
  char cVar5;
  char cVar10;
  int *piVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  uint *puVar11;
  undefined2 uVar12;
  int unaff_EBX;
  byte *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined2 in_GS;
  int in_GS_OFFSET;
  byte *in_stack_00000000;
  
  puVar11 = (uint *)CONCAT31((int3)((uint)param_3 >> 8),(byte)param_3 | *unaff_ESI);
  uVar12 = (undefined2)param_2;
  out(*(undefined4 *)unaff_ESI,uVar12);
  uVar1 = in(uVar12);
  *unaff_EDI = uVar1;
  if (SCARRY4(unaff_EBX,1)) {
    pcVar9 = (char *)CONCAT31((int3)(param_1 >> 8),0x40);
    goto code_r0x0040b08d;
  }
  out(unaff_ESI[4],uVar12);
  out(unaff_ESI[5],uVar12);
  iVar2 = param_2;
  puVar3 = (undefined2 *)0x0;
  pbVar4 = unaff_ESI + 6;
  if (unaff_EBX == -1) {
code_r0x0040b06f:
    in_stack_00000000 = pbVar4;
    param_6 = puVar3;
    param_7 = iVar2;
    uVar8 = CONCAT22((short)(param_1 >> 0x10),
                     CONCAT11((char)(param_1 >> 8) + (char)((uint)param_7 >> 8),(char)param_1)) |
            *puVar11;
    param_1 = CONCAT31((int3)(uVar8 >> 8),(char)uVar8 + -0xb);
  }
  else {
    in((short)param_7);
    cVar5 = (char)param_9;
    param_9[in_GS_OFFSET] = param_9[in_GS_OFFSET] + cVar5;
    *param_9 = *param_9 + cVar5;
    param_9[-0x4f27ffc0] = param_9[-0x4f27ffc0] ^ 0x40;
    *param_9 = *param_9 + cVar5;
    *param_9 = *param_9 + cVar5;
    *param_9 = *param_9 + cVar5;
    *param_9 = *param_9 + cVar5;
    *(char *)(param_7 + -0x35ffbf50) = *(char *)(param_7 + -0x35ffbf50) + (char)param_7;
    piVar6 = (int *)CONCAT31((int3)((uint)param_9 >> 8),0x40);
    *(char *)piVar6 = (char)*piVar6 + (char)((uint)param_9 >> 8);
    *(char *)piVar6 = (char)*piVar6 + '@';
    pcVar9 = (char *)(param_7 + 0x40 + param_4 * 4);
    *pcVar9 = *pcVar9 + (char)param_6;
    *(char *)(piVar6 + 0x1900100b) = (char)piVar6[0x1900100b] + (char)((uint)param_7 >> 8);
    iVar2 = *piVar6;
    *param_6 = in_GS;
    pcVar7 = (char *)((int)piVar6 + (1 - iVar2));
    *pcVar7 = *pcVar7 + (char)((uint)param_6 >> 8);
    pcVar9 = (char *)(param_4 + 0xa540040 + (int)&param_4 * 4);
    *pcVar9 = *pcVar9 + (char)pcVar7;
    puVar11 = (uint *)(param_8 + 2);
    pcVar9 = (char *)((int)piVar6 + (0x100040bd - iVar2));
    *pcVar9 = *pcVar9 + (char)((uint)pcVar7 >> 8);
    param_1 = (uint)pcVar7 | *puVar11;
    if (-1 < (int)param_1) {
      pcVar9 = (char *)((int)param_6 + param_8 + 3);
      *pcVar9 = *pcVar9 + (char)param_6;
      puVar11 = (uint *)(param_8 + 4);
      iVar2 = param_7;
      puVar3 = param_6;
      pbVar4 = in_stack_00000000;
      goto code_r0x0040b06f;
    }
    *(char *)((int)param_6 + (int)puVar11) =
         *(char *)((int)param_6 + (int)puVar11) + (char)((uint)puVar11 >> 8);
  }
  pcVar9 = (char *)((int)param_6 + (int)((int)puVar11 + 1));
  cVar10 = (char)(param_1 >> 8);
  *pcVar9 = *pcVar9 + cVar10;
  cVar5 = (char)param_1;
  pcVar9 = (char *)CONCAT22((short)(param_1 >> 0x10),
                            CONCAT11(cVar10 + (char)((uint)param_7 >> 8),cVar5));
  puVar11 = (uint *)((int)puVar11 + 3);
  *in_stack_00000000 = *in_stack_00000000 + (char)puVar11;
  *pcVar9 = *pcVar9 + cVar5;
  *pcVar9 = *pcVar9 + cVar5;
  *(char *)puVar11 = *(char *)puVar11 + cVar5;
  *pcVar9 = *pcVar9 + cVar5;
  pcVar9[(int)in_stack_00000000 * 4] = pcVar9[(int)in_stack_00000000 * 4] + (char)param_7;
  pcVar9 = pcVar9 + 1;
code_r0x0040b08d:
  *pcVar9 = *pcVar9 + (char)puVar11;
  *pcVar9 = *pcVar9 + (char)pcVar9;
  *(char *)puVar11 = (char)*puVar11 + (char)puVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


