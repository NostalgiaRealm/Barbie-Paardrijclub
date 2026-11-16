
/* ==== FUN_5888b700 @ 5888b700 ==== 
 * signature: undefined4 __cdecl FUN_5888b700(int param_1, LPCSTR param_2)
 * body: 5888b700-5888b76f
 */

undefined4 __cdecl FUN_5888b700(int param_1,LPCSTR param_2)

{
  HANDLE pvVar1;
  int iVar2;
  int iVar3;
  
  pvVar1 = *(HANDLE *)(*(int *)(param_1 + 0x10) + 4);
  if (*(int *)(param_1 + 0x14) != 2) {
    if (*(int *)(param_1 + 0x14) != 3) {
      return 0;
    }
    return 7;
  }
  iVar2 = lstrlenA(param_2);
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      if ((param_2[iVar3] == '\n') && (param_2[iVar3 + 1] != '\0')) {
        return 2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  FUN_58885870(pvVar1,&DAT_588982a0);
  return 0;
}


