
/* ==== FUN_0040a488 @ 0040a488 ==== 
 * signature: undefined __register FUN_0040a488(int * param_1, int * param_2)
 * body: 0040a488-0040a4a3;0040a4cd-0040a4e7
 */

void FUN_0040a488(int *param_1,int *param_2)

{
  code *pcVar1;
  
  pcVar1 = (code *)param_2[1];
  if (*(char *)((int)param_2 + 7) == -1) {
    (*(code *)(&PTR_FUN_0040a4a4)[*(byte *)(*param_2 + 2 + (uint)*(byte *)(*param_2 + 1))])
              ((int)param_1 + ((uint)pcVar1 & 0xffffff));
    return;
  }
  if (*(char *)((int)param_2 + 7) != -2) {
    (*pcVar1)(param_1,param_2[4]);
    return;
  }
  (**(code **)((int)(short)pcVar1 + *param_1))(param_1,param_2[4]);
  return;
}


