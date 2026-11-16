
/* ==== FUN_58892890 @ 58892890 ==== 
 * signature: int __cdecl FUN_58892890(LPSTR param_1, WCHAR param_2)
 * body: 58892890-588928fb
 */

int __cdecl FUN_58892890(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  bool bVar2;
  
  InterlockedIncrement((LONG *)&DAT_5889e8e8);
  bVar2 = DAT_5889e8e4 != 0;
  if (bVar2) {
    InterlockedDecrement((LONG *)&DAT_5889e8e8);
    FUN_5888de40(0x13);
  }
  iVar1 = FUN_58892900(param_1,param_2);
  if (!bVar2) {
    InterlockedDecrement((LONG *)&DAT_5889e8e8);
    return iVar1;
  }
  FUN_5888dec0(0x13);
  return iVar1;
}


