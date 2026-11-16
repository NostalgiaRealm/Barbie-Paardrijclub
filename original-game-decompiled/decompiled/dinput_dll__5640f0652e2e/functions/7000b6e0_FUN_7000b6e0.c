
/* ==== FUN_7000b6e0 @ 7000b6e0 ==== 
 * signature: int __stdcall FUN_7000b6e0(int * param_1, undefined4 * param_2)
 * body: 7000b6e0-7000b73d
 */

int FUN_7000b6e0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_70007a20(param_1,0x7000a574);
  if (-1 < iVar1) {
    iVar1 = FUN_70008500(param_2);
    if (-1 < iVar1) {
      FUN_70002050(param_1[1]);
      iVar1 = FUN_7000a5b0((int)param_1);
      if (-1 < iVar1) {
        iVar1 = (**(code **)(*(int *)param_1[2] + 0x38))((int *)param_1[2],param_1 + 0xc,param_2);
      }
      FUN_70002070(param_1[1]);
    }
  }
  return iVar1;
}


