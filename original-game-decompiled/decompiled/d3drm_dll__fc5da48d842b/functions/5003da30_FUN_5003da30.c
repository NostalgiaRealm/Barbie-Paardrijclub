
/* ==== FUN_5003da30 @ 5003da30 ==== 
 * signature: undefined __cdecl FUN_5003da30(int param_1)
 * body: 5003da30-5003dabf
 */

void __cdecl FUN_5003da30(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)(param_1 + 0x9c);
  if (*(int *)(param_1 + 0xcc) != 0) {
    FUN_50035ff0(*(int *)(param_1 + 0xcc),0x5003dac0,(int)piVar1);
  }
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x58))(piVar2,0);
    (**(code **)(*piVar2 + 8))(piVar2);
    *piVar1 = 0;
  }
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0xdc)) {
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 4;
      iVar3 = iVar3 + 1;
      FUN_50013fd0(*(int *)(*(int *)(param_1 + 0xd4) + -4 + iVar4));
    } while (iVar3 < *(int *)(param_1 + 0xdc));
  }
  if (*(int *)(param_1 + 0xd4) != 0) {
    FUN_50010ea0(*(int *)(param_1 + 0xd4));
  }
  if (*(int *)(param_1 + 0xd0) != 0) {
    FUN_50010ea0(*(int *)(param_1 + 0xd0));
  }
  (**(code **)(PTR_PTR_5004fc28 + 0x1c))(param_1);
  return;
}


