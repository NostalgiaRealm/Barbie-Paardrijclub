
/* ==== FUN_0042293e @ 0042293e ==== 
 * signature: undefined __register FUN_0042293e(int * param_1, int param_2)
 * body: 0042293e-0042293f
 */

void FUN_0042293e(int *param_1,int param_2)

{
  if (((*(uint *)(param_2 + 4) & 0xfff0) == 0xf020) && (param_1 == *(int **)(DAT_0047e624 + 0x28)))
  {
    FUN_00424564(DAT_0047e624);
    return;
  }
  TWinControl_message_274(param_1,param_2);
  return;
}


