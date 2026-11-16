
/* ==== FUN_004107f8 @ 004107f8 ==== 
 * signature: undefined __register FUN_004107f8(int param_1, int param_2, uint param_3)
 * body: 004107f8-0041080b
 */

void FUN_004107f8(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = FUN_0040e59c(param_2,param_2,param_3);
  *(short *)(param_1 + 0x18) = (short)iVar1;
  return;
}


