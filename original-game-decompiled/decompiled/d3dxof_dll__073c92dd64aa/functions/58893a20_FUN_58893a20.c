
/* ==== FUN_58893a20 @ 58893a20 ==== 
 * signature: undefined __cdecl FUN_58893a20(uint * param_1, uint * param_2)
 * body: 58893a20-58893a87
 */

void __cdecl FUN_58893a20(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = FUN_588939f0(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_588939f0(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = FUN_588939f0(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  FUN_588939f0(param_1[2],param_2[2],param_1 + 2);
  return;
}


