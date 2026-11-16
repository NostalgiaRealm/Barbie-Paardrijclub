
/* ==== FUN_2000eb80 @ 2000eb80 ==== 
 * signature: undefined4 __stdcall FUN_2000eb80(int param_1, int param_2)
 * body: 2000eb80-2000ec66
 */

undefined4 FUN_2000eb80(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  *(int *)(param_1 + 0xac) = param_2;
  if ((param_2 != 0) && (piVar1 = *(int **)(param_1 + 0xa0), piVar1 != (int *)0x0)) {
    if (((*(short *)(param_1 + 0x9a) != 8) || (*(short *)(param_1 + 0x8e) != 1)) ||
       (bVar2 = false, *(int *)(param_1 + 0x90) != 0x5622)) {
      bVar2 = true;
    }
    iVar3 = (**(code **)(*piVar1 + 0x18))(piVar1,param_2,2 - (uint)!bVar2);
    if (iVar3 < 0) {
      (**(code **)(**(int **)(param_1 + 0xa0) + 8))(*(int **)(param_1 + 0xa0));
      _AIL_set_error_4(s_SetCooperativeLevel___failed__200369dc);
      return 0;
    }
    piVar1 = *(int **)(param_1 + 0xa8);
    if ((piVar1 != (int *)0x0) && (bVar2)) {
      iVar3 = (**(code **)(*piVar1 + 0x38))(piVar1,param_1 + 0x8c);
      if (iVar3 < 0) {
        _AIL_set_error_4(s_SetFormat___failed__200369fc);
        return 0;
      }
      (**(code **)(**(int **)(param_1 + 0xa8) + 0x30))(*(int **)(param_1 + 0xa8),0,0,1);
    }
    return 1;
  }
  return 0;
}


