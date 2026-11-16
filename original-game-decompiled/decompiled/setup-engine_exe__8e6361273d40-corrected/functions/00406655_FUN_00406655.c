
/* ==== FUN_00406655 @ 00406655 ==== 
 * signature: undefined __register FUN_00406655(undefined4 param_1, int * param_2)
 * body: 00406655-00406657
 */

void FUN_00406655(undefined4 param_1,int *param_2)

{
  short sStack_4;
  short sStack_2;
  
  sStack_4 = (short)param_1;
  *param_2 = (int)sStack_4;
  sStack_2 = (short)((uint)param_1 >> 0x10);
  param_2[1] = (int)sStack_2;
  return;
}


