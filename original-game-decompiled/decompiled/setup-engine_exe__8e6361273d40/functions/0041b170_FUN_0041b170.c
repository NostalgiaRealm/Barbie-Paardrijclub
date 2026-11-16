
/* ==== FUN_0041b170 @ 0041b170 ==== 
 * signature: undefined __register FUN_0041b170(int * param_1, int param_2, int param_3, byte param_4, COLORREF param_5)
 * body: 0041b170-0041b1ba
 */

void FUN_0041b170(int *param_1,int param_2,int param_3,byte param_4,COLORREF param_5)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_0041b600(param_1,9);
  ExtFloodFill((HDC)param_1[1],param_2,param_3,param_5,
               (uint)*(ushort *)(&DAT_0047b540 + (uint)param_4 * 2));
  (**(code **)(*param_1 + 0xc))();
  return;
}


