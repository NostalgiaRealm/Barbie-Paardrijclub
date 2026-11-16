
/* ==== FUN_58892a70 @ 58892a70 ==== 
 * signature: uint __cdecl FUN_58892a70(LPWSTR param_1, byte * param_2, uint param_3)
 * body: 58892a70-58892ae0
 */

uint __cdecl FUN_58892a70(LPWSTR param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  
  InterlockedIncrement((LONG *)&DAT_5889e8e8);
  bVar2 = DAT_5889e8e4 != 0;
  if (bVar2) {
    InterlockedDecrement((LONG *)&DAT_5889e8e8);
    FUN_5888de40(0x13);
  }
  uVar1 = FUN_58892af0(param_1,param_2,param_3);
  if (!bVar2) {
    InterlockedDecrement((LONG *)&DAT_5889e8e8);
    return uVar1;
  }
  FUN_5888dec0(0x13);
  return uVar1;
}


