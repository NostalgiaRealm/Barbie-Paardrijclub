
/* ==== FUN_00421862 @ 00421862 ==== 
 * signature: undefined __register FUN_00421862(int * param_1)
 * body: 00421862-00421863
 */

void FUN_00421862(int *param_1)

{
  TWinControl_message_45069(param_1);
  if (param_1[0x47] != 0) {
    TBrush_set_Color(*(int **)(param_1[0x47] + 0x14),param_1[0x12]);
  }
  return;
}


