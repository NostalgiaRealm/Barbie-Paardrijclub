
/* ==== FUN_00492bc6 @ 00492bc6 ==== 
 * signature: undefined __fastcall FUN_00492bc6(undefined4 * param_1)
 * body: 00492bc6-00492c9a
 */

void __fastcall FUN_00492bc6(undefined4 *param_1)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort unaff_BX;
  int unaff_ESI;
  
  param_1[0x1f] = in_EAX[0x1f];
  param_1[0x1e] = in_EAX[0x1e];
  param_1[0x1d] = in_EAX[0x1d];
  param_1[0x1c] = in_EAX[0x1c];
  param_1[0x1b] = in_EAX[0x1b];
  param_1[0x1a] = in_EAX[0x1a];
  param_1[0x19] = in_EAX[0x19];
  param_1[0x18] = in_EAX[0x18];
  param_1[0x17] = in_EAX[0x17];
  param_1[0x16] = in_EAX[0x16];
  param_1[0x15] = in_EAX[0x15];
  param_1[0x14] = in_EAX[0x14];
  param_1[0x13] = in_EAX[0x13];
  param_1[0x12] = in_EAX[0x12];
  param_1[0x11] = in_EAX[0x11];
  param_1[0x10] = in_EAX[0x10];
  param_1[0xf] = in_EAX[0xf];
  param_1[0xe] = in_EAX[0xe];
  param_1[0xd] = in_EAX[0xd];
  param_1[0xc] = in_EAX[0xc];
  param_1[0xb] = in_EAX[0xb];
  param_1[10] = in_EAX[10];
  param_1[9] = in_EAX[9];
  param_1[8] = in_EAX[8];
  param_1[7] = in_EAX[7];
  param_1[6] = in_EAX[6];
  param_1[5] = in_EAX[5];
  param_1[4] = in_EAX[4];
  param_1[3] = in_EAX[3];
  param_1[2] = in_EAX[2];
  param_1[1] = in_EAX[1];
  *param_1 = *in_EAX;
  puVar2 = param_1 + unaff_ESI;
  puVar1 = in_EAX + unaff_ESI;
  if ((unaff_BX & 3) == 0) {
    return;
  }
  switch(unaff_BX & 3) {
  case 3:
    *(undefined1 *)((int)puVar2 + 2) = *(undefined1 *)((int)puVar1 + 2);
  case 2:
    *(undefined1 *)((int)puVar2 + 1) = *(undefined1 *)((int)puVar1 + 1);
  case 1:
    *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
    return;
  default:
    return;
  }
}


