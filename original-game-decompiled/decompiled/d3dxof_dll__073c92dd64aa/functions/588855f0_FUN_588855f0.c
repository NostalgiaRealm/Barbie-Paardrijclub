
/* ==== FUN_588855f0 @ 588855f0 ==== 
 * signature: uint __cdecl FUN_588855f0(uint param_1, int param_2)
 * body: 588855f0-58885643
 */

uint __cdecl FUN_588855f0(uint param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  switch(*(undefined4 *)(param_2 + 4)) {
  case 0:
    uVar2 = FUN_5888bfe0(param_1,(int *)**(undefined4 **)(param_2 + 0x10));
    return uVar2;
  case 1:
    piVar1 = (int *)(*(int *)(param_2 + 0x10) + 0x10);
    *piVar1 = *piVar1 + -1;
    return param_1;
  case 2:
    **(int **)(param_2 + 0x10) = **(int **)(param_2 + 0x10) + -1;
    return param_1;
  case 3:
    piVar1 = (int *)(*(int *)(param_2 + 0x10) + 0x20);
    *piVar1 = *piVar1 + -1;
    return param_1;
  default:
    FUN_58884ff0(0x16);
    return 0xffffffff;
  }
}


