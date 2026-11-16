
/* ==== FUN_0049a780 @ 0049a780 ==== 
 * signature: uint __cdecl FUN_0049a780(int * param_1, int * param_2, int * param_3, short param_4, short param_5)
 * body: 0049a780-0049a834
 */

uint __cdecl FUN_0049a780(int *param_1,int *param_2,int *param_3,short param_4,short param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if ((0 < param_1[2]) && (0 < param_1[3])) {
    iVar3 = (int)param_4;
    iVar1 = *param_1;
    if (iVar1 < iVar3) {
      iVar4 = (int)param_5;
      if (((param_1[1] < iVar4) && (iVar1 < param_1[2])) && (param_1[1] < param_1[3])) {
        if (iVar1 < 0) {
          *param_2 = *param_2 - iVar1;
          *param_1 = 0;
        }
        if (param_1[1] < 0) {
          param_2[1] = param_2[1] - param_1[1];
          param_1[1] = 0;
        }
        if (iVar3 < param_1[2]) {
          param_1[2] = iVar3;
        }
        if (iVar4 < param_1[3]) {
          param_1[3] = iVar4;
        }
        param_2[2] = (*param_2 - *param_1) + param_1[2];
        param_2[3] = (param_2[1] + param_1[3]) - param_1[1];
        uVar2 = FUN_0049a840(param_1,param_2,param_3);
        return uVar2;
      }
    }
  }
  return (uint)param_1 & 0xffff0000;
}


