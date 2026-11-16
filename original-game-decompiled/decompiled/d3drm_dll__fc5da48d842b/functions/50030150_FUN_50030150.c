
/* ==== FUN_50030150 @ 50030150 ==== 
 * signature: int __cdecl FUN_50030150(int * param_1, int param_2)
 * body: 50030150-500301e3
 */

int __cdecl FUN_50030150(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = (param_1[3] + param_1[1] * 0x21) * 0x21;
  iVar4 = (param_1[1] * 0x21 + param_1[2]) * 0x21;
  iVar2 = (param_1[2] + *param_1 * 0x21) * 0x21;
  iVar3 = (*param_1 * 0x21 + param_1[3]) * 0x21;
  return ((((*(int *)(param_2 + (param_1[5] + iVar1) * 4) -
            *(int *)(param_2 + (iVar1 + param_1[4]) * 4)) -
           *(int *)(param_2 + (param_1[5] + iVar4) * 4)) -
          *(int *)(param_2 + (param_1[4] + iVar2) * 4)) -
         *(int *)(param_2 + (param_1[5] + iVar3) * 4)) +
         *(int *)(param_2 + (iVar4 + param_1[4]) * 4) + *(int *)(param_2 + (iVar2 + param_1[5]) * 4)
         + *(int *)(param_2 + (iVar3 + param_1[4]) * 4);
}


