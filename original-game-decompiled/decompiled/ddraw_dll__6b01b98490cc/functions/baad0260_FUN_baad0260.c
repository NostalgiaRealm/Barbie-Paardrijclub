
/* ==== FUN_baad0260 @ baad0260 ==== 
 * signature: undefined __cdecl FUN_baad0260(int param_1)
 * body: baad0260-baad02d8
 */

void __cdecl FUN_baad0260(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  if ((LPVOID)**(undefined4 **)(param_1 + 0x38) != (LPVOID)0x0) {
    FUN_baac8b80((LPVOID)**(undefined4 **)(param_1 + 0x38));
    **(undefined4 **)(param_1 + 0x38) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x18);
  pcVar3 = (char *)FUN_baac8b60(iVar2 * iVar1 * 2 + 1);
  if (pcVar3 != (char *)0x0) {
    pcVar4 = FUN_baad02e0(*(int *)(param_1 + 0x1c),*(int *)(param_1 + 0x10),iVar1,iVar2,pcVar3,
                          (char)*(undefined4 *)(param_1 + 0x20));
    uVar5 = FUN_baac8ba0(pcVar3,(SIZE_T)pcVar4);
    **(undefined4 **)(param_1 + 0x38) = uVar5;
    if (**(int **)(param_1 + 0x38) == 0) {
      FUN_baac8b80(pcVar3);
    }
  }
  return;
}


