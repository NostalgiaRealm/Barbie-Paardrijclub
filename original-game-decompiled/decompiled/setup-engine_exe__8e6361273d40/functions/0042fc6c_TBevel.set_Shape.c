
/* ==== TBevel.set_Shape @ 0042fc6c ==== 
 * signature: undefined __register TBevel.set_Shape(int * param_1, char param_2)
 * body: 0042fc6c-0042fc7f
 * note: Independently verified entry; input bytes unchanged. Evidence: TBevel.set_Shape
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBevel.set_Shape */

void TBevel_set_Shape(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0xad)) {
    *(char *)((int)param_1 + 0xad) = param_2;
    (**(code **)(*param_1 + 0x44))();
  }
  return;
}


