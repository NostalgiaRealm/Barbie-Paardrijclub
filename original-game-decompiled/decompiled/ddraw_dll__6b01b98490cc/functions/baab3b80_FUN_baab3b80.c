
/* ==== FUN_baab3b80 @ baab3b80 ==== 
 * signature: undefined __cdecl FUN_baab3b80(int param_1, int param_2, int param_3)
 * body: baab3b80-baab3bd1
 */

void __cdecl FUN_baab3b80(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = *(undefined4 **)(param_1 + 0x178);
  while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)puVar2[2];
    if ((*(int *)(*(int *)(puVar2[1] + 4) + 0xc) == param_2) &&
       ((param_3 == 0 || (*(int *)(puVar2[1] + 0x14) == param_3)))) {
      iVar4 = puVar2[3];
      while ((iVar4 != 0 && (iVar3 = FUN_baab2990(puVar2), iVar3 != 0))) {
        iVar4 = iVar4 + -1;
      }
    }
  }
  return;
}


