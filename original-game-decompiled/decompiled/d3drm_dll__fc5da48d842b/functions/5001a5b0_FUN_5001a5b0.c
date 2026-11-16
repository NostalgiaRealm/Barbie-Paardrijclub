
/* ==== FUN_5001a5b0 @ 5001a5b0 ==== 
 * signature: int __cdecl FUN_5001a5b0(int param_1, int param_2, int param_3)
 * body: 5001a5b0-5001a69c
 */

int __cdecl FUN_5001a5b0(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *local_4;
  
  iVar1 = FUN_5001a6a0(&local_4);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_5001a7d0(param_1,local_4);
  if (iVar1 != 0) {
    FUN_5001a740(local_4);
    return 0;
  }
  if (param_3 != 0) {
    uVar2 = FUN_50010e20((int *)(param_3 + 0x14),local_4[1] << 2);
    if (uVar2 != 0) {
      FUN_5001a740(local_4);
      return 0;
    }
    puVar4 = *(undefined4 **)(param_3 + 0x14);
    for (uVar2 = local_4[1] & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *(int *)(param_3 + 0x10) = local_4[1];
  }
  iVar1 = FUN_5001bd30();
  iVar3 = FUN_5001abe0(iVar1,param_1,param_2,param_3,local_4);
  if (iVar3 != 0) {
    FUN_50035f10(iVar1);
    FUN_5001a740(local_4);
    return 0;
  }
  FUN_5001a740(local_4);
  return iVar1;
}


