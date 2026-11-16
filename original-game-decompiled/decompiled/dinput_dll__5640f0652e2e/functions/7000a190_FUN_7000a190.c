
/* ==== FUN_7000a190 @ 7000a190 ==== 
 * signature: int __stdcall FUN_7000a190(int param_1, uint * param_2, int * param_3)
 * body: 7000a190-7000a1d6
 */

int FUN_7000a190(int param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar1 = *param_2;
  iVar2 = param_1 + 0x14 + uVar1 * 0xc;
  do {
    iVar3 = iVar2;
    iVar4 = iVar4 + 1;
    iVar2 = iVar3 + -0xc;
  } while (*(int *)(iVar3 + -0xc) == 0);
  iVar2 = *(int *)(iVar3 + -8);
  *param_3 = *(int *)(iVar3 + -0xc);
  param_3[1] = iVar2;
  iVar2 = *(int *)(iVar3 + -4);
  *param_2 = uVar1 - iVar4;
  param_3[2] = iVar2;
  FUN_7000a070(param_2);
  return iVar4;
}


