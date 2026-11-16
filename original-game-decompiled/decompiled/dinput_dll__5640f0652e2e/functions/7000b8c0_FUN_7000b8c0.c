
/* ==== FUN_7000b8c0 @ 7000b8c0 ==== 
 * signature: uint __stdcall FUN_7000b8c0(int param_1, int * param_2, undefined4 * param_3, char * param_4, LONG * param_5)
 * body: 7000b8c0-7000b934
 */

uint FUN_7000b8c0(int param_1,int *param_2,undefined4 *param_3,char *param_4,LONG *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = FUN_700078d0(0x2c4,0x7000a574,param_3,param_4,param_5);
  if (-1 < (int)uVar2) {
    iVar3 = (int)*param_5 - *(int *)(*(int *)*param_5 + -4);
    *(int *)(iVar3 + 4) = param_1;
    FUN_70007640(param_1);
    iVar1 = *param_2;
    *(int **)(iVar3 + 8) = param_2;
    (**(code **)(iVar1 + 4))(param_2);
    uVar2 = FUN_70004680(*(int *)(iVar3 + 4),iVar3);
    if (((int)uVar2 < 0) || (*(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) | 1, (int)uVar2 < 0)) {
      FUN_70007990(param_5);
    }
  }
  return uVar2;
}


