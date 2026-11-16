
/* ==== FUN_beb03c40 @ beb03c40 ==== 
 * signature: undefined __cdecl FUN_beb03c40(int param_1, undefined4 param_2, int param_3, int param_4, int param_5)
 * body: beb03c40-beb03dcf
 */

void __cdecl FUN_beb03c40(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(*(int *)(iVar1 + 0x28) + 0x14);
  if ((*(int *)(iVar1 + 0x18) != 0) && ((*(uint *)(*(int *)(iVar1 + 4) + 0x20) & 0x2000) != 0)) {
    FUN_beaf7f80();
  }
  while (iVar1 = iVar2, iVar1 != 0) {
    uVar3 = *(uint *)(iVar1 + 0x1a8);
    iVar2 = *(int *)(iVar1 + 0x1c);
    if (((((uVar3 & 1) == 0) && ((uVar3 & 0x10) != 0)) && ((uVar3 & 4) != 0)) &&
       (((*(int *)(iVar1 + 0x184) != 0 || (*(int *)(iVar1 + 0x188) != 0)) ||
        ((*(int *)(iVar1 + 0x18c) != 0 || (*(int *)(iVar1 + 400) != 0)))))) {
      puVar5 = (undefined4 *)(iVar1 + 0x144);
      puVar6 = (undefined4 *)(iVar1 + 0xfc);
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      FUN_beaf7f80();
      *(undefined4 *)(iVar1 + 0x184) = 0;
      *(undefined4 *)(iVar1 + 0x188) = 0;
      *(undefined4 *)(iVar1 + 0x18c) = 0;
      *(undefined4 *)(iVar1 + 400) = 0;
    }
  }
  if ((((param_3 != 0) || (param_4 != 0)) || (param_5 != 0)) &&
     ((*(int *)(*(int *)(param_1 + 4) + 0x18) != 0 &&
      ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20) & 0x2000) != 0)))) {
    FUN_beaf7f80();
  }
  if ((*(int *)(*(int *)(param_1 + 4) + 0x18) != 0) &&
     ((*(uint *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x20) & 0x2000) != 0)) {
    FUN_beaf7f80();
  }
  return;
}


