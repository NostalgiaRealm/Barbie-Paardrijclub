
/* ==== FUN_5888d830 @ 5888d830 ==== 
 * signature: undefined __cdecl FUN_5888d830(char * param_1)
 * body: 5888d830-5888d88c
 */

void __cdecl FUN_5888d830(char *param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = FUN_588914b0((int)*param_1);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_588984ec < 2) {
        uVar3 = (byte)PTR_DAT_588982e0[*param_1 * 2] & 4;
      }
      else {
        uVar3 = FUN_5888c420((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_588984f0;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}


