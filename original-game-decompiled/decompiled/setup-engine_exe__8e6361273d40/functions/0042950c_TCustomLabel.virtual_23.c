
/* ==== TCustomLabel.virtual_23 @ 0042950c ==== 
 * signature: undefined __register TCustomLabel.virtual_23(int * param_1, char param_2)
 * body: 0042950c-0042951f
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomLabel.virtual_23,TLabel.virtual_23,TNewPathLabel.virtual_23
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomLabel.virtual_23,TLabel.virtual_23,TNewPathLabel.virtual_23 */

void TCustomLabel_virtual_23(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0xb1)) {
    *(char *)((int)param_1 + 0xb1) = param_2;
    FUN_00429458(param_1);
  }
  return;
}


