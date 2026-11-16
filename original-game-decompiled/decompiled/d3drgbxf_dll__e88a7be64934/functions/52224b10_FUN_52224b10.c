
/* ==== FUN_52224b10 @ 52224b10 ==== 
 * signature: int __cdecl FUN_52224b10(undefined4 param_1, uint param_2, int * param_3)
 * body: 52224b10-52224b5c
 */

int __cdecl FUN_52224b10(undefined4 param_1,uint param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_52222320();
  if (iVar2 == 0) {
    piVar1 = (int *)*param_3;
    if ((param_2 & 2) != 0) {
      iVar2 = 0;
      piVar3 = piVar1;
      if (0 < piVar1[0x11]) {
        do {
          iVar2 = iVar2 + 1;
          FUN_52221400(*piVar3);
          piVar3 = piVar3 + 1;
        } while (iVar2 < piVar1[0x11]);
      }
      piVar1[0x13] = piVar1[0x13] + 1;
    }
    iVar2 = 0;
  }
  return iVar2;
}


