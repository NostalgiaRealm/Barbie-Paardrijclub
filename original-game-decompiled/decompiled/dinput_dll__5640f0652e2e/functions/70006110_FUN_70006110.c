
/* ==== FUN_70006110 @ 70006110 ==== 
 * signature: int __stdcall FUN_70006110(undefined4 param_1, undefined * param_2, int param_3, undefined4 param_4, undefined4 param_5)
 * body: 70006110-70006172
 */

int FUN_70006110(undefined4 param_1,undefined *param_2,int param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_3 + 8) == 0) {
    uVar2 = 0;
    while( true ) {
      iVar1 = (*(code *)param_2)(param_1,CONCAT31((uint3)uVar2 & 0xffff,2),param_4,param_5,1);
      if (iVar1 < 0) break;
      uVar2 = uVar2 + 1;
      if (7 < uVar2) {
        return 0;
      }
    }
  }
  else {
    iVar1 = (*(code *)param_2)(param_1,*(int *)(param_3 + 8),param_4,param_5,1);
  }
  return iVar1;
}


