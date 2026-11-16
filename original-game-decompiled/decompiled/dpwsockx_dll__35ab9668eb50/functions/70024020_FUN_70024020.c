
/* ==== FUN_70024020 @ 70024020 ==== 
 * signature: undefined4 __cdecl FUN_70024020(undefined4 * param_1, char * param_2, int param_3)
 * body: 70024020-700240a0
 */

undefined4 __cdecl FUN_70024020(undefined4 *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int *unaff_retaddr;
  undefined4 *puStack_4;
  
  if ((param_3 != 0) && (param_2 != (char *)0x0)) {
    iVar2 = -1;
    pcVar3 = param_2;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    if (iVar2 != -2) {
      iVar2 = Ordinal_10(param_2);
      if (iVar2 != -1) {
        *unaff_retaddr = iVar2;
        return 0;
      }
      iVar2 = Ordinal_52(param_2);
      if (iVar2 == 0) {
        Ordinal_111();
        return 0x80070057;
      }
      *puStack_4 = *(undefined4 *)**(undefined4 **)(iVar2 + 0xc);
      return 0;
    }
  }
  *param_1 = 0xffffffff;
  return 0;
}


