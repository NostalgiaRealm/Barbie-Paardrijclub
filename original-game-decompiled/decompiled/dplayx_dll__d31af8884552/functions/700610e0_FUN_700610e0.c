
/* ==== FUN_700610e0 @ 700610e0 ==== 
 * signature: undefined __cdecl FUN_700610e0(int param_1)
 * body: 700610e0-7006114c
 */

void __cdecl FUN_700610e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      iVar2 = param_1 + *(int *)(param_1 + 8);
      *(int *)(param_1 + 8) = iVar2;
    }
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x30) != 0) {
        *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + param_1;
      }
      if (*(int *)(iVar2 + 0x34) != 0) {
        *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + param_1;
      }
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar1 = param_1 + *(int *)(param_1 + 0xc);
      *(int *)(param_1 + 0xc) = iVar1;
    }
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 8) != 0) {
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + param_1;
      }
      if (*(int *)(iVar1 + 0xc) != 0) {
        *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + param_1;
      }
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + param_1;
    }
  }
  return;
}


