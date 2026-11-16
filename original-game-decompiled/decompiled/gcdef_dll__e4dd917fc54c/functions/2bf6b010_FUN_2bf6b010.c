
/* ==== FUN_2bf6b010 @ 2bf6b010 ==== 
 * signature: undefined __cdecl FUN_2bf6b010(char * param_1)
 * body: 2bf6b010-2bf6b074
 */

void __cdecl FUN_2bf6b010(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = FUN_2bf6d8a0((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_2bf7b60c < 2) {
        uVar3 = *(ushort *)(PTR_DAT_2bf7b400 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_2bf7b610;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}


