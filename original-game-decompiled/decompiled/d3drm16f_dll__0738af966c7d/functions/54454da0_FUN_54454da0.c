
/* ==== FUN_54454da0 @ 54454da0 ==== 
 * signature: undefined __cdecl FUN_54454da0(char * param_1)
 * body: 54454da0-54454e04
 */

void __cdecl FUN_54454da0(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  
  iVar2 = FUN_54455d80((int)*param_1);
  if (iVar2 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_5449bffc < 2) {
        uVar3 = *(ushort *)(PTR_DAT_5449c008 + *param_1 * 2) & 4;
      }
      else {
        uVar3 = __isctype((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar4 = *param_1;
  *param_1 = DAT_5449c000;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar4;
    bVar5 = cVar4 != '\0';
    cVar4 = cVar1;
  } while (bVar5);
  return;
}


