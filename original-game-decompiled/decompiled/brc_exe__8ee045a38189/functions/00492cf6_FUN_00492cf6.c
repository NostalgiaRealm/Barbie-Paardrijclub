
/* ==== FUN_00492cf6 @ 00492cf6 ==== 
 * signature: undefined __stdcall FUN_00492cf6(void)
 * body: 00492cf6-00492d39
 */

void FUN_00492cf6(void)

{
  undefined2 unaff_BX;
  undefined1 *in_stack_00000010;
  undefined1 *in_stack_00000014;
  
  switch(unaff_BX) {
  case 7:
    in_stack_00000010[6] = in_stack_00000014[6];
  case 6:
    in_stack_00000010[5] = in_stack_00000014[5];
  case 5:
    in_stack_00000010[4] = in_stack_00000014[4];
  case 4:
    in_stack_00000010[3] = in_stack_00000014[3];
  case 3:
    in_stack_00000010[2] = in_stack_00000014[2];
  case 2:
    in_stack_00000010[1] = in_stack_00000014[1];
  case 1:
    *in_stack_00000010 = *in_stack_00000014;
    return;
  default:
    return;
  }
}


