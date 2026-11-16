
/* ==== FUN_0041908c @ 0041908c ==== 
 * signature: undefined __register FUN_0041908c(int * param_1)
 * body: 0041908c-004190e9
 */

void FUN_0041908c(int *param_1)

{
  HIMAGELIST p_Var1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  
  p_Var1 = ImageList_Create(param_1[9],param_1[8],
                            *(uint *)(&DAT_0047b388 + (uint)*(byte *)((int)param_1 + 0x31) * 4) |
                            0xfe,4,param_1[10]);
  param_1[0xb] = (int)p_Var1;
  if (p_Var1 == (HIMAGELIST)0x0) {
    uVar2 = FUN_00409338(0x412ee0,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf027);
    FUN_004031a0(uVar2);
  }
  if (param_1[0xd] != 0x1fffffff) {
    FUN_004190ec(param_1,param_1[0xd]);
  }
  return;
}


