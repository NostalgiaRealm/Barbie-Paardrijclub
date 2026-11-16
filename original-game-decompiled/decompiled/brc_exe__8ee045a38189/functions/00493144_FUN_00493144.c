
/* ==== FUN_00493144 @ 00493144 ==== 
 * signature: undefined __fastcall FUN_00493144(uint * param_1, uint * param_2)
 * body: 00493144-00493365
 */

void __fastcall FUN_00493144(uint *param_1,uint *param_2)

{
  uint *in_EAX;
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int unaff_EDI;
  ushort in_stack_0000001c;
  
  in_EAX[0x1f] = param_2[0x1f] & in_EAX[0x1f] | param_1[0x1f];
  in_EAX[0x1e] = param_2[0x1e] & in_EAX[0x1e] | param_1[0x1e];
  in_EAX[0x1d] = param_2[0x1d] & in_EAX[0x1d] | param_1[0x1d];
  in_EAX[0x1c] = param_2[0x1c] & in_EAX[0x1c] | param_1[0x1c];
  in_EAX[0x1b] = param_2[0x1b] & in_EAX[0x1b] | param_1[0x1b];
  in_EAX[0x1a] = param_2[0x1a] & in_EAX[0x1a] | param_1[0x1a];
  in_EAX[0x19] = param_2[0x19] & in_EAX[0x19] | param_1[0x19];
  in_EAX[0x18] = param_2[0x18] & in_EAX[0x18] | param_1[0x18];
  in_EAX[0x17] = param_2[0x17] & in_EAX[0x17] | param_1[0x17];
  in_EAX[0x16] = param_2[0x16] & in_EAX[0x16] | param_1[0x16];
  in_EAX[0x15] = param_2[0x15] & in_EAX[0x15] | param_1[0x15];
  in_EAX[0x14] = param_2[0x14] & in_EAX[0x14] | param_1[0x14];
  in_EAX[0x13] = param_2[0x13] & in_EAX[0x13] | param_1[0x13];
  in_EAX[0x12] = param_2[0x12] & in_EAX[0x12] | param_1[0x12];
  in_EAX[0x11] = param_2[0x11] & in_EAX[0x11] | param_1[0x11];
  in_EAX[0x10] = param_2[0x10] & in_EAX[0x10] | param_1[0x10];
  in_EAX[0xf] = param_2[0xf] & in_EAX[0xf] | param_1[0xf];
  in_EAX[0xe] = param_2[0xe] & in_EAX[0xe] | param_1[0xe];
  in_EAX[0xd] = param_2[0xd] & in_EAX[0xd] | param_1[0xd];
  in_EAX[0xc] = param_2[0xc] & in_EAX[0xc] | param_1[0xc];
  in_EAX[0xb] = param_2[0xb] & in_EAX[0xb] | param_1[0xb];
  in_EAX[10] = param_2[10] & in_EAX[10] | param_1[10];
  in_EAX[9] = param_2[9] & in_EAX[9] | param_1[9];
  in_EAX[8] = param_2[8] & in_EAX[8] | param_1[8];
  in_EAX[7] = param_2[7] & in_EAX[7] | param_1[7];
  in_EAX[6] = param_2[6] & in_EAX[6] | param_1[6];
  in_EAX[5] = param_2[5] & in_EAX[5] | param_1[5];
  in_EAX[4] = param_2[4] & in_EAX[4] | param_1[4];
  in_EAX[3] = param_2[3] & in_EAX[3] | param_1[3];
  in_EAX[2] = param_2[2] & in_EAX[2] | param_1[2];
  in_EAX[1] = param_2[1] & in_EAX[1] | param_1[1];
  *in_EAX = *param_2 & *in_EAX | *param_1;
  puVar2 = param_1 + unaff_EDI;
  puVar1 = in_EAX + unaff_EDI;
  puVar3 = param_2 + unaff_EDI;
  if ((in_stack_0000001c & 3) == 0) {
    return;
  }
  switch(in_stack_0000001c & 3) {
  case 3:
    *(byte *)((int)puVar1 + 2) =
         *(byte *)((int)puVar3 + 2) & *(byte *)((int)puVar1 + 2) | *(byte *)((int)puVar2 + 2);
  case 2:
    *(byte *)((int)puVar1 + 1) =
         *(byte *)((int)puVar3 + 1) & *(byte *)((int)puVar1 + 1) | *(byte *)((int)puVar2 + 1);
  case 1:
    *(byte *)puVar1 = (byte)*puVar3 & (byte)*puVar1 | (byte)*puVar2;
    return;
  default:
    return;
  }
}


