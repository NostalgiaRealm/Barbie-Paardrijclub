
/* ==== TBrush.set_Color @ 0041ab80 ==== 
 * signature: undefined __register TBrush.set_Color(int * param_1, undefined4 param_2)
 * body: 0041ab80-0041abb0
 * note: Independently verified entry; input bytes unchanged. Evidence: TBrush.set_Color
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBrush.set_Color */

void TBrush_set_Color(int *param_1,undefined4 param_2)

{
  byte abStack_18 [4];
  undefined4 local_14;
  char local_c;
  
  FUN_0041ab48((int)param_1,(undefined4 *)abStack_18);
  if (local_c == '\x01') {
    local_c = '\0';
  }
  local_14 = param_2;
  FUN_0041ab68(param_1,abStack_18);
  return;
}


