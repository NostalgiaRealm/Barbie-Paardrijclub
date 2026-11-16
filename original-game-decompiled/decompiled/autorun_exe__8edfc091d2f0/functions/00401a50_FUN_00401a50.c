
/* ==== FUN_00401a50 @ 00401a50 ==== 
 * signature: HFILE __cdecl FUN_00401a50(HFILE param_1)
 * body: 00401a50-00401a7b
 */

HFILE __cdecl FUN_00401a50(HFILE param_1)

{
  HFILE HVar1;
  int iVar2;
  
  HVar1 = param_1;
  _llseek(param_1,0,0);
  iVar2 = FUN_00401da0(HVar1,&param_1);
  if (iVar2 != 0) {
    param_1 = 0;
  }
  return param_1;
}


