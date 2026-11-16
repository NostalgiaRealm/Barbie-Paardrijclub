
/* ==== FUN_baaa6610 @ baaa6610 ==== 
 * signature: undefined __cdecl FUN_baaa6610(undefined4 * param_1, int param_2, int param_3)
 * body: baaa6610-baaa6697
 */

void __cdecl FUN_baaa6610(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_3 == 0) {
    puVar3 = (undefined4 *)(param_2 + 0xc);
    iVar2 = *(int *)(param_2 + 0x5f4);
  }
  else {
    puVar3 = (undefined4 *)(param_2 + 400);
    iVar2 = *(int *)(param_2 + 0x5f8);
  }
  puVar4 = param_1;
  for (iVar1 = 0x5b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  puVar4 = param_1;
  for (iVar1 = 0x4f; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if (iVar2 != 0) {
    param_1[0x4f] = *(undefined4 *)(iVar2 + 4);
    param_1[0x50] = *(undefined4 *)(iVar2 + 8);
    param_1[0x51] = *(undefined4 *)(iVar2 + 0xc);
    param_1[0x52] = *(undefined4 *)(iVar2 + 0x10);
    puVar3 = (undefined4 *)(iVar2 + 0x14);
    puVar4 = param_1 + 0x53;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  *param_1 = 0x16c;
  return;
}


