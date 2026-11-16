
/* ==== FUN_70006930 @ 70006930 ==== 
 * signature: undefined __stdcall FUN_70006930(int param_1, int param_2)
 * body: 70006930-70006969
 */

void FUN_70006930(int param_1,int param_2)

{
  int iVar1;
  int local_18 [3];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = FUN_70008b10(*(int *)(param_1 + 8),local_18);
  if (-1 < iVar1) {
    *(undefined4 *)(param_2 + 8) = local_8;
    *(undefined4 *)(param_2 + 4) = local_c;
    *(undefined4 *)(param_2 + 0xc) = local_4;
  }
  return;
}


