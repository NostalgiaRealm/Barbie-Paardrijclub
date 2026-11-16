
/* ==== FUN_00493366 @ 00493366 ==== 
 * signature: undefined __fastcall FUN_00493366(byte * param_1, byte * param_2)
 * body: 00493366-00493434
 */

void __fastcall FUN_00493366(byte *param_1,byte *param_2)

{
  byte *in_EAX;
  int iVar1;
  short unaff_BX;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iStack00000014;
  ushort in_stack_0000001c;
  
  pbVar4 = in_EAX;
  pbVar6 = param_1;
  if (unaff_BX >> 3 != 0) {
    iVar1 = (int)param_2 - (int)param_1;
    iStack00000014 = (int)(unaff_BX >> 3);
    pbVar2 = param_2;
    pbVar3 = in_EAX;
    pbVar5 = param_1;
    do {
      pbVar6 = pbVar5 + 8;
      *pbVar3 = *pbVar3 & *pbVar2 | *pbVar5;
      pbVar4 = pbVar3 + 8;
      param_2 = pbVar2 + 8;
      pbVar3[1] = (pbVar3 + (int)(param_1 + (1 - (int)in_EAX)))[iVar1] & pbVar3[1] |
                  pbVar3[(int)(param_1 + (1 - (int)in_EAX))];
      pbVar3[2] = pbVar5[iVar1 + 2] & pbVar3[2] | pbVar5[2];
      pbVar3[3] = pbVar2[3] & pbVar3[3] | pbVar5[3];
      pbVar3[4] = pbVar2[4] & pbVar3[4] | pbVar5[4];
      pbVar3[5] = pbVar2[5] & pbVar3[5] | pbVar5[5];
      pbVar3[6] = pbVar2[6] & pbVar3[6] | pbVar5[6];
      pbVar3[7] = pbVar2[7] & pbVar3[7] | pbVar5[7];
      iStack00000014 = iStack00000014 + -1;
      pbVar2 = param_2;
      pbVar3 = pbVar4;
      pbVar5 = pbVar6;
    } while (iStack00000014 != 0);
  }
  if ((in_stack_0000001c & 7) != 0) {
    switch(in_stack_0000001c & 7) {
    case 7:
      pbVar4[6] = param_2[6] & pbVar4[6] | pbVar6[6];
    case 6:
      pbVar4[5] = param_2[5] & pbVar4[5] | pbVar6[5];
    case 5:
      pbVar4[4] = param_2[4] & pbVar4[4] | pbVar6[4];
    case 4:
      pbVar4[3] = param_2[3] & pbVar4[3] | pbVar6[3];
    case 3:
      pbVar4[2] = param_2[2] & pbVar4[2] | pbVar6[2];
    case 2:
      pbVar4[1] = param_2[1] & pbVar4[1] | pbVar6[1];
    case 1:
      *pbVar4 = *param_2 & *pbVar4 | *pbVar6;
    }
  }
  return;
}


