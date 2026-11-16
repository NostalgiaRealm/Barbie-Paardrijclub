
/* ==== FUN_00491c43 @ 00491c43 ==== 
 * signature: undefined4 __fastcall FUN_00491c43(undefined4 * param_1, ushort param_2)
 * body: 00491c43-00491cda
 */

undefined4 __fastcall FUN_00491c43(undefined4 *param_1,ushort param_2)

{
  undefined1 uVar1;
  undefined4 in_EAX;
  undefined2 uVar2;
  undefined4 *puVar3;
  int unaff_EDI;
  
  param_1[0x1f] = in_EAX;
  param_1[0x1e] = in_EAX;
  param_1[0x1d] = in_EAX;
  param_1[0x1c] = in_EAX;
  param_1[0x1b] = in_EAX;
  param_1[0x1a] = in_EAX;
  param_1[0x19] = in_EAX;
  param_1[0x18] = in_EAX;
  param_1[0x17] = in_EAX;
  param_1[0x16] = in_EAX;
  param_1[0x15] = in_EAX;
  param_1[0x14] = in_EAX;
  param_1[0x13] = in_EAX;
  param_1[0x12] = in_EAX;
  param_1[0x11] = in_EAX;
  param_1[0x10] = in_EAX;
  param_1[0xf] = in_EAX;
  param_1[0xe] = in_EAX;
  param_1[0xd] = in_EAX;
  param_1[0xc] = in_EAX;
  param_1[0xb] = in_EAX;
  param_1[10] = in_EAX;
  param_1[9] = in_EAX;
  param_1[8] = in_EAX;
  param_1[7] = in_EAX;
  param_1[6] = in_EAX;
  param_1[5] = in_EAX;
  param_1[4] = in_EAX;
  param_1[3] = in_EAX;
  param_1[2] = in_EAX;
  param_1[1] = in_EAX;
  *param_1 = in_EAX;
  puVar3 = param_1 + unaff_EDI;
  uVar2 = (undefined2)((uint)in_EAX >> 0x10);
  uVar1 = (undefined1)((uint)in_EAX >> 8);
  switch(param_2 & 3) {
  case 3:
    *(undefined1 *)puVar3 = uVar1;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  case 2:
    *(char *)puVar3 = (char)in_EAX;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  case 1:
    *(undefined1 *)puVar3 = uVar1;
    return CONCAT22(uVar2,1);
  default:
    return CONCAT22(uVar2,1);
  }
}


