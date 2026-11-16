
/* ==== FUN_70003390 @ 70003390 ==== 
 * signature: uint __stdcall FUN_70003390(int * param_1, uint param_2, uint * param_3)
 * body: 70003390-7000340d
 */

uint FUN_70003390(int *param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint local_c [3];
  
  uVar1 = FUN_70007a20(param_1,0x70001f24);
  if (-1 < (int)uVar1) {
    iVar2 = (int)param_1 - *(int *)(*param_1 + -4);
    FUN_70002050(iVar2);
    local_c[0] = param_2;
    uVar1 = FUN_700030e0(iVar2,param_2,param_3,1);
    if (-1 < (int)uVar1) {
      uVar1 = (**(code **)(**(int **)(iVar2 + 0x10) + 0x30))
                        (*(int **)(iVar2 + 0x10),local_c,param_3);
      if (uVar1 == 0x80004001) {
        uVar1 = FUN_70003230(iVar2,local_c,(int)param_3);
      }
    }
    FUN_70002070(iVar2);
  }
  return uVar1;
}


