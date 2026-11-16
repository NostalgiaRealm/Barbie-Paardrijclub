
/* ==== FUN_00449d69 @ 00449d69 ==== 
 * signature: undefined __register FUN_00449d69(int * param_1, undefined4 param_2)
 * body: 00449d69-00449d6b
 */

void FUN_00449d69(int *param_1,undefined4 param_2)

{
  SHORT SVar1;
  undefined4 extraout_ECX;
  char cVar2;
  
  if ((char)param_1[0x50] != '\0') {
    SVar1 = GetKeyState(0x12);
    if (SVar1 < 0) {
      cVar2 = '\0';
      goto LAB_00449d8d;
    }
  }
  cVar2 = '\x01';
LAB_00449d8d:
  FUN_0044ab10(param_1,cVar2);
  TWinControl_message_45083(param_1,param_2,extraout_ECX);
  return;
}


