
/* ==== FUN_588892b0 @ 588892b0 ==== 
 * signature: int __stdcall FUN_588892b0(LPCSTR param_1, undefined4 param_2, uint * param_3)
 * body: 588892b0-5888931d
 */

int FUN_588892b0(LPCSTR param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  
  if ((param_3 != (uint *)0x0) && (param_1 != (LPCSTR)0x0)) {
    *param_3 = 0;
    switch(param_2) {
    case 0:
      iVar1 = FUN_588893a0(param_1,param_3);
      return iVar1;
    case 1:
      iVar1 = FUN_58889670(*(undefined4 *)param_1,*(int *)(param_1 + 4),*(int *)(param_1 + 8),
                           param_3);
      return iVar1;
    case 2:
      iVar1 = FUN_58889890(*(int *)(param_1 + 4),*(undefined4 *)param_1,param_3);
      return iVar1;
    case 3:
      iVar1 = FUN_58889a90(param_1,param_3);
      return iVar1;
    default:
      return 2;
    }
  }
  return 2;
}


