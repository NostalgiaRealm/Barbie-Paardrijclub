
/* ==== FUN_50015770 @ 50015770 ==== 
 * signature: undefined __cdecl FUN_50015770(int param_1)
 * body: 50015770-500157d7
 */

void __cdecl FUN_50015770(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x94);
  if (iVar2 != 0) {
    piVar1 = (int *)(param_1 + 0x9c);
    if (*(int *)(param_1 + 0x98) == 0) {
      *(int *)(iVar2 + 0xa4) = *piVar1;
    }
    else {
      *(int *)(*(int *)(param_1 + 0x98) + 0x9c) = *piVar1;
    }
    if (*piVar1 == 0) {
      *(undefined4 *)(iVar2 + 0xa0) = *(undefined4 *)(param_1 + 0x98);
    }
    else {
      *(undefined4 *)(*piVar1 + 0x98) = *(undefined4 *)(param_1 + 0x98);
    }
    *(undefined4 *)(param_1 + 0x94) = 0;
    FUN_50013fd0(param_1);
  }
  return;
}


