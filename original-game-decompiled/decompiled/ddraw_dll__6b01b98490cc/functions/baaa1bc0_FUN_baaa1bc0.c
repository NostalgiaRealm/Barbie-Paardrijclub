
/* ==== FUN_baaa1bc0 @ baaa1bc0 ==== 
 * signature: int __cdecl FUN_baaa1bc0(int param_1, int param_2, uint param_3)
 * body: baaa1bc0-baaa1c5e
 */

int __cdecl FUN_baaa1bc0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  
  iVar1 = *(int *)(param_2 + 4);
  iVar6 = *(int *)(param_1 + 0x5e4);
  if (iVar6 == 0) {
    return 0;
  }
  iVar2 = iVar1 + 0x28;
  if ((*(uint *)(param_2 + 0x1c) & 0x2000) == 0) {
    iVar2 = *(int *)(iVar1 + 0x10) + 0x3b8;
  }
  uVar4 = (int)*(uint *)(iVar1 + 0x18) >> 0x1f;
  puVar5 = *(uint **)(iVar6 + 0xc);
  iVar3 = 0;
  iVar6 = *(int *)(iVar6 + 8);
  if (iVar6 != 0) {
    while (((iVar6 = iVar6 + -1, puVar5[1] == 0 || (param_3 < *puVar5)) ||
           (puVar5[2] + *puVar5 <
            ((uint)*(ushort *)(iVar1 + 0x1e) * *(int *)(iVar2 + 0xc) + 7 >> 3) +
            (*(ushort *)(iVar1 + 0x1c) - 1) * ((*(uint *)(iVar1 + 0x18) ^ uVar4) - uVar4) + param_3)
           )) {
      puVar5 = puVar5 + 3;
      if (iVar6 == 0) {
        return iVar3;
      }
    }
    iVar3 = (puVar5[1] - *puVar5) + param_3;
  }
  return iVar3;
}


