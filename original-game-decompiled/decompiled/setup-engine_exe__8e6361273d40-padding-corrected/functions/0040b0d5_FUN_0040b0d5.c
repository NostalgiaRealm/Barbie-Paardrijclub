
/* ==== FUN_0040b0d5 @ 0040b0d5 ==== 
 * signature: undefined __register FUN_0040b0d5(int param_1, undefined4 param_2, int param_3, undefined4 param_4, int * param_5, int param_6, undefined4 param_7, undefined4 param_8, char param_9, char param_10, undefined4 * param_11)
 * body: 0040b0d5-0040b0d7
 */

/* WARNING: Instruction at (ram,0x0040b0f9) overlaps instruction at (ram,0x0040b0f7)
    */
/* WARNING: Removing unreachable block (ram,0x0040b150) */
/* WARNING: Removing unreachable block (ram,0x0040b0f9) */

void FUN_0040b0d5(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5,
                 int param_6,undefined4 param_7,undefined4 param_8,char param_9,char param_10,
                 undefined4 *param_11)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  char cVar4;
  code *pcVar5;
  char *pcVar6;
  byte bVar7;
  undefined2 uVar8;
  int unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined2 in_CS;
  int in_stack_00000034;
  undefined4 *in_stack_00000038;
  int *in_stack_0000003c;
  
  bVar7 = (byte)param_2 | *(byte *)(unaff_EBX + 0x6f + param_1 * 2);
  pcVar6 = (char *)CONCAT31((int3)((uint)param_2 >> 8),bVar7);
  pbVar2 = (byte *)(unaff_EDI + 1);
  uVar8 = SUB42(pcVar6,0);
  uVar3 = in(uVar8);
  *unaff_EDI = uVar3;
  out(*unaff_ESI,uVar8);
  out(unaff_ESI[1],uVar8);
  if (bVar7 != 0) {
    pcVar6[unaff_EBP * 4 + 0x40] = pcVar6[unaff_EBP * 4 + 0x40] + (char)((uint)param_2 >> 8);
    *pcVar6 = *pcVar6 + '@';
    bVar7 = *pbVar2;
    *pbVar2 = *pbVar2 + 0x40;
    bVar1 = in(uVar8);
    *pbVar2 = bVar1;
    if (bVar7 < 0xc0) {
      return;
    }
    *(char *)(param_11 + (int)param_5) = *(char *)(param_11 + (int)param_5) + param_9;
    pcVar5 = (code *)((int)param_11 + 1);
    *pcVar5 = (code)((char)*pcVar5 + param_10);
    *pcVar5 = (code)((char)*pcVar5 + (char)pcVar5);
    param_11 = (undefined4 *)CONCAT22(param_11._2_2_,in_CS);
    pcVar6 = (char *)(*pcVar5)();
    cVar4 = (char)pcVar6;
    *pcVar6 = *pcVar6 + cVar4;
    *pcVar6 = *pcVar6 + '\x01';
    *pcVar6 = *pcVar6 + cVar4;
    *pcVar6 = *pcVar6 + cVar4;
    *pcVar6 = *pcVar6 + cVar4;
    *pcVar6 = *pcVar6;
    pcVar6[0x4e040000] = pcVar6[0x4e040000] + cVar4;
    uVar3 = in((short)in_stack_00000034);
    *param_11 = uVar3;
    cVar4 = (char)in_stack_0000003c;
    *(char *)in_stack_0000003c = (char)*in_stack_0000003c + cVar4;
    *(int *)((int)in_stack_0000003c * 2) = *(int *)((int)in_stack_0000003c * 2) + -1;
    *in_stack_0000003c = (int)(*in_stack_0000003c + (int)in_stack_0000003c);
    *(char *)in_stack_0000003c = (char)*in_stack_0000003c + cVar4;
    *(char *)in_stack_0000003c = (char)*in_stack_0000003c + cVar4;
    *(char *)in_stack_0000003c = (char)*in_stack_0000003c + cVar4;
    *in_stack_0000003c = (int)(*in_stack_0000003c + (int)in_stack_0000003c);
    *in_stack_00000038 = in_stack_0000003c;
    in_stack_00000038[1] = in_stack_00000034 + *(int *)((int)in_stack_00000038 + 0x67);
  }
  return;
}


