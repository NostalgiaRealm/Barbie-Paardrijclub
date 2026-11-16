
/* ==== FUN_004226b1 @ 004226b1 ==== 
 * signature: undefined __register FUN_004226b1(int * param_1)
 * body: 004226b1-004226b3
 */

void FUN_004226b1(int *param_1)

{
  undefined4 extraout_ECX;
  
  (**(code **)(*param_1 + -0x10))();
  TForm_set_Menu(param_1,(int *)param_1[0x49],extraout_ECX);
  if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
    FUN_004225b8();
  }
  return;
}


