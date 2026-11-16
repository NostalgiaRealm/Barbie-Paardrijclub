
/* ==== FUN_00420549 @ 00420549 ==== 
 * signature: undefined __register FUN_00420549(int * param_1, int * param_2, DWORD param_3)
 * body: 00420549-0042054b
 */

void FUN_00420549(int *param_1,int *param_2,DWORD param_3)

{
  if (param_2[2] == 0) {
    FUN_0041fda4(param_1[0x3f],(int)param_2);
    return;
  }
  TWinControl_message_276(param_1,param_2,param_3);
  return;
}


