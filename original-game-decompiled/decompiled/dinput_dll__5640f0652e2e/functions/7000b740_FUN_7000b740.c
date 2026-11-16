
/* ==== FUN_7000b740 @ 7000b740 ==== 
 * signature: int __stdcall FUN_7000b740(int * param_1, uint * param_2)
 * body: 7000b740-7000b7a6
 */

int FUN_7000b740(int *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_70007a20(param_1,0x7000a574);
  if (-1 < iVar1) {
    iVar1 = FUN_70008580(param_2);
    if (-1 < iVar1) {
      FUN_70002050(param_1[1]);
      iVar1 = -0x7ffbfdfd;
      iVar2 = FUN_7000aa10((int)param_1,(int)(param_1 + 0xe),0);
      if (-1 < iVar2) {
        iVar1 = (**(code **)(*(int *)param_1[2] + 0x14))((int *)param_1[2],param_1 + 0xc,param_2);
      }
      FUN_70002070(param_1[1]);
    }
  }
  return iVar1;
}


