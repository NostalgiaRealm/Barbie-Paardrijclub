
/* ==== FUN_00415868 @ 00415868 ==== 
 * signature: undefined __register FUN_00415868(int param_1, int param_2, uint param_3)
 * body: 00415868-0041587a
 */

void FUN_00415868(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  
  bVar1 = FUN_0040dec8(param_2,param_2,param_3);
  *(bool *)(param_1 + 0x3d) = bVar1;
  return;
}


