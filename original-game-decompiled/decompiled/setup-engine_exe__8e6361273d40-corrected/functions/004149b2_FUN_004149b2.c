
/* ==== FUN_004149b2 @ 004149b2 ==== 
 * signature: undefined __register FUN_004149b2(int param_1, int param_2, char param_3)
 * body: 004149b2-004149b3
 */

void FUN_004149b2(int param_1,int param_2,char param_3)

{
  undefined4 extraout_ECX;
  
  TComponent_virtual_4(param_1,param_2,param_3);
  if ((param_2 == *(int *)(param_1 + 0x50)) && (param_3 == '\x01')) {
    TForm_set_PopupMenu(param_1,0,extraout_ECX);
  }
  return;
}


