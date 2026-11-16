
/* ==== FUN_5001b690 @ 5001b690 ==== 
 * signature: int __cdecl FUN_5001b690(int param_1, int param_2)
 * body: 5001b690-5001b7d5
 */

int __cdecl FUN_5001b690(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = FUN_50034b50(param_2);
  pfVar4 = (float *)(iVar1 * 0x24 + *(int *)(param_1 + 0x10));
  if (((ABS(pfVar4[3]) == 0.0) && (ABS(pfVar4[4]) == 0.0)) && (ABS(pfVar4[5]) == 0.0)) {
    return param_2;
  }
  uVar2 = FUN_50034b60(param_2);
  if (uVar2 != 0) {
    iVar1 = FUN_50034b50(uVar2);
    pfVar3 = (float *)(iVar1 * 0x24 + *(int *)(param_1 + 0x10));
    if ((((*pfVar4 == *pfVar3) && (pfVar3[1] == pfVar4[1])) &&
        ((pfVar3[2] == pfVar4[2] && ((pfVar3[6] == pfVar4[6] && (pfVar3[7] == pfVar4[7])))))) &&
       ((pfVar4[8] == pfVar3[8] && (iVar1 = FUN_5001b690(param_1,uVar2), iVar1 != 0)))) {
      return iVar1;
    }
  }
  uVar2 = FUN_50034b80(param_2);
  if (uVar2 != 0) {
    iVar1 = FUN_50034b50(uVar2);
    pfVar3 = (float *)(iVar1 * 0x24 + *(int *)(param_1 + 0x10));
    if (((((*pfVar4 == *pfVar3) && (pfVar3[1] == pfVar4[1])) && (pfVar3[2] == pfVar4[2])) &&
        ((pfVar3[6] == pfVar4[6] && (pfVar3[7] == pfVar4[7])))) &&
       ((pfVar4[8] == pfVar3[8] && (iVar1 = FUN_5001b690(param_1,uVar2), iVar1 != 0)))) {
      return iVar1;
    }
  }
  return 0;
}


