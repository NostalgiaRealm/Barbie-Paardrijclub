
/* ==== TControlScrollBar.virtual_2 @ 0041faf4 ==== 
 * signature: undefined __register TControlScrollBar.virtual_2(int * param_1, int * param_2)
 * body: 0041faf4-0041fb41
 * note: Independently verified entry; input bytes unchanged. Evidence: TControlScrollBar.virtual_2
 */

/* Independently verified entry; input bytes unchanged. Evidence: TControlScrollBar.virtual_2 */

void TControlScrollBar_virtual_2(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00402c24(param_2,0x41e324);
  if ((char)uVar1 == '\0') {
    TPersistent_virtual_2(param_1,param_2);
  }
  else {
    TControlScrollBar_set_Visible((int)param_1,(char)param_2[7]);
    TControlScrollBar_set_Range((int)param_1,param_2[4]);
    TControlScrollBar_set_Position((int)param_1,param_2[3]);
    *(short *)(param_1 + 2) = (short)param_2[2];
  }
  return;
}


