
/* ==== FUN_004986e0 @ 004986e0 ==== 
 * signature: undefined __fastcall FUN_004986e0(int param_1)
 * body: 004986e0-00498731
 */

void __fastcall FUN_004986e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00498740(*(uint *)(param_1 + 0x48));
  *(int *)(param_1 + 0x5c) = iVar1;
  iVar1 = FUN_00498740((int)*(short *)(param_1 + 0x44));
  *(short *)(param_1 + 0x60) = (short)(0xffff >> (0x10U - (char)iVar1 & 0x1f));
  iVar1 = FUN_00498740((int)*(short *)(param_1 + 0x46));
  *(short *)(param_1 + 0x62) = (short)(0xffff >> (0x10U - (char)iVar1 & 0x1f));
  return;
}


