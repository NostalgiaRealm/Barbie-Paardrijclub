
/* ==== FUN_5002d450 @ 5002d450 ==== 
 * signature: int __stdcall FUN_5002d450(int * param_1)
 * body: 5002d450-5002d4b7
 */

int FUN_5002d450(int *param_1)

{
  int iVar1;
  int local_4;
  
  if (param_1 == (int *)0x0) {
    FUN_500134b0(0x88760316);
    return 0;
  }
  iVar1 = FUN_5002d4c0(&local_4,*param_1,param_1[1],1);
  if (iVar1 != 0) {
    return 0;
  }
  *(int **)(local_4 + 0xc0) = param_1;
  *(undefined4 *)(local_4 + 0x14c) = 1;
  return local_4;
}


