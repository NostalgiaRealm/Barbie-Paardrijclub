
/* ==== FUN_baaacac0 @ baaacac0 ==== 
 * signature: undefined4 __cdecl FUN_baaacac0(int * param_1, int * param_2, int * param_3, int * param_4, int param_5, int param_6)
 * body: baaacac0-baaacb79
 */

undefined4 __cdecl
FUN_baaacac0(int *param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (*param_3 - *param_2) * param_5;
  *param_4 = iVar4;
  iVar2 = (param_3[2] - *param_2) * param_5;
  param_4[2] = iVar2;
  iVar1 = (param_3[1] - param_2[1]) * param_6;
  param_4[1] = iVar1;
  iVar3 = (param_3[3] - param_2[1]) * param_6;
  param_4[3] = iVar3;
  iVar4 = (iVar4 + 0x8000U >> 0x10) + *param_1;
  *param_4 = iVar4;
  iVar2 = (iVar2 + 0x8000U >> 0x10) + *param_1;
  param_4[2] = iVar2;
  iVar1 = (iVar1 + 0x8000U >> 0x10) + param_1[1];
  param_4[1] = iVar1;
  iVar3 = (iVar3 + 0x8000U >> 0x10) + param_1[1];
  param_4[3] = iVar3;
  if (iVar2 == iVar4) {
    if (param_1[2] == iVar2) {
      *param_4 = iVar4 + -1;
    }
    else {
      param_4[2] = iVar2 + 1;
    }
  }
  if (iVar1 == iVar3) {
    if (param_1[3] == iVar3) {
      param_4[1] = iVar1 + -1;
      return 0;
    }
    param_4[3] = iVar3 + 1;
  }
  return 0;
}


