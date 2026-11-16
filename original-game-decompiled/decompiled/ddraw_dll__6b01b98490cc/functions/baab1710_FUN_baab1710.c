
/* ==== FUN_baab1710 @ baab1710 ==== 
 * signature: undefined __cdecl FUN_baab1710(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: baab1710-baab17cb
 */

void __cdecl FUN_baab1710(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = param_3;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *param_3 = 0x6c;
  param_3[1] = 0x4100e;
  param_3[2] = param_2[1];
  param_3[3] = *param_2;
  param_3[4] = param_2[2];
  uVar1 = *(ushort *)((int)param_2 + 0x12);
  param_3[0x12] = 0x20;
  param_3[0x13] = 0x40;
  param_3[6] = (uint)uVar1;
  param_3[0x15] = param_2[3];
  if ((*(byte *)(param_2 + 4) & 1) == 0) {
    param_3[0x16] = param_2[5];
    param_3[0x17] = param_2[6];
    param_3[0x18] = param_2[7];
    param_3[0x19] = param_2[8];
  }
  else {
    param_3[0x13] = 0x60;
  }
  if ((((*(byte *)(param_2 + 4) & 2) != 0) && ((DAT_baadab3c & 0x400) == 0)) &&
     ((*(uint *)(param_1 + 0x48) & 2) == 0)) {
    param_3[1] = 0x4100f;
    if ((*(byte *)(param_2 + 4) & 8) != 0) {
      param_3[0x1a] = param_3[0x1a] | 0x40000000;
      return;
    }
    param_3[0x1a] = param_3[0x1a] | 0x200000;
  }
  return;
}


