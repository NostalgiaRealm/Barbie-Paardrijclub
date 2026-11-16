
/* ==== TBevel.set_Style @ 0042fc58 ==== 
 * signature: undefined __register TBevel.set_Style(int * param_1, char param_2)
 * body: 0042fc58-0042fc6b
 * note: Independently verified entry; input bytes unchanged. Evidence: TBevel.set_Style
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBevel.set_Style */

void TBevel_set_Style(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x2b]) {
    *(char *)(param_1 + 0x2b) = param_2;
    (**(code **)(*param_1 + 0x44))();
  }
  return;
}


