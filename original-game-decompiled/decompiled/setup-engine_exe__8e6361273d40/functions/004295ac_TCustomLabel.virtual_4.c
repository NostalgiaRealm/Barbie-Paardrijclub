
/* ==== TCustomLabel.virtual_4 @ 004295ac ==== 
 * signature: undefined __register TCustomLabel.virtual_4(int param_1, int param_2, char param_3)
 * body: 004295ac-004295d8
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomLabel.virtual_4,TLabel.virtual_4,TNewPathLabel.virtual_4
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomLabel.virtual_4,TLabel.virtual_4,TNewPathLabel.virtual_4 */

void TCustomLabel_virtual_4(int param_1,int param_2,char param_3)

{
  TControl_virtual_4(param_1,param_2,param_3);
  if ((param_3 == '\x01') && (param_2 == *(int *)(param_1 + 0xac))) {
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  return;
}


