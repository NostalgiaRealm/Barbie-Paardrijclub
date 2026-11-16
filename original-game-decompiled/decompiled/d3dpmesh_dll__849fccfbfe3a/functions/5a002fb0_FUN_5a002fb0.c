
/* ==== FUN_5a002fb0 @ 5a002fb0 ==== 
 * signature: int __cdecl FUN_5a002fb0(int * param_1, uint param_2)
 * body: 5a002fb0-5a0030d2
 */

int __cdecl FUN_5a002fb0(int *param_1,uint param_2)

{
  int iVar1;
  
  if ((param_2 & 0x1c0) == 0) {
    iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,8,1);
  }
  else if ((param_2 & 0x40) == 0) {
    iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,8,3);
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,8,2);
  }
  if (-1 < iVar1) {
    if ((param_2 & 7) == 0) {
      iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,9,1);
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,9,2);
    }
    if ((-1 < iVar1) && (iVar1 = (**(code **)(*param_1 + 0x5c))(param_1,4,1), -1 < iVar1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


