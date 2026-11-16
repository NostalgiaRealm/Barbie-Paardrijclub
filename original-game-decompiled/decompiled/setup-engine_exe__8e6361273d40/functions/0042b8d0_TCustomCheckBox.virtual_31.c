
/* ==== TCustomCheckBox.virtual_31 @ 0042b8d0 ==== 
 * signature: undefined __register TCustomCheckBox.virtual_31(int * param_1)
 * body: 0042b8d0-0042b90c
 * note: Independently verified entry; input bytes unchanged. Evidence: TCustomCheckBox.virtual_31,TCheckBox.virtual_31
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TCustomCheckBox.virtual_31,TCheckBox.virtual_31 */

void TCustomCheckBox_virtual_31(int *param_1)

{
  char cVar1;
  
  cVar1 = *(char *)((int)param_1 + 0x102);
  if (cVar1 == '\0') {
    if (*(char *)((int)param_1 + 0x101) == '\0') {
      TCheckBox_set_State(param_1,'\x01');
      return;
    }
    TCheckBox_set_State(param_1,'\x02');
  }
  else {
    if (cVar1 == '\x01') {
      TCheckBox_set_State(param_1,'\0');
      return;
    }
    if (cVar1 == '\x02') {
      TCheckBox_set_State(param_1,'\x01');
    }
  }
  return;
}


