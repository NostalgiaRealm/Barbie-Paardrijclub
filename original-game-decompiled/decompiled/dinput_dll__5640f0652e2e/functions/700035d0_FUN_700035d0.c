
/* ==== FUN_700035d0 @ 700035d0 ==== 
 * signature: uint __stdcall FUN_700035d0(int param_1, uint param_2, uint * param_3)
 * body: 700035d0-70003637
 */

uint FUN_700035d0(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint local_c [3];
  
  FUN_70002050(param_1);
  local_c[0] = param_2;
  uVar1 = FUN_700030e0(param_1,param_2,param_3,0);
  if (-1 < (int)uVar1) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x34))
                      (*(int **)(param_1 + 0x10),local_c,param_3);
    if (uVar1 == 0x80004001) {
      uVar1 = FUN_700034b0(param_1,local_c,(int)param_3);
    }
  }
  FUN_70002070(param_1);
  return uVar1;
}


