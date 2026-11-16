
/* ==== FUN_7000b690 @ 7000b690 ==== 
 * signature: int __stdcall FUN_7000b690(int * param_1)
 * body: 7000b690-7000b6dc
 */

int FUN_7000b690(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_70007a20(param_1,0x7000a574);
  if (-1 < iVar1) {
    FUN_70002050(param_1[1]);
    iVar1 = FUN_7000a5b0((int)param_1);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*(int *)param_1[2] + 0x34))((int *)param_1[2],param_1 + 0xc);
    }
    FUN_70002070(param_1[1]);
  }
  return iVar1;
}


