
/* ==== FUN_58890490 @ 58890490 ==== 
 * signature: undefined __cdecl FUN_58890490(undefined * param_1)
 * body: 58890490-588904f7
 */

void __cdecl FUN_58890490(undefined *param_1)

{
  undefined *lpMem;
  byte *pbVar1;
  int local_4;
  
  lpMem = param_1;
  if (param_1 != (undefined *)0x0) {
    FUN_5888de40(9);
    pbVar1 = (byte *)FUN_58890d10(lpMem,&local_4,(uint *)&param_1);
    if (pbVar1 != (byte *)0x0) {
      FUN_58890d70(local_4,(int)param_1,pbVar1);
      FUN_5888dec0(9);
      return;
    }
    FUN_5888dec0(9);
    HeapFree(DAT_5889f8f4,0,lpMem);
  }
  return;
}


