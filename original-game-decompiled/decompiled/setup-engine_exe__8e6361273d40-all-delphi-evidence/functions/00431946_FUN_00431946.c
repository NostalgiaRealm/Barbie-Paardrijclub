
/* ==== FUN_00431946 @ 00431946 ==== 
 * signature: undefined __register FUN_00431946(int param_1, int param_2, int param_3, int param_4, char * param_5, ushort * param_6)
 * body: 00431946-00431947
 */

/* WARNING: Instruction at (ram,0x00431993) overlaps instruction at (ram,0x00431990)
    */

void FUN_00431946(int param_1,int param_2,int param_3,int param_4,char *param_5,ushort *param_6)

{
  ushort *puVar1;
  byte *pbVar2;
  byte bVar3;
  undefined1 uVar4;
  byte bVar5;
  short sVar6;
  char cVar7;
  byte bVar8;
  char *pcVar9;
  byte bVar10;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  byte in_CF;
  uint in_stack_00000000;
  byte abStack_6e [94];
  undefined4 *puStack_10;
  
  pbVar2 = (byte *)(param_3 * 3 + 0x46);
  bVar3 = *pbVar2;
  bVar5 = *pbVar2 + (byte)param_2;
  *pbVar2 = bVar5 + in_CF;
  if (unaff_EBP + 1 < 0) {
    param_1 = CONCAT31((int3)((uint)param_1 >> 8),((byte)param_1 | 0x8a) - 10);
    goto LAB_004319c3;
  }
  out(*unaff_ESI,(short)param_2);
  if (!CARRY1(bVar3,(byte)param_2) && !CARRY1(bVar5,in_CF)) {
    puStack_10 = unaff_ESI + 1;
    bVar10 = (byte)(in_stack_00000000 >> 8);
    cVar7 = (char)param_6;
    *(char *)param_6 = (char)*param_6 + cVar7;
    *param_5 = *param_5 + cVar7;
    *(char *)param_6 = (char)*param_6 + cVar7;
    pcVar9 = (char *)((int)param_6 + param_4 + 0x40);
    *pcVar9 = *pcVar9 + bVar10;
    *(char *)param_6 = (char)*param_6 + cVar7;
    *(char *)param_6 = (char)*param_6 + cVar7;
    pbVar2 = (byte *)(in_stack_00000000 + 0x540c0ec0);
    bVar3 = *pbVar2;
    bVar8 = (byte)param_5;
    bVar5 = *pbVar2;
    *pbVar2 = *pbVar2 + bVar8;
    if (SCARRY1(bVar5,bVar8)) {
      pcVar9 = param_5 + -1;
      if (-1 < (int)pcVar9) {
        do {
          if ((pcVar9[param_4] & *(byte *)((int)param_6 + (int)pcVar9)) !=
              *(byte *)((int)param_6 + (int)pcVar9)) {
            **(undefined1 **)(param_1 + 8) = 0;
            return;
          }
          pcVar9 = pcVar9 + -1;
        } while (pcVar9 != (char *)0xffffffff);
      }
      **(undefined1 **)(param_1 + 8) = 1;
    }
    else {
      puVar1 = (ushort *)(param_5 + 0x61);
      sVar6 = ((ushort)param_1 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar6) * sVar6;
      uVar4 = in((ushort)param_4);
      *(undefined1 *)(unaff_ESI + 1) = uVar4;
      if (!CARRY1(bVar3,bVar8)) {
        sVar6 = ((ushort)param_4 & 3) - (*param_6 & 3);
        *param_6 = *param_6 + (ushort)(0 < sVar6) * sVar6;
        *(char *)param_6 = (char)*param_6 + cVar7;
        *param_5 = *param_5 + cVar7;
        *(char *)param_6 = (char)*param_6 + cVar7;
        pcVar9 = (char *)((int)param_6 + param_4 + 0x40);
        *pcVar9 = *pcVar9 + bVar10;
        *(byte *)param_6 = (char)*param_6 + bVar8;
        *(char *)param_6 = (char)*param_6 + cVar7;
        *(char *)(in_stack_00000000 + 0x834953c0) =
             *(char *)(in_stack_00000000 + 0x834953c0) + bVar8;
        pbVar2 = abStack_6e + (int)param_5;
        bVar3 = *pbVar2;
        *pbVar2 = *pbVar2 + bVar10;
        while( true ) {
          param_5[CONCAT31((int3)((uint)param_6 >> 8),(cVar7 + -10) - CARRY1(bVar3,bVar10))] =
               param_5[CONCAT31((int3)((uint)param_6 >> 8),(cVar7 + -10) - CARRY1(bVar3,bVar10))] |
               (byte)in_stack_00000000;
          param_5 = param_5 + -1;
          if (param_5 == (char *)0xffffffff) break;
          in_stack_00000000 = (uint)(byte)param_5[param_4];
        }
        return;
      }
      *(char *)param_6 = (char)*param_6 + cVar7;
    }
    return;
  }
  while (param_3 = param_3 + -1, param_3 != -1) {
LAB_004319c3:
    *(byte *)(param_1 + param_3) = *(byte *)(param_1 + param_3) & *(byte *)(param_2 + param_3);
  }
  return;
}


