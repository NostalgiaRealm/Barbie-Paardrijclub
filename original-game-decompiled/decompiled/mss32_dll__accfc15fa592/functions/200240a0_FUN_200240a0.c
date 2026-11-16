
/* ==== FUN_200240a0 @ 200240a0 ==== 
 * signature: undefined __fastcall FUN_200240a0(char * param_1)
 * body: 200240a0-20024112
 */

void __fastcall FUN_200240a0(char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = 0;
  FUN_20010710(DAT_2003b7e0,param_1);
  uVar2 = 0xffffffff;
  pcVar4 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (-(~uVar2 - 1) != -0x10 && -1 < (int)(-(~uVar2 - 1) + 0x10)) {
    do {
      iVar3 = iVar3 + 1;
      FUN_20010710(DAT_2003b7e0,&DAT_2003bcfc);
      uVar2 = 0xffffffff;
      pcVar4 = param_1;
      do {
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
    } while (iVar3 < (int)(0x10 - (~uVar2 - 1)));
  }
  FUN_200106a0(DAT_2003b7e0,s___X__2003bd00);
  return;
}


