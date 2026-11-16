
/* ==== FUN_00493435 @ 00493435 ==== 
 * signature: undefined __fastcall FUN_00493435(byte * param_1, byte * param_2)
 * body: 00493435-004934a1
 */

void __fastcall FUN_00493435(byte *param_1,byte *param_2)

{
  byte *in_EAX;
  undefined2 in_stack_0000001c;
  
  switch(in_stack_0000001c) {
  case 7:
    in_EAX[6] = param_2[6] & in_EAX[6] | param_1[6];
  case 6:
    in_EAX[5] = param_2[5] & in_EAX[5] | param_1[5];
  case 5:
    in_EAX[4] = param_2[4] & in_EAX[4] | param_1[4];
  case 4:
    in_EAX[3] = param_2[3] & in_EAX[3] | param_1[3];
  case 3:
    in_EAX[2] = param_2[2] & in_EAX[2] | param_1[2];
  case 2:
    in_EAX[1] = param_2[1] & in_EAX[1] | param_1[1];
  case 1:
    *in_EAX = *param_2 & *in_EAX | *param_1;
    return;
  default:
    return;
  }
}


